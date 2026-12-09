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

// Function: sub_00189D40
// Address: 0x189d40 - 0x189e28
void sub_00189D40_0x189d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189D40_0x189d40");
#endif

    switch (ctx->pc) {
        case 0x189d50u: goto label_189d50;
        case 0x189d64u: goto label_189d64;
        case 0x189d70u: goto label_189d70;
        case 0x189d9cu: goto label_189d9c;
        case 0x189da4u: goto label_189da4;
        case 0x189db4u: goto label_189db4;
        case 0x189dc4u: goto label_189dc4;
        case 0x189ddcu: goto label_189ddc;
        case 0x189e00u: goto label_189e00;
        case 0x189e20u: goto label_189e20;
        default: break;
    }

    ctx->pc = 0x189d40u;

    // 0x189d40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x189d44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x189d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x189d48: 0xc06270c  jal         func_189C30
    ctx->pc = 0x189D48u;
    SET_GPR_U32(ctx, 31, 0x189D50u);
    ctx->pc = 0x189C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189C30u, 0x189D48u, 0x189D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189D50u;
label_189d50:
    // 0x189d50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x189D50u;
    {
        const bool branch_taken_0x189d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x189D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189D50u;
        // 0x189d54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189d50) {
            ctx->pc = 0x189D64u;
            goto label_189d64;
        }
    }
    ctx->pc = 0x189D58u;
    // 0x189d58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189d5c: 0x807f5a4  j           func_1FD690
    ctx->pc = 0x189D5Cu;
    ctx->pc = 0x189D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189D5Cu;
    // 0x189d60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD690u;
    sub_001FD690_0x1fd690(rdram, ctx, runtime); return;
    ctx->pc = 0x189D64u;
label_189d64:
    // 0x189d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189d68: 0x3e00008  jr          $ra
    ctx->pc = 0x189D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189D68u;
        // 0x189d6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189D70u;
label_189d70:
    // 0x189d70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x189d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x189d74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x189d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x189d78: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x189d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x189d7c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x189d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x189d80: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x189d80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189d84: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x189d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x189d88: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x189d88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189d8c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x189d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x189d90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x189d90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189d94: 0xc0627aa  jal         func_189EA8
    ctx->pc = 0x189D94u;
    SET_GPR_U32(ctx, 31, 0x189D9Cu);
    ctx->pc = 0x189D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189D94u;
    // 0x189d98: 0x2413000a  addiu       $s3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189EA8u, 0x189D94u, 0x189D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189D9Cu;
label_189d9c:
    // 0x189d9c: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x189D9Cu;
    SET_GPR_U32(ctx, 31, 0x189DA4u);
    ctx->pc = 0x189DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189D9Cu;
    // 0x189da0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x189D9Cu, 0x189DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189DA4u;
label_189da4:
    // 0x189da4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x189da4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189da8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x189da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189dac: 0xc0808a0  jal         func_202280
    ctx->pc = 0x189DACu;
    SET_GPR_U32(ctx, 31, 0x189DB4u);
    ctx->pc = 0x189DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189DACu;
    // 0x189db0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x189DACu, 0x189DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189DB4u;
label_189db4:
    // 0x189db4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x189DB4u;
    {
        const bool branch_taken_0x189db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x189DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189DB4u;
        // 0x189db8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189db4) {
            ctx->pc = 0x189E20u;
            goto label_189e20;
        }
    }
    ctx->pc = 0x189DBCu;
    // 0x189dbc: 0xc0627ac  jal         func_189EB0
    ctx->pc = 0x189DBCu;
    SET_GPR_U32(ctx, 31, 0x189DC4u);
    ctx->pc = 0x189DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189DBCu;
    // 0x189dc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189EB0u, 0x189DBCu, 0x189DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189DC4u;
label_189dc4:
    // 0x189dc4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x189DC4u;
    {
        const bool branch_taken_0x189dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x189DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189DC4u;
        // 0x189dc8: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189dc4) {
            ctx->pc = 0x189E00u;
            goto label_189e00;
        }
    }
    ctx->pc = 0x189DCCu;
    // 0x189dcc: 0x820f0000  lb          $t7, 0x0($s0)
    ctx->pc = 0x189dccu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x189dd0: 0x11f30009  beq         $t7, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x189DD0u;
    {
        const bool branch_taken_0x189dd0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 19));
        ctx->pc = 0x189DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189DD0u;
        // 0x189dd4: 0x240e000a  addiu       $t6, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189dd0) {
            ctx->pc = 0x189DF8u;
            goto label_189df8;
        }
    }
    ctx->pc = 0x189DD8u;
    // 0x189dd8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x189dd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_189ddc:
    // 0x189ddc: 0x820f0000  lb          $t7, 0x0($s0)
    ctx->pc = 0x189ddcu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x189de0: 0x0  nop
    ctx->pc = 0x189de0u;
    // NOP
    // 0x189de4: 0x0  nop
    ctx->pc = 0x189de4u;
    // NOP
    // 0x189de8: 0x0  nop
    ctx->pc = 0x189de8u;
    // NOP
    // 0x189dec: 0x0  nop
    ctx->pc = 0x189decu;
    // NOP
    // 0x189df0: 0x55eefffa  bnel        $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x189DF0u;
    {
        const bool branch_taken_0x189df0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x189df0) {
            ctx->pc = 0x189DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x189DF0u;
            // 0x189df4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x189DDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189ddc;
        }
    }
    ctx->pc = 0x189DF8u;
label_189df8:
    // 0x189df8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x189DF8u;
    {
        const bool branch_taken_0x189df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189DF8u;
        // 0x189dfc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189df8) {
            ctx->pc = 0x189D9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189d9c;
        }
    }
    ctx->pc = 0x189E00u;
label_189e00:
    // 0x189e00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x189e00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189e04: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x189e04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189e08: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x189e08u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x189e0c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x189e0cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189e10: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x189e10u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x189e14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x189e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x189e18: 0x3e00008  jr          $ra
    ctx->pc = 0x189E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189E18u;
        // 0x189e1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189E20u;
label_189e20:
    // 0x189e20: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x189E20u;
    {
        const bool branch_taken_0x189e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189E20u;
        // 0x189e24: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189e20) {
            ctx->pc = 0x189E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189e00;
        }
    }
    ctx->pc = 0x189E28u;
}
