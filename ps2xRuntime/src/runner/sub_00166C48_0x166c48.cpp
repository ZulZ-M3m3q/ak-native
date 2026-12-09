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

// Function: sub_00166C48
// Address: 0x166c48 - 0x166d00
void sub_00166C48_0x166c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166C48_0x166c48");
#endif

    switch (ctx->pc) {
        case 0x166cd8u: goto label_166cd8;
        default: break;
    }

    ctx->pc = 0x166c48u;

    // 0x166c48: 0x8c8f0020  lw          $t7, 0x20($a0)
    ctx->pc = 0x166c48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x166c4c: 0xace60010  sw          $a2, 0x10($a3)
    ctx->pc = 0x166c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 6));
    // 0x166c50: 0xacef0000  sw          $t7, 0x0($a3)
    ctx->pc = 0x166c50u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 15));
    // 0x166c54: 0xa0e00005  sb          $zero, 0x5($a3)
    ctx->pc = 0x166c54u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x166c58: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x166c58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x166c5c: 0xa0e0002c  sb          $zero, 0x2C($a3)
    ctx->pc = 0x166c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x166c60: 0xa0ef0004  sb          $t7, 0x4($a3)
    ctx->pc = 0x166c60u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 15));
    // 0x166c64: 0xa0e0002d  sb          $zero, 0x2D($a3)
    ctx->pc = 0x166c64u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x166c68: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x166c68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x166c6c: 0xace00030  sw          $zero, 0x30($a3)
    ctx->pc = 0x166c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 0));
    // 0x166c70: 0xa4ef000a  sh          $t7, 0xA($a3)
    ctx->pc = 0x166c70u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 10), (uint16_t)GPR_U32(ctx, 15));
    // 0x166c74: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x166c74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x166c78: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x166c78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x166c7c: 0xace5000c  sw          $a1, 0xC($a3)
    ctx->pc = 0x166c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 5));
    // 0x166c80: 0x25efaf30  addiu       $t7, $t7, -0x50D0
    ctx->pc = 0x166c80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946608));
    // 0x166c84: 0xa4e00006  sh          $zero, 0x6($a3)
    ctx->pc = 0x166c84u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x166c88: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x166c88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x166c8c: 0xacef0018  sw          $t7, 0x18($a3)
    ctx->pc = 0x166c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 15));
    // 0x166c90: 0xa4e00008  sh          $zero, 0x8($a3)
    ctx->pc = 0x166c90u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x166c94: 0xace0001c  sw          $zero, 0x1C($a3)
    ctx->pc = 0x166c94u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 0));
    // 0x166c98: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x166c98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x166c9c: 0xace00020  sw          $zero, 0x20($a3)
    ctx->pc = 0x166c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 0));
    // 0x166ca0: 0xace00024  sw          $zero, 0x24($a3)
    ctx->pc = 0x166ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 0));
    // 0x166ca4: 0xace00028  sw          $zero, 0x28($a3)
    ctx->pc = 0x166ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 0));
    // 0x166ca8: 0xa4e0002e  sh          $zero, 0x2E($a3)
    ctx->pc = 0x166ca8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x166cac: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x166CACu;
    {
        const bool branch_taken_0x166cac = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x166CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166CACu;
        // 0x166cb0: 0xac8e0020  sw          $t6, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166cac) {
            ctx->pc = 0x166CB8u;
            goto label_166cb8;
        }
    }
    ctx->pc = 0x166CB4u;
    // 0x166cb4: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x166cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
label_166cb8:
    // 0x166cb8: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x166cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x166cbc: 0x24e7003c  addiu       $a3, $a3, 0x3C
    ctx->pc = 0x166cbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 60));
    // 0x166cc0: 0x8c8e0018  lw          $t6, 0x18($a0)
    ctx->pc = 0x166cc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x166cc4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x166cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x166cc8: 0x25ceffc4  addiu       $t6, $t6, -0x3C
    ctx->pc = 0x166cc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967236));
    // 0x166ccc: 0xe7082  srl         $t6, $t6, 2
    ctx->pc = 0x166cccu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 2));
    // 0x166cd0: 0x19c00008  blez        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x166CD0u;
    {
        const bool branch_taken_0x166cd0 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x166CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166CD0u;
        // 0x166cd4: 0xac8f001c  sw          $t7, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166cd0) {
            ctx->pc = 0x166CF4u;
            goto label_166cf4;
        }
    }
    ctx->pc = 0x166CD8u;
label_166cd8:
    // 0x166cd8: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x166cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x166cdc: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x166cdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x166ce0: 0x0  nop
    ctx->pc = 0x166ce0u;
    // NOP
    // 0x166ce4: 0x0  nop
    ctx->pc = 0x166ce4u;
    // NOP
    // 0x166ce8: 0x0  nop
    ctx->pc = 0x166ce8u;
    // NOP
    // 0x166cec: 0x1dc0fffa  bgtz        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x166CECu;
    {
        const bool branch_taken_0x166cec = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x166CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166CECu;
        // 0x166cf0: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166cec) {
            ctx->pc = 0x166CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166cd8;
        }
    }
    ctx->pc = 0x166CF4u;
label_166cf4:
    // 0x166cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x166CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166CFCu;
    // 0x166cfc: 0x0  nop
    ctx->pc = 0x166cfcu;
    // NOP
    ctx->pc = 0x166d00u;
}
