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

// Function: sub_00123D38
// Address: 0x123d38 - 0x123dd8
void sub_00123D38_0x123d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123D38_0x123d38");
#endif

    switch (ctx->pc) {
        case 0x123d6cu: goto label_123d6c;
        case 0x123d80u: goto label_123d80;
        case 0x123d9cu: goto label_123d9c;
        case 0x123da4u: goto label_123da4;
        case 0x123dbcu: goto label_123dbc;
        default: break;
    }

    ctx->pc = 0x123d38u;

    // 0x123d38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x123d3c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123d40: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x123d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x123d44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x123d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123d48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x123d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x123d4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x123d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x123d50: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x123d50u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x123d54: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x123D54u;
    {
        const bool branch_taken_0x123d54 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x123D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123D54u;
        // 0x123d58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123d54) {
            ctx->pc = 0x123D84u;
            goto label_123d84;
        }
    }
    ctx->pc = 0x123D5Cu;
    // 0x123d5c: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x123d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x123d60: 0x25f00020  addiu       $s0, $t7, 0x20
    ctx->pc = 0x123d60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x123d64: 0xc044828  jal         func_1120A0
    ctx->pc = 0x123D64u;
    SET_GPR_U32(ctx, 31, 0x123D6Cu);
    ctx->pc = 0x123D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123D64u;
    // 0x123d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x123D64u, 0x123D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123D6Cu;
label_123d6c:
    // 0x123d6c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x123D6Cu;
    {
        const bool branch_taken_0x123d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123d6c) {
            ctx->pc = 0x123D9Cu;
            goto label_123d9c;
        }
    }
    ctx->pc = 0x123D74u;
    // 0x123d74: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x123d74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x123d78: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x123d78u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x123d7c: 0x39e40001  xori        $a0, $t7, 0x1
    ctx->pc = 0x123d7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_123d80:
    // 0x123d80: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x123d80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_123d84:
    // 0x123d84: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x123d84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x123d88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x123d88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123d8c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x123d8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x123d90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x123d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123d94: 0x3e00008  jr          $ra
    ctx->pc = 0x123D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123D94u;
        // 0x123d98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123D9Cu;
label_123d9c:
    // 0x123d9c: 0xc04141c  jal         func_105070
    ctx->pc = 0x123D9Cu;
    SET_GPR_U32(ctx, 31, 0x123DA4u);
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x123D9Cu, 0x123DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123DA4u;
label_123da4:
    // 0x123da4: 0x8e0f05a8  lw          $t7, 0x5A8($s0)
    ctx->pc = 0x123da4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1448)));
    // 0x123da8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x123da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x123dac: 0x15e2fff4  bne         $t7, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x123DACu;
    {
        const bool branch_taken_0x123dac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 2));
        ctx->pc = 0x123DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123DACu;
        // 0x123db0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123dac) {
            ctx->pc = 0x123D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123d80;
        }
    }
    ctx->pc = 0x123DB4u;
    // 0x123db4: 0xc04141c  jal         func_105070
    ctx->pc = 0x123DB4u;
    SET_GPR_U32(ctx, 31, 0x123DBCu);
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x123DB4u, 0x123DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123DBCu;
label_123dbc:
    // 0x123dbc: 0x8e0f0ae4  lw          $t7, 0xAE4($s0)
    ctx->pc = 0x123dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2788)));
    // 0x123dc0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x123dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x123dc4: 0x11e2ffee  beq         $t7, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x123DC4u;
    {
        const bool branch_taken_0x123dc4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 2));
        ctx->pc = 0x123DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123DC4u;
        // 0x123dc8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123dc4) {
            ctx->pc = 0x123D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123d80;
        }
    }
    ctx->pc = 0x123DCCu;
    // 0x123dcc: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x123DCCu;
    {
        const bool branch_taken_0x123dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123DCCu;
        // 0x123dd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123dcc) {
            ctx->pc = 0x123D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123d80;
        }
    }
    ctx->pc = 0x123DD4u;
    // 0x123dd4: 0x0  nop
    ctx->pc = 0x123dd4u;
    // NOP
    ctx->pc = 0x123dd8u;
}
