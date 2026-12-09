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

// Function: sub_001B6FA8
// Address: 0x1b6fa8 - 0x1b6ff8
void sub_001B6FA8_0x1b6fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6FA8_0x1b6fa8");
#endif

    switch (ctx->pc) {
        case 0x1b6fd0u: goto label_1b6fd0;
        case 0x1b6fd8u: goto label_1b6fd8;
        case 0x1b6fe0u: goto label_1b6fe0;
        case 0x1b6ff0u: goto label_1b6ff0;
        default: break;
    }

    ctx->pc = 0x1b6fa8u;

    // 0x1b6fa8: 0x2caf003b  sltiu       $t7, $a1, 0x3B
    ctx->pc = 0x1b6fa8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x1b6fac: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B6FACu;
    {
        const bool branch_taken_0x1b6fac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6FACu;
        // 0x1b6fb0: 0xa085001b  sb          $a1, 0x1B($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6fac) {
            ctx->pc = 0x1B6FF0u;
            goto label_1b6ff0;
        }
    }
    ctx->pc = 0x1B6FB4u;
    // 0x1b6fb4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1b6fb4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1b6fb8: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x1b6fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b6fbc: 0x25ced420  addiu       $t6, $t6, -0x2BE0
    ctx->pc = 0x1b6fbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956064));
    // 0x1b6fc0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b6fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b6fc4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1b6fc4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b6fc8: 0x1a00008  jr          $t5
    ctx->pc = 0x1B6FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B6FD0u: goto label_1b6fd0;
            case 0x1B6FE0u: goto label_1b6fe0;
            case 0x1B6FF0u: goto label_1b6ff0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6FC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B6FD0u;
label_1b6fd0:
    // 0x1b6fd0: 0x24cf003f  addiu       $t7, $a2, 0x3F
    ctx->pc = 0x1b6fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 63));
    // 0x1b6fd4: 0xf3182  srl         $a2, $t7, 6
    ctx->pc = 0x1b6fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
label_1b6fd8:
    // 0x1b6fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6FD8u;
        // 0x1b6fdc: 0xa086001a  sb          $a2, 0x1A($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6FE0u;
label_1b6fe0:
    // 0x1b6fe0: 0x24cf007f  addiu       $t7, $a2, 0x7F
    ctx->pc = 0x1b6fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 127));
    // 0x1b6fe4: 0xf79c2  srl         $t7, $t7, 7
    ctx->pc = 0x1b6fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 7));
    // 0x1b6fe8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1B6FE8u;
    {
        const bool branch_taken_0x1b6fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6FE8u;
        // 0x1b6fec: 0xf3040  sll         $a2, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6fe8) {
            ctx->pc = 0x1B6FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6fd8;
        }
    }
    ctx->pc = 0x1B6FF0u;
label_1b6ff0:
    // 0x1b6ff0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B6FF0u;
    {
        const bool branch_taken_0x1b6ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6FF0u;
        // 0x1b6ff4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6ff0) {
            ctx->pc = 0x1B6FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6fd8;
        }
    }
    ctx->pc = 0x1B6FF8u;
}
