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

// Function: sub_001BA9E0
// Address: 0x1ba9e0 - 0x1baa30
void sub_001BA9E0_0x1ba9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA9E0_0x1ba9e0");
#endif

    switch (ctx->pc) {
        case 0x1baa18u: goto label_1baa18;
        case 0x1baa20u: goto label_1baa20;
        default: break;
    }

    ctx->pc = 0x1ba9e0u;

    // 0x1ba9e0: 0x8caf0010  lw          $t7, 0x10($a1)
    ctx->pc = 0x1ba9e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ba9e4: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1ba9e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1ba9e8: 0x91ee0002  lbu         $t6, 0x2($t7)
    ctx->pc = 0x1ba9e8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x1ba9ec: 0x25ceff7f  addiu       $t6, $t6, -0x81
    ctx->pc = 0x1ba9ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967167));
    // 0x1ba9f0: 0x2dcf0017  sltiu       $t7, $t6, 0x17
    ctx->pc = 0x1ba9f0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x1ba9f4: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1BA9F4u;
    {
        const bool branch_taken_0x1ba9f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA9F4u;
        // 0x1ba9f8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba9f4) {
            ctx->pc = 0x1BAA20u;
            goto label_1baa20;
        }
    }
    ctx->pc = 0x1BA9FCu;
    // 0x1ba9fc: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x1ba9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1baa00: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1baa00u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1baa04: 0x25cedfc8  addiu       $t6, $t6, -0x2038
    ctx->pc = 0x1baa04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294959048));
    // 0x1baa08: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1baa08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1baa0c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1baa0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1baa10: 0x1a00008  jr          $t5
    ctx->pc = 0x1BAA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BAA18u: goto label_1baa18;
            case 0x1BAA20u: goto label_1baa20;
            case 0x1BAA24u: goto label_1baa24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAA10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BAA18u;
label_1baa18:
    // 0x1baa18: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAA18u;
        // 0x1baa1c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAA20u;
label_1baa20:
    // 0x1baa20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1baa20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1baa24:
    // 0x1baa24: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAA24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAA2Cu;
    // 0x1baa2c: 0x0  nop
    ctx->pc = 0x1baa2cu;
    // NOP
    ctx->pc = 0x1baa30u;
}
