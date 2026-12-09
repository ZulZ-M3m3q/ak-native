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

// Function: sub_00113470
// Address: 0x113470 - 0x1134c8
void sub_00113470_0x113470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113470_0x113470");
#endif

    switch (ctx->pc) {
        case 0x1134c0u: goto label_1134c0;
        default: break;
    }

    ctx->pc = 0x113470u;

    // 0x113470: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x113470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x113474: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x113474u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x113478: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x113478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x11347c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11347cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113480: 0x248200c0  addiu       $v0, $a0, 0xC0
    ctx->pc = 0x113480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x113484: 0x8c4e04dc  lw          $t6, 0x4DC($v0)
    ctx->pc = 0x113484u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1244)));
    // 0x113488: 0x15cf000d  bne         $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x113488u;
    {
        const bool branch_taken_0x113488 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x113488) {
            ctx->pc = 0x1134C0u;
            goto label_1134c0;
        }
    }
    ctx->pc = 0x113490u;
    // 0x113490: 0x8c4c04d8  lw          $t4, 0x4D8($v0)
    ctx->pc = 0x113490u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1240)));
    // 0x113494: 0x8c4d04d0  lw          $t5, 0x4D0($v0)
    ctx->pc = 0x113494u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1232)));
    // 0x113498: 0x8c8e05a0  lw          $t6, 0x5A0($a0)
    ctx->pc = 0x113498u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1440)));
    // 0x11349c: 0x1ac1023  subu        $v0, $t5, $t4
    ctx->pc = 0x11349cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1134a0: 0x8c8f05a4  lw          $t7, 0x5A4($a0)
    ctx->pc = 0x1134a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1444)));
    // 0x1134a4: 0x4e7018  mult        $t6, $v0, $t6
    ctx->pc = 0x1134a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1134a8: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1134A8u;
    {
        const bool branch_taken_0x1134a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1134a8) {
            ctx->pc = 0x1134ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1134A8u;
            // 0x1134ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1134B0u;
            goto label_1134b0;
        }
    }
    ctx->pc = 0x1134B0u;
label_1134b0:
    // 0x1134b0: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x1134b0u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1134b4: 0x7012  mflo        $t6
    ctx->pc = 0x1134b4u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x1134b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1134B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1134BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1134B8u;
        // 0x1134bc: 0x1cc1021  addu        $v0, $t6, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1134B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1134C0u;
label_1134c0:
    // 0x1134c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1134C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1134C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1134C0u;
        // 0x1134c4: 0x8c4204d0  lw          $v0, 0x4D0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1232)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1134C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1134C8u;
}
