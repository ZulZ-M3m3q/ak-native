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

// Function: sub_001B4DA8
// Address: 0x1b4da8 - 0x1b4f28
void sub_001B4DA8_0x1b4da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4DA8_0x1b4da8");
#endif

    switch (ctx->pc) {
        case 0x1b4de8u: goto label_1b4de8;
        case 0x1b4df4u: goto label_1b4df4;
        case 0x1b4e2cu: goto label_1b4e2c;
        case 0x1b4e38u: goto label_1b4e38;
        case 0x1b4e5cu: goto label_1b4e5c;
        case 0x1b4e98u: goto label_1b4e98;
        case 0x1b4ea8u: goto label_1b4ea8;
        case 0x1b4eb8u: goto label_1b4eb8;
        case 0x1b4ef0u: goto label_1b4ef0;
        case 0x1b4efcu: goto label_1b4efc;
        default: break;
    }

    ctx->pc = 0x1b4da8u;

label_1b4da8:
    // 0x1b4da8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b4da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b4dac: 0x2caf0100  sltiu       $t7, $a1, 0x100
    ctx->pc = 0x1b4dacu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b4db0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1b4db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1b4db4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1b4db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1b4db8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1b4db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1b4dbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b4dbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4dc0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1b4dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1b4dc4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b4dc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4dc8: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1B4DC8u;
    {
        const bool branch_taken_0x1b4dc8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4DC8u;
        // 0x1b4dcc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4dc8) {
            ctx->pc = 0x1B4DFCu;
            goto label_1b4dfc;
        }
    }
    ctx->pc = 0x1B4DD0u;
    // 0x1b4dd0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4dd4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b4dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b4dd8: 0x24a5cf70  addiu       $a1, $a1, -0x3090
    ctx->pc = 0x1b4dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954864));
    // 0x1b4ddc: 0x240600dd  addiu       $a2, $zero, 0xDD
    ctx->pc = 0x1b4ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    // 0x1b4de0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B4DE0u;
    SET_GPR_U32(ctx, 31, 0x1B4DE8u);
    ctx->pc = 0x1B4DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4DE0u;
    // 0x1b4de4: 0x2484cf60  addiu       $a0, $a0, -0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4DE0u, 0x1B4DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4DE8u;
label_1b4de8:
    // 0x1b4de8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4de8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4dec: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B4DECu;
    SET_GPR_U32(ctx, 31, 0x1B4DF4u);
    ctx->pc = 0x1B4DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4DECu;
    // 0x1b4df0: 0x2484cf90  addiu       $a0, $a0, -0x3070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4DECu, 0x1B4DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4DF4u;
label_1b4df4:
    // 0x1b4df4: 0x0  nop
    ctx->pc = 0x1b4df4u;
    // NOP
    // 0x1b4df8: 0xd  break       0
    ctx->pc = 0x1b4df8u;
    runtime->handleBreak(rdram, ctx);
label_1b4dfc:
    // 0x1b4dfc: 0x1070c0  sll         $t6, $s0, 3
    ctx->pc = 0x1b4dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1b4e00: 0x1d28021  addu        $s0, $t6, $s2
    ctx->pc = 0x1b4e00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x1b4e04: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1b4e04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b4e08: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x1b4e08u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1b4e0c: 0x55e0000d  bnel        $t7, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1B4E0Cu;
    {
        const bool branch_taken_0x1b4e0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4e0c) {
            ctx->pc = 0x1B4E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4E0Cu;
            // 0x1b4e10: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4E44u;
            goto label_1b4e44;
        }
    }
    ctx->pc = 0x1B4E14u;
    // 0x1b4e14: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4e14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4e18: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b4e18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b4e1c: 0x24a5cf70  addiu       $a1, $a1, -0x3090
    ctx->pc = 0x1b4e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954864));
    // 0x1b4e20: 0x240600de  addiu       $a2, $zero, 0xDE
    ctx->pc = 0x1b4e20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
    // 0x1b4e24: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B4E24u;
    SET_GPR_U32(ctx, 31, 0x1B4E2Cu);
    ctx->pc = 0x1B4E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4E24u;
    // 0x1b4e28: 0x2484cf60  addiu       $a0, $a0, -0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4E24u, 0x1B4E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4E2Cu;
label_1b4e2c:
    // 0x1b4e2c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4e30: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B4E30u;
    SET_GPR_U32(ctx, 31, 0x1B4E38u);
    ctx->pc = 0x1B4E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4E30u;
    // 0x1b4e34: 0x2484cf90  addiu       $a0, $a0, -0x3070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4E30u, 0x1B4E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4E38u;
