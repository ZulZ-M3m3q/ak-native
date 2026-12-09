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

// Function: sub_00217BA8
// Address: 0x217ba8 - 0x217c88
void sub_00217BA8_0x217ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217BA8_0x217ba8");
#endif

    switch (ctx->pc) {
        case 0x217be0u: goto label_217be0;
        case 0x217c0cu: goto label_217c0c;
        case 0x217c20u: goto label_217c20;
        default: break;
    }

    ctx->pc = 0x217ba8u;

    // 0x217ba8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x217ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217bac: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x217bacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x217bb0: 0xac8f0008  sw          $t7, 0x8($a0)
    ctx->pc = 0x217bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
    // 0x217bb4: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x217bb4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217bb8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x217bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x217bbc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x217bbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217bc0: 0xa080000c  sb          $zero, 0xC($a0)
    ctx->pc = 0x217bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x217bc4: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x217bc4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217bc8: 0xa080000d  sb          $zero, 0xD($a0)
    ctx->pc = 0x217bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x217bcc: 0xa080000e  sb          $zero, 0xE($a0)
    ctx->pc = 0x217bccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x217bd0: 0xa080000f  sb          $zero, 0xF($a0)
    ctx->pc = 0x217bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x217bd4: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x217bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x217bd8: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x217bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x217bdc: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x217bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
label_217be0:
    // 0x217be0: 0xaded0018  sw          $t5, 0x18($t7)
    ctx->pc = 0x217be0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 13));
    // 0x217be4: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x217be4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x217be8: 0xaded0020  sw          $t5, 0x20($t7)
    ctx->pc = 0x217be8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 32), GPR_U32(ctx, 13));
    // 0x217bec: 0xaded0028  sw          $t5, 0x28($t7)
    ctx->pc = 0x217becu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 40), GPR_U32(ctx, 13));
    // 0x217bf0: 0x0  nop
    ctx->pc = 0x217bf0u;
    // NOP
    // 0x217bf4: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x217BF4u;
    {
        const bool branch_taken_0x217bf4 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x217BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217BF4u;
        // 0x217bf8: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217bf4) {
            ctx->pc = 0x217BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217be0;
        }
    }
    ctx->pc = 0x217BFCu;
    // 0x217bfc: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x217bfcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c00: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x217c00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217c04: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x217c04u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217c08: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x217c08u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_217c0c:
    // 0x217c0c: 0xc7900  sll         $t7, $t4, 4
    ctx->pc = 0x217c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x217c10: 0xadaa0040  sw          $t2, 0x40($t5)
    ctx->pc = 0x217c10u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 64), GPR_U32(ctx, 10));
    // 0x217c14: 0xada00044  sw          $zero, 0x44($t5)
    ctx->pc = 0x217c14u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 68), GPR_U32(ctx, 0));
    // 0x217c18: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x217c18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x217c1c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x217c1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217c20:
    // 0x217c20: 0xadeb0050  sw          $t3, 0x50($t7)
    ctx->pc = 0x217c20u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 80), GPR_U32(ctx, 11));
    // 0x217c24: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x217c24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x217c28: 0xade00054  sw          $zero, 0x54($t7)
    ctx->pc = 0x217c28u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 84), GPR_U32(ctx, 0));
    // 0x217c2c: 0x0  nop
    ctx->pc = 0x217c2cu;
    // NOP
    // 0x217c30: 0x0  nop
    ctx->pc = 0x217c30u;
    // NOP
    // 0x217c34: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x217C34u;
    {
        const bool branch_taken_0x217c34 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x217C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C34u;
        // 0x217c38: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217c34) {
            ctx->pc = 0x217C20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217c20;
        }
    }
    ctx->pc = 0x217C3Cu;
    // 0x217c3c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x217c3cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x217c40: 0x298f0002  slti        $t7, $t4, 0x2
    ctx->pc = 0x217c40u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x217c44: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x217C44u;
    {
        const bool branch_taken_0x217c44 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x217C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C44u;
        // 0x217c48: 0x25ad0008  addiu       $t5, $t5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217c44) {
            ctx->pc = 0x217C0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217c0c;
        }
    }
    ctx->pc = 0x217C4Cu;
    // 0x217c4c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x217c4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217c50: 0xa0800034  sb          $zero, 0x34($a0)
    ctx->pc = 0x217c50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x217c54: 0xa0800035  sb          $zero, 0x35($a0)
    ctx->pc = 0x217c54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x217c58: 0x248f0084  addiu       $t7, $a0, 0x84
    ctx->pc = 0x217c58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 132));
    // 0x217c5c: 0xa0800036  sb          $zero, 0x36($a0)
    ctx->pc = 0x217c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 54), (uint8_t)GPR_U32(ctx, 0));
    // 0x217c60: 0xa0800037  sb          $zero, 0x37($a0)
    ctx->pc = 0x217c60u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 55), (uint8_t)GPR_U32(ctx, 0));
    // 0x217c64: 0xa0800038  sb          $zero, 0x38($a0)
    ctx->pc = 0x217c64u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x217c68: 0xac8e003c  sw          $t6, 0x3C($a0)
    ctx->pc = 0x217c68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 14));
    // 0x217c6c: 0xac800070  sw          $zero, 0x70($a0)
    ctx->pc = 0x217c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 0));
    // 0x217c70: 0xac800080  sw          $zero, 0x80($a0)
    ctx->pc = 0x217c70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 0));
    // 0x217c74: 0xa0800084  sb          $zero, 0x84($a0)
    ctx->pc = 0x217c74u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 132), (uint8_t)GPR_U32(ctx, 0));
    // 0x217c78: 0xadee0088  sw          $t6, 0x88($t7)
    ctx->pc = 0x217c78u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 136), GPR_U32(ctx, 14));
    // 0x217c7c: 0xade0008c  sw          $zero, 0x8C($t7)
    ctx->pc = 0x217c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 140), GPR_U32(ctx, 0));
    // 0x217c80: 0x3e00008  jr          $ra
    ctx->pc = 0x217C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C80u;
        // 0x217c84: 0xade00084  sw          $zero, 0x84($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217C88u;
}
