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

// Function: sub_0011D2C0
// Address: 0x11d2c0 - 0x11d338
void sub_0011D2C0_0x11d2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D2C0_0x11d2c0");
#endif

    switch (ctx->pc) {
        case 0x11d2f8u: goto label_11d2f8;
        case 0x11d330u: goto label_11d330;
        default: break;
    }

    ctx->pc = 0x11d2c0u;

    // 0x11d2c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11d2c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11d2c4: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x11d2c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11d2c8: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11d2c8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11d2cc: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x11d2ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11d2d0: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x11d2d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x11d2d4: 0x11c00016  beqz        $t6, . + 4 + (0x16 << 2)
    ctx->pc = 0x11D2D4u;
    {
        const bool branch_taken_0x11d2d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D2D4u;
        // 0x11d2d8: 0x8ded0014  lw          $t5, 0x14($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d2d4) {
            ctx->pc = 0x11D330u;
            goto label_11d330;
        }
    }
    ctx->pc = 0x11D2DCu;
    // 0x11d2dc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11d2dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11d2e0: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11d2e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11d2e4: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D2E4u;
    {
        const bool branch_taken_0x11d2e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11d2e4) {
            ctx->pc = 0x11D2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D2E4u;
            // 0x11d2e8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D2F8u;
            goto label_11d2f8;
        }
    }
    ctx->pc = 0x11D2ECu;
    // 0x11d2ec: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x11d2ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x11d2f0: 0x8dcf0034  lw          $t7, 0x34($t6)
    ctx->pc = 0x11d2f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
    // 0x11d2f4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11d2f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11d2f8:
    // 0x11d2f8: 0x51c00006  beql        $t6, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x11D2F8u;
    {
        const bool branch_taken_0x11d2f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x11d2f8) {
            ctx->pc = 0x11D2FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D2F8u;
            // 0x11d2fc: 0x8c8f00b4  lw          $t7, 0xB4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D314u;
            goto label_11d314;
        }
    }
    ctx->pc = 0x11D300u;
    // 0x11d300: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x11d300u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x11d304: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x11d304u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11d308: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11d308u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11d30c: 0x25ec0004  addiu       $t4, $t7, 0x4
    ctx->pc = 0x11d30cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x11d310: 0x8c8f00b4  lw          $t7, 0xB4($a0)
    ctx->pc = 0x11d310u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
label_11d314:
    // 0x11d314: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11d314u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11d318: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x11d318u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x11d31c: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x11d31cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x11d320: 0xac8e0310  sw          $t6, 0x310($a0)
    ctx->pc = 0x11d320u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 784), GPR_U32(ctx, 14));
    // 0x11d324: 0x8ded001c  lw          $t5, 0x1C($t7)
    ctx->pc = 0x11d324u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
    // 0x11d328: 0x3e00008  jr          $ra
    ctx->pc = 0x11D328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D328u;
        // 0x11d32c: 0xac8d084c  sw          $t5, 0x84C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 2124), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D330u;
label_11d330:
    // 0x11d330: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x11D330u;
    {
        const bool branch_taken_0x11d330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D330u;
        // 0x11d334: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d330) {
            ctx->pc = 0x11D2F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d2f8;
        }
    }
    ctx->pc = 0x11D338u;
}
