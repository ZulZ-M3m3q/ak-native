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

// Function: sub_0011D0F0
// Address: 0x11d0f0 - 0x11d150
void sub_0011D0F0_0x11d0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D0F0_0x11d0f0");
#endif

    switch (ctx->pc) {
        case 0x11d128u: goto label_11d128;
        case 0x11d144u: goto label_11d144;
        default: break;
    }

    ctx->pc = 0x11d0f0u;

    // 0x11d0f0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11d0f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11d0f4: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x11d0f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11d0f8: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11d0f8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11d0fc: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x11d0fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11d100: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x11d100u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x11d104: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x11D104u;
    {
        const bool branch_taken_0x11d104 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D104u;
        // 0x11d108: 0x8ded0014  lw          $t5, 0x14($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d104) {
            ctx->pc = 0x11D144u;
            goto label_11d144;
        }
    }
    ctx->pc = 0x11D10Cu;
    // 0x11d10c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11d10cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11d110: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11d110u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11d114: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D114u;
    {
        const bool branch_taken_0x11d114 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11d114) {
            ctx->pc = 0x11D118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D114u;
            // 0x11d118: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D128u;
            goto label_11d128;
        }
    }
    ctx->pc = 0x11D11Cu;
    // 0x11d11c: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x11d11cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x11d120: 0x8dcf0034  lw          $t7, 0x34($t6)
    ctx->pc = 0x11d120u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
    // 0x11d124: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11d124u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11d128:
    // 0x11d128: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D128u;
    {
        const bool branch_taken_0x11d128 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D128u;
        // 0x11d12c: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d128) {
            ctx->pc = 0x11D13Cu;
            goto label_11d13c;
        }
    }
    ctx->pc = 0x11D130u;
    // 0x11d130: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x11d130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11d134: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11d134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11d138: 0x25e20004  addiu       $v0, $t7, 0x4
    ctx->pc = 0x11d138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_11d13c:
    // 0x11d13c: 0x3e00008  jr          $ra
    ctx->pc = 0x11D13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D13Cu;
        // 0x11d140: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D144u;
label_11d144:
    // 0x11d144: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x11D144u;
    {
        const bool branch_taken_0x11d144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D144u;
        // 0x11d148: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d144) {
            ctx->pc = 0x11D128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d128;
        }
    }
    ctx->pc = 0x11D14Cu;
    // 0x11d14c: 0x0  nop
    ctx->pc = 0x11d14cu;
    // NOP
    ctx->pc = 0x11d150u;
}
