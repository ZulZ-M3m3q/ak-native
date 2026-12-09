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

// Function: sub_00199AE8
// Address: 0x199ae8 - 0x199b48
void sub_00199AE8_0x199ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199AE8_0x199ae8");
#endif

    ctx->pc = 0x199ae8u;

    // 0x199ae8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x199ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x199aec: 0x248f0200  addiu       $t7, $a0, 0x200
    ctx->pc = 0x199aecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
    // 0x199af0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x199af0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x199af4: 0x248d0400  addiu       $t5, $a0, 0x400
    ctx->pc = 0x199af4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
    // 0x199af8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x199af8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x199afc: 0x248e0410  addiu       $t6, $a0, 0x410
    ctx->pc = 0x199afcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
    // 0x199b00: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x199b00u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x199b04: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x199b04u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x199b08: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x199b08u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x199b0c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x199b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x199b10: 0xac800200  sw          $zero, 0x200($a0)
    ctx->pc = 0x199b10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 512), GPR_U32(ctx, 0));
    // 0x199b14: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x199b14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x199b18: 0xac8d0400  sw          $t5, 0x400($a0)
    ctx->pc = 0x199b18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1024), GPR_U32(ctx, 13));
    // 0x199b1c: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x199b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
    // 0x199b20: 0xadad0004  sw          $t5, 0x4($t5)
    ctx->pc = 0x199b20u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 13));
    // 0x199b24: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x199b24u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x199b28: 0xadce0004  sw          $t6, 0x4($t6)
    ctx->pc = 0x199b28u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 14));
    // 0x199b2c: 0xac8e0410  sw          $t6, 0x410($a0)
    ctx->pc = 0x199b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1040), GPR_U32(ctx, 14));
    // 0x199b30: 0xada00020  sw          $zero, 0x20($t5)
    ctx->pc = 0x199b30u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 0));
    // 0x199b34: 0xac8f042c  sw          $t7, 0x42C($a0)
    ctx->pc = 0x199b34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1068), GPR_U32(ctx, 15));
    // 0x199b38: 0xac800424  sw          $zero, 0x424($a0)
    ctx->pc = 0x199b38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1060), GPR_U32(ctx, 0));
    // 0x199b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x199B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199B3Cu;
        // 0x199b40: 0xac800428  sw          $zero, 0x428($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 1064), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199B44u;
    // 0x199b44: 0x0  nop
    ctx->pc = 0x199b44u;
    // NOP
    ctx->pc = 0x199b48u;
}
