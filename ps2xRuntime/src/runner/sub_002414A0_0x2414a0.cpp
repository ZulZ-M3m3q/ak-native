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

// Function: sub_002414A0
// Address: 0x2414a0 - 0x2414e8
void sub_002414A0_0x2414a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002414A0_0x2414a0");
#endif

    switch (ctx->pc) {
        case 0x2414a0u: goto label_2414a0;
        case 0x2414a4u: goto label_2414a4;
        case 0x2414a8u: goto label_2414a8;
        case 0x2414acu: goto label_2414ac;
        case 0x2414b0u: goto label_2414b0;
        case 0x2414b4u: goto label_2414b4;
        case 0x2414b8u: goto label_2414b8;
        case 0x2414bcu: goto label_2414bc;
        case 0x2414c0u: goto label_2414c0;
        case 0x2414c4u: goto label_2414c4;
        case 0x2414c8u: goto label_2414c8;
        case 0x2414ccu: goto label_2414cc;
        case 0x2414d0u: goto label_2414d0;
        case 0x2414d4u: goto label_2414d4;
        case 0x2414d8u: goto label_2414d8;
        case 0x2414dcu: goto label_2414dc;
        case 0x2414e0u: goto label_2414e0;
        case 0x2414e4u: goto label_2414e4;
        default: break;
    }

    ctx->pc = 0x2414a0u;

label_2414a0:
    // 0x2414a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2414a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2414a4:
    // 0x2414a4: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2414a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2414a8:
    // 0x2414a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2414a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2414ac:
    // 0x2414ac: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2414acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2414b0:
    // 0x2414b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2414b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2414b4:
    // 0x2414b4: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x2414b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_2414b8:
    // 0x2414b8: 0x40f809  jalr        $v0
label_2414bc:
    if (ctx->pc == 0x2414BCu) {
        ctx->pc = 0x2414BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2414B8u;
        // 0x2414bc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2414C0u;
        goto label_2414c0;
    }
    ctx->pc = 0x2414B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2414C0u);
        ctx->pc = 0x2414BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2414B8u;
        // 0x2414bc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2414B8u, 0x2414C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2414C0u;
label_2414c0:
    // 0x2414c0: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x2414c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2414c4:
    // 0x2414c4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_2414c8:
    if (ctx->pc == 0x2414C8u) {
        ctx->pc = 0x2414C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2414C4u;
        // 0x2414c8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2414CCu;
        goto label_2414cc;
    }
    ctx->pc = 0x2414C4u;
    {
        const bool branch_taken_0x2414c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2414c4) {
            ctx->pc = 0x2414C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2414C4u;
            // 0x2414c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2414CCu;
            goto label_2414cc;
        }
    }
    ctx->pc = 0x2414CCu;
label_2414cc:
    // 0x2414cc: 0x1e2001a  div         $zero, $t7, $v0
    ctx->pc = 0x2414ccu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2414d0:
    // 0x2414d0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2414d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2414d4:
    // 0x2414d4: 0x7010  mfhi        $t6
    ctx->pc = 0x2414d4u;
    SET_GPR_U64(ctx, 14, ctx->hi);
label_2414d8:
    // 0x2414d8: 0xae0e000c  sw          $t6, 0xC($s0)
    ctx->pc = 0x2414d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 14));
label_2414dc:
    // 0x2414dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2414dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2414e0:
    // 0x2414e0: 0x3e00008  jr          $ra
label_2414e4:
    if (ctx->pc == 0x2414E4u) {
        ctx->pc = 0x2414E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2414E0u;
        // 0x2414e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2414E8u;
        goto label_fallthrough_0x2414e0;
    }
    ctx->pc = 0x2414E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2414E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2414E0u;
        // 0x2414e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2414E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2414e0:
    ctx->pc = 0x2414E8u;
}
