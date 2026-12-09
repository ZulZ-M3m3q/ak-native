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

// Function: sub_00225AB0
// Address: 0x225ab0 - 0x225b78
void sub_00225AB0_0x225ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225AB0_0x225ab0");
#endif

    switch (ctx->pc) {
        case 0x225b54u: goto label_225b54;
        default: break;
    }

    ctx->pc = 0x225ab0u;

    // 0x225ab0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x225ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x225ab4: 0x248f0008  addiu       $t7, $a0, 0x8
    ctx->pc = 0x225ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x225ab8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x225ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x225abc: 0x248e0014  addiu       $t6, $a0, 0x14
    ctx->pc = 0x225abcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x225ac0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x225ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x225ac4: 0x248d0020  addiu       $t5, $a0, 0x20
    ctx->pc = 0x225ac4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x225ac8: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x225ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x225acc: 0x248c002c  addiu       $t4, $a0, 0x2C
    ctx->pc = 0x225accu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x225ad0: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x225ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x225ad4: 0x248b0038  addiu       $t3, $a0, 0x38
    ctx->pc = 0x225ad4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x225ad8: 0x248a0050  addiu       $t2, $a0, 0x50
    ctx->pc = 0x225ad8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x225adc: 0x2489005c  addiu       $t1, $a0, 0x5C
    ctx->pc = 0x225adcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
    // 0x225ae0: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x225ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x225ae4: 0x248f0044  addiu       $t7, $a0, 0x44
    ctx->pc = 0x225ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    // 0x225ae8: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x225ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x225aec: 0x24880068  addiu       $t0, $a0, 0x68
    ctx->pc = 0x225aecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    // 0x225af0: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x225af0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x225af4: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x225af4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x225af8: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x225af8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x225afc: 0x248e0074  addiu       $t6, $a0, 0x74
    ctx->pc = 0x225afcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
    // 0x225b00: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x225b00u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
    // 0x225b04: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x225b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x225b08: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x225b08u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
    // 0x225b0c: 0xad800008  sw          $zero, 0x8($t4)
    ctx->pc = 0x225b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 0));
    // 0x225b10: 0xad800004  sw          $zero, 0x4($t4)
    ctx->pc = 0x225b10u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 0));
    // 0x225b14: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x225b14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x225b18: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x225b18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x225b1c: 0xad600008  sw          $zero, 0x8($t3)
    ctx->pc = 0x225b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 0));
    // 0x225b20: 0xad600004  sw          $zero, 0x4($t3)
    ctx->pc = 0x225b20u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 0));
    // 0x225b24: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x225b24u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x225b28: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x225b28u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x225b2c: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x225b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x225b30: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x225b30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x225b34: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x225b34u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x225b38: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x225b38u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x225b3c: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x225b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
    // 0x225b40: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x225b40u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
    // 0x225b44: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x225b44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x225b48: 0xac800068  sw          $zero, 0x68($a0)
    ctx->pc = 0x225b48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 0));
    // 0x225b4c: 0xad000008  sw          $zero, 0x8($t0)
    ctx->pc = 0x225b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 0));
    // 0x225b50: 0xad000004  sw          $zero, 0x4($t0)
    ctx->pc = 0x225b50u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 0));
label_225b54:
    // 0x225b54: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x225b54u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x225b58: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x225b58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x225b5c: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x225b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x225b60: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x225b60u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x225b64: 0x0  nop
    ctx->pc = 0x225b64u;
    // NOP
    // 0x225b68: 0x14e6fffa  bne         $a3, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x225B68u;
    {
        const bool branch_taken_0x225b68 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        ctx->pc = 0x225B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225B68u;
        // 0x225b6c: 0x25ce000c  addiu       $t6, $t6, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225b68) {
            ctx->pc = 0x225B54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225b54;
        }
    }
    ctx->pc = 0x225B70u;
    // 0x225b70: 0x3e00008  jr          $ra
    ctx->pc = 0x225B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225B78u;
}
