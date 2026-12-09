#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001455D0
// Address: 0x1455d0 - 0x145638
void sub_001455D0_0x1455d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001455D0_0x1455d0");
#endif

    switch (ctx->pc) {
        case 0x1455ecu: goto label_1455ec;
        case 0x145604u: goto label_145604;
        case 0x145614u: goto label_145614;
        case 0x14561cu: goto label_14561c;
        default: break;
    }

    ctx->pc = 0x1455d0u;

    // 0x1455d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1455d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1455d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1455d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1455d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1455d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1455dc: 0x481000d  bgez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1455DCu;
    {
        const bool branch_taken_0x1455dc = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1455E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1455DCu;
        // 0x1455e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1455dc) {
            ctx->pc = 0x145614u;
            goto label_145614;
        }
    }
    ctx->pc = 0x1455E4u;
    // 0x1455e4: 0xc08004c  jal         func_200130
    ctx->pc = 0x1455E4u;
    SET_GPR_U32(ctx, 31, 0x1455ECu);
    ctx->pc = 0x1455E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1455E4u;
    // 0x1455e8: 0x108023  negu        $s0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x1455E4u, 0x1455ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1455ECu;
label_1455ec:
    // 0x1455ec: 0x260f0001  addiu       $t7, $s0, 0x1
    ctx->pc = 0x1455ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1455f0: 0x4f001a  div         $zero, $v0, $t7
    ctx->pc = 0x1455f0u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1455f4: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1455F4u;
    {
        const bool branch_taken_0x1455f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1455f4) {
            ctx->pc = 0x1455F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1455F4u;
            // 0x1455f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1455FCu;
            goto label_1455fc;
        }
    }
    ctx->pc = 0x1455FCu;
label_1455fc:
    // 0x1455fc: 0x7010  mfhi        $t6
    ctx->pc = 0x1455fcu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x145600: 0xe1023  negu        $v0, $t6
    ctx->pc = 0x145600u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 14)));
label_145604:
    // 0x145604: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x145604u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145608: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x145608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14560c: 0x3e00008  jr          $ra
    ctx->pc = 0x14560Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14560Cu;
        // 0x145610: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14560Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145614u;
label_145614:
    // 0x145614: 0xc08004c  jal         func_200130
    ctx->pc = 0x145614u;
    SET_GPR_U32(ctx, 31, 0x14561Cu);
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x145614u, 0x14561Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14561Cu;
label_14561c:
    // 0x14561c: 0x260f0001  addiu       $t7, $s0, 0x1
    ctx->pc = 0x14561cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x145620: 0x4f001a  div         $zero, $v0, $t7
    ctx->pc = 0x145620u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x145624: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x145624u;
    {
        const bool branch_taken_0x145624 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x145624) {
            ctx->pc = 0x145628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145624u;
            // 0x145628: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x14562Cu;
            goto label_14562c;
        }
    }
    ctx->pc = 0x14562Cu;
label_14562c:
    // 0x14562c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x14562Cu;
    {
        const bool branch_taken_0x14562c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14562Cu;
        // 0x145630: 0x1010  mfhi        $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14562c) {
            ctx->pc = 0x145604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145604;
        }
    }
    ctx->pc = 0x145634u;
    // 0x145634: 0x0  nop
    ctx->pc = 0x145634u;
    // NOP
    ctx->pc = 0x145638u;
}
