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

// Function: sub_00153D18
// Address: 0x153d18 - 0x153e2c
void sub_00153D18_0x153d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153D18_0x153d18");
#endif

    switch (ctx->pc) {
        case 0x153d50u: goto label_153d50;
        default: break;
    }

    ctx->pc = 0x153d18u;

    // 0x153d18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x153d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x153d1c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x153d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x153d20: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x153d20u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153d24: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x153d24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x153d28: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x153d28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x153d2c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x153D2Cu;
    {
        const bool branch_taken_0x153d2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x153d2c) {
            ctx->pc = 0x153D44u;
            goto label_153d44;
        }
    }
    ctx->pc = 0x153D34u;
    // 0x153d34: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x153d34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x153d38: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x153d38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x153d3c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x153D3Cu;
    {
        const bool branch_taken_0x153d3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x153d3c) {
            ctx->pc = 0x153D50u;
            goto label_153d50;
        }
    }
    ctx->pc = 0x153D44u;
label_153d44:
    // 0x153d44: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x153d44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x153d48: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x153D48u;
    {
        const bool branch_taken_0x153d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153D48u;
        // 0x153d4c: 0xafcf0008  sw          $t7, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153d48) {
            ctx->pc = 0x153E18u;
            goto label_153e18;
        }
    }
    ctx->pc = 0x153D50u;
label_153d50:
    // 0x153d50: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x153d50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x153d54: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x153d54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x153d58: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x153d58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x153d5c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x153d5cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x153d60: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x153d60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x153d64: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153d64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153d68: 0xfde00020  sd          $zero, 0x20($t7)
    ctx->pc = 0x153d68u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 32), GPR_U64(ctx, 0));
    // 0x153d6c: 0xfdc00018  sd          $zero, 0x18($t6)
    ctx->pc = 0x153d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 24), GPR_U64(ctx, 0));
    // 0x153d70: 0xfda00008  sd          $zero, 0x8($t5)
    ctx->pc = 0x153d70u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 8), GPR_U64(ctx, 0));
    // 0x153d74: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x153d74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x153d78: 0xade00020  sw          $zero, 0x20($t7)
    ctx->pc = 0x153d78u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 32), GPR_U32(ctx, 0));
    // 0x153d7c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x153d7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x153d80: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x153d80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153d84: 0xfdcf0038  sd          $t7, 0x38($t6)
    ctx->pc = 0x153d84u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 56), GPR_U64(ctx, 15));
    // 0x153d88: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153d88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153d8c: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x153d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x153d90: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153d90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153d94: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x153d94u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x153d98: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153d98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153d9c: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x153d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x153da0: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x153da0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153da4: 0x340f8000  ori         $t7, $zero, 0x8000
    ctx->pc = 0x153da4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x153da8: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x153da8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x153dac: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153dacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153db0: 0xade00028  sw          $zero, 0x28($t7)
    ctx->pc = 0x153db0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 40), GPR_U32(ctx, 0));
    // 0x153db4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153db4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153db8: 0xade00030  sw          $zero, 0x30($t7)
    ctx->pc = 0x153db8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 48), GPR_U32(ctx, 0));
    // 0x153dbc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153dc0: 0xade00034  sw          $zero, 0x34($t7)
    ctx->pc = 0x153dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 52), GPR_U32(ctx, 0));
    // 0x153dc4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153dc8: 0xade00038  sw          $zero, 0x38($t7)
    ctx->pc = 0x153dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 56), GPR_U32(ctx, 0));
    // 0x153dcc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153dccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153dd0: 0xfde00040  sd          $zero, 0x40($t7)
    ctx->pc = 0x153dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 64), GPR_U64(ctx, 0));
    // 0x153dd4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153dd8: 0xade00048  sw          $zero, 0x48($t7)
    ctx->pc = 0x153dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 72), GPR_U32(ctx, 0));
    // 0x153ddc: 0x8fcd0004  lw          $t5, 0x4($fp)
    ctx->pc = 0x153ddcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153de0: 0x8fcc0004  lw          $t4, 0x4($fp)
    ctx->pc = 0x153de0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153de4: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x153de4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153de8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x153de8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153dec: 0x25ef053c  addiu       $t7, $t7, 0x53C
    ctx->pc = 0x153decu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1340));
    // 0x153df0: 0xadcf0078  sw          $t7, 0x78($t6)
    ctx->pc = 0x153df0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 120), GPR_U32(ctx, 15));
    // 0x153df4: 0xad8f005c  sw          $t7, 0x5C($t4)
    ctx->pc = 0x153df4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 92), GPR_U32(ctx, 15));
    // 0x153df8: 0xadaf0058  sw          $t7, 0x58($t5)
    ctx->pc = 0x153df8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 88), GPR_U32(ctx, 15));
    // 0x153dfc: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x153dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153e00: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x153e00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153e04: 0xadcf1bcc  sw          $t7, 0x1BCC($t6)
    ctx->pc = 0x153e04u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 7116), GPR_U32(ctx, 15));
    // 0x153e08: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x153e08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x153e0c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x153e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x153e10: 0xadcf1bd0  sw          $t7, 0x1BD0($t6)
    ctx->pc = 0x153e10u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 7120), GPR_U32(ctx, 15));
    // 0x153e14: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x153e14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_153e18:
    // 0x153e18: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x153e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x153e1c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x153e1cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153e20: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x153e20u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x153e24: 0x3e00008  jr          $ra
    ctx->pc = 0x153E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153E24u;
        // 0x153e28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153E2Cu;
}
