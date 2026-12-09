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

// Function: sub_0023FAE8
// Address: 0x23fae8 - 0x23fb40
void sub_0023FAE8_0x23fae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FAE8_0x23fae8");
#endif

    ctx->pc = 0x23fae8u;

    // 0x23fae8: 0x838fa440  lb          $t7, -0x5BC0($gp)
    ctx->pc = 0x23fae8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943808)));
    // 0x23faec: 0x15e00011  bnez        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x23FAECu;
    {
        const bool branch_taken_0x23faec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x23FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FAECu;
        // 0x23faf0: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23faec) {
            ctx->pc = 0x23FB34u;
            goto label_23fb34;
        }
    }
    ctx->pc = 0x23FAF4u;
    // 0x23faf4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23faf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23faf8: 0x25efb140  addiu       $t7, $t7, -0x4EC0
    ctx->pc = 0x23faf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947136));
    // 0x23fafc: 0x244d34d0  addiu       $t5, $v0, 0x34D0
    ctx->pc = 0x23fafcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 13520));
    // 0x23fb00: 0xac4f34d0  sw          $t7, 0x34D0($v0)
    ctx->pc = 0x23fb00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 13520), GPR_U32(ctx, 15));
    // 0x23fb04: 0x25ac0010  addiu       $t4, $t5, 0x10
    ctx->pc = 0x23fb04u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x23fb08: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x23fb08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23fb0c: 0xad80000c  sw          $zero, 0xC($t4)
    ctx->pc = 0x23fb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 0));
    // 0x23fb10: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x23fb10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fb14: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x23fb14u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x23fb18: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x23fb18u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
    // 0x23fb1c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x23fb1cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fb20: 0xada00010  sw          $zero, 0x10($t5)
    ctx->pc = 0x23fb20u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 0));
    // 0x23fb24: 0xa38ba440  sb          $t3, -0x5BC0($gp)
    ctx->pc = 0x23fb24u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943808), (uint8_t)GPR_U32(ctx, 11));
    // 0x23fb28: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x23fb28u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
    // 0x23fb2c: 0xad8b0004  sw          $t3, 0x4($t4)
    ctx->pc = 0x23fb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 11));
    // 0x23fb30: 0xad800008  sw          $zero, 0x8($t4)
    ctx->pc = 0x23fb30u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 0));
label_23fb34:
    // 0x23fb34: 0x3e00008  jr          $ra
    ctx->pc = 0x23FB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FB34u;
        // 0x23fb38: 0x244234d0  addiu       $v0, $v0, 0x34D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13520));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FB3Cu;
    // 0x23fb3c: 0x0  nop
    ctx->pc = 0x23fb3cu;
    // NOP
    ctx->pc = 0x23fb40u;
}
