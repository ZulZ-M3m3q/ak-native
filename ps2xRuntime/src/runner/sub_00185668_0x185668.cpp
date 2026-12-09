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

// Function: sub_00185668
// Address: 0x185668 - 0x1856b0
void sub_00185668_0x185668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185668_0x185668");
#endif

    switch (ctx->pc) {
        case 0x18567cu: goto label_18567c;
        case 0x1856a8u: goto label_1856a8;
        default: break;
    }

    ctx->pc = 0x185668u;

    // 0x185668: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x185668u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18566c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18566cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x185670: 0x25eca490  addiu       $t4, $t7, -0x5B70
    ctx->pc = 0x185670u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x185674: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x185674u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185678: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x185678u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x40A490u));
label_18567c:
    // 0x18567c: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x18567cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185680: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x185680u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x185684: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x185684u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x185688: 0x11e40005  beq         $t7, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x185688u;
    {
        const bool branch_taken_0x185688 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x18568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185688u;
        // 0x18568c: 0x29ae0040  slti        $t6, $t5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185688) {
            ctx->pc = 0x1856A0u;
            goto label_1856a0;
        }
    }
    ctx->pc = 0x185690u;
    // 0x185690: 0x55c0fffa  bnel        $t6, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x185690u;
    {
        const bool branch_taken_0x185690 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x185690) {
            ctx->pc = 0x185694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x185690u;
            // 0x185694: 0x8d8f0000  lw          $t7, 0x0($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18567Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18567c;
        }
    }
    ctx->pc = 0x185698u;
    // 0x185698: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18569c: 0x3442001d  ori         $v0, $v0, 0x1D
    ctx->pc = 0x18569cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29);
label_1856a0:
    // 0x1856a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1856A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1856A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1856A8u;
label_1856a8:
    // 0x1856a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1856A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1856ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1856A8u;
        // 0x1856ac: 0x9482000a  lhu         $v0, 0xA($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1856A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1856B0u;
}
