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

// Function: sub_001402D0
// Address: 0x1402d0 - 0x140338
void sub_001402D0_0x1402d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001402D0_0x1402d0");
#endif

    switch (ctx->pc) {
        case 0x1402e4u: goto label_1402e4;
        case 0x140318u: goto label_140318;
        case 0x14032cu: goto label_14032c;
        default: break;
    }

    ctx->pc = 0x1402d0u;

    // 0x1402d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1402d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1402d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1402d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1402d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1402d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1402dc: 0xc0500a8  jal         func_1402A0
    ctx->pc = 0x1402DCu;
    SET_GPR_U32(ctx, 31, 0x1402E4u);
    ctx->pc = 0x1402E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1402DCu;
    // 0x1402e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402A0u, 0x1402DCu, 0x1402E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1402E4u;
label_1402e4:
    // 0x1402e4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1402E4u;
    {
        const bool branch_taken_0x1402e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1402E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1402E4u;
        // 0x1402e8: 0x40582d  daddu       $t3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1402e4) {
            ctx->pc = 0x14032Cu;
            goto label_14032c;
        }
    }
    ctx->pc = 0x1402ECu;
    // 0x1402ec: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x1402ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1402f0: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x1402f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1402f4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1402f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1402f8: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x1402f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1402fc: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x1402fcu;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x140300: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x140300u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x140304: 0xae0e0008  sw          $t6, 0x8($s0)
    ctx->pc = 0x140304u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
    // 0x140308: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x140308u;
    {
        const bool branch_taken_0x140308 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x140308) {
            ctx->pc = 0x14030Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140308u;
            // 0x14030c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x140310u;
            goto label_140310;
        }
    }
    ctx->pc = 0x140310u;
label_140310:
    // 0x140310: 0x6010  mfhi        $t4
    ctx->pc = 0x140310u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x140314: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x140314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
label_140318:
    // 0x140318: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x140318u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14031c: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x14031cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140320: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x140320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x140324: 0x3e00008  jr          $ra
    ctx->pc = 0x140324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140324u;
        // 0x140328: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14032Cu;
label_14032c:
    // 0x14032c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x14032Cu;
    {
        const bool branch_taken_0x14032c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14032Cu;
        // 0x140330: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14032c) {
            ctx->pc = 0x140318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140318;
        }
    }
    ctx->pc = 0x140334u;
    // 0x140334: 0x0  nop
    ctx->pc = 0x140334u;
    // NOP
    ctx->pc = 0x140338u;
}