label_1b4e38:
    // 0x1b4e38: 0x0  nop
    ctx->pc = 0x1b4e38u;
    // NOP
    // 0x1b4e3c: 0xd  break       0
    ctx->pc = 0x1b4e3cu;
    runtime->handleBreak(rdram, ctx);
    // 0x1b4e40: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b4e40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b4e44:
    // 0x1b4e44: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1b4e44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1b4e48: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1b4e48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b4e4c: 0x25c4ffff  addiu       $a0, $t6, -0x1
    ctx->pc = 0x1b4e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1b4e50: 0x224782b  sltu        $t7, $s1, $a0
    ctx->pc = 0x1b4e50u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1b4e54: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B4E54u;
    {
        const bool branch_taken_0x1b4e54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4E54u;
        // 0x1b4e58: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4e54) {
            ctx->pc = 0x1B4E7Cu;
            goto label_1b4e7c;
        }
    }
    ctx->pc = 0x1B4E5Cu;
label_1b4e5c:
    // 0x1b4e5c: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1b4e5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4e60: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1b4e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b4e64: 0x224782b  sltu        $t7, $s1, $a0
    ctx->pc = 0x1b4e64u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1b4e68: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x1b4e68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1b4e6c: 0x0  nop
    ctx->pc = 0x1b4e6cu;
    // NOP
    // 0x1b4e70: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B4E70u;
    {
        const bool branch_taken_0x1b4e70 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4E70u;
        // 0x1b4e74: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4e70) {
            ctx->pc = 0x1B4E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4e5c;
        }
    }
    ctx->pc = 0x1B4E78u;
    // 0x1b4e78: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1b4e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1b4e7c:
    // 0x1b4e7c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1b4e7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4e80: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1b4e80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b4e84: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1b4e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1b4e88: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1b4e88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4e8c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1b4e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b4e90: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4E90u;
        // 0x1b4e94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4E98u;
label_1b4e98:
    // 0x1b4e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b4e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b4e9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b4e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b4ea0: 0xc06d36a  jal         func_1B4DA8
    ctx->pc = 0x1B4EA0u;
    SET_GPR_U32(ctx, 31, 0x1B4EA8u);
    ctx->pc = 0x1B4DA8u;
    goto label_1b4da8;
    ctx->pc = 0x1B4EA8u;
label_1b4ea8:
    // 0x1b4ea8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1b4ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b4eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b4eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4EB0u;
        // 0x1b4eb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4EB8u;
label_1b4eb8:
    // 0x1b4eb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b4eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b4ebc: 0x2caf0100  sltiu       $t7, $a1, 0x100
    ctx->pc = 0x1b4ebcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b4ec0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b4ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b4ec4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b4ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b4ec8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b4ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b4ecc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b4eccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4ed0: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1B4ED0u;
    {
        const bool branch_taken_0x1b4ed0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4ED0u;
        // 0x1b4ed4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4ed0) {
            ctx->pc = 0x1B4F04u;
            goto label_1b4f04;
        }
    }
    ctx->pc = 0x1B4ED8u;
    // 0x1b4ed8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4edc: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b4edcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b4ee0: 0x24a5cf70  addiu       $a1, $a1, -0x3090
    ctx->pc = 0x1b4ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954864));
    // 0x1b4ee4: 0x240600fd  addiu       $a2, $zero, 0xFD
    ctx->pc = 0x1b4ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x1b4ee8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B4EE8u;
    SET_GPR_U32(ctx, 31, 0x1B4EF0u);
    ctx->pc = 0x1B4EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4EE8u;
    // 0x1b4eec: 0x2484cf60  addiu       $a0, $a0, -0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4EE8u, 0x1B4EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4EF0u;
label_1b4ef0:
    // 0x1b4ef0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4ef4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B4EF4u;
    SET_GPR_U32(ctx, 31, 0x1B4EFCu);
    ctx->pc = 0x1B4EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4EF4u;
    // 0x1b4ef8: 0x2484cf90  addiu       $a0, $a0, -0x3070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4EF4u, 0x1B4EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4EFCu;
label_1b4efc:
    // 0x1b4efc: 0x0  nop
    ctx->pc = 0x1b4efcu;
    // NOP
    // 0x1b4f00: 0xd  break       0
    ctx->pc = 0x1b4f00u;
    runtime->handleBreak(rdram, ctx);
label_1b4f04:
    // 0x1b4f04: 0x1078c0  sll         $t7, $s0, 3
    ctx->pc = 0x1b4f04u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1b4f08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b4f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4f0c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1b4f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1b4f10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b4f10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4f14: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x1b4f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1b4f18: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b4f18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b4f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4F1Cu;
        // 0x1b4f20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4F24u;
    // 0x1b4f24: 0x0  nop
    ctx->pc = 0x1b4f24u;
    // NOP
    ctx->pc = 0x1b4f28u;
}
