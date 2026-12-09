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

// Function: sub_0011D150
// Address: 0x11d150 - 0x11d1b0
void sub_0011D150_0x11d150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D150_0x11d150");
#endif

    switch (ctx->pc) {
        case 0x11d188u: goto label_11d188;
        case 0x11d1a4u: goto label_11d1a4;
        default: break;
    }

    ctx->pc = 0x11d150u;

    // 0x11d150: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11d150u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11d154: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x11d154u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11d158: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11d158u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11d15c: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x11d15cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11d160: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x11d160u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x11d164: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x11D164u;
    {
        const bool branch_taken_0x11d164 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D164u;
        // 0x11d168: 0x8ded0014  lw          $t5, 0x14($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d164) {
            ctx->pc = 0x11D1A4u;
            goto label_11d1a4;
        }
    }
    ctx->pc = 0x11D16Cu;
    // 0x11d16c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11d16cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11d170: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11d170u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11d174: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D174u;
    {
        const bool branch_taken_0x11d174 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11d174) {
            ctx->pc = 0x11D178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D174u;
            // 0x11d178: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D188u;
            goto label_11d188;
        }
    }
    ctx->pc = 0x11D17Cu;
    // 0x11d17c: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x11d17cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x11d180: 0x8dcf0034  lw          $t7, 0x34($t6)
    ctx->pc = 0x11d180u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
    // 0x11d184: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11d184u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11d188:
    // 0x11d188: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D188u;
    {
        const bool branch_taken_0x11d188 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D188u;
        // 0x11d18c: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d188) {
            ctx->pc = 0x11D19Cu;
            goto label_11d19c;
        }
    }
    ctx->pc = 0x11D190u;
    // 0x11d190: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x11d190u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11d194: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11d194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11d198: 0x25ec0004  addiu       $t4, $t7, 0x4
    ctx->pc = 0x11d198u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_11d19c:
    // 0x11d19c: 0x3e00008  jr          $ra
    ctx->pc = 0x11D19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D19Cu;
        // 0x11d1a0: 0x8d820024  lw          $v0, 0x24($t4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D1A4u;
label_11d1a4:
    // 0x11d1a4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x11D1A4u;
    {
        const bool branch_taken_0x11d1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D1A4u;
        // 0x11d1a8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d1a4) {
            ctx->pc = 0x11D188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d188;
        }
    }
    ctx->pc = 0x11D1ACu;
    // 0x11d1ac: 0x0  nop
    ctx->pc = 0x11d1acu;
    // NOP
    ctx->pc = 0x11d1b0u;
}
