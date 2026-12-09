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

// Function: sub_00209D38
// Address: 0x209d38 - 0x209e60
void sub_00209D38_0x209d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209D38_0x209d38");
#endif

    switch (ctx->pc) {
        case 0x209d5cu: goto label_209d5c;
        case 0x209d6cu: goto label_209d6c;
        case 0x209db8u: goto label_209db8;
        case 0x209dc4u: goto label_209dc4;
        case 0x209ddcu: goto label_209ddc;
        case 0x209df0u: goto label_209df0;
        case 0x209e28u: goto label_209e28;
        case 0x209e34u: goto label_209e34;
        case 0x209e40u: goto label_209e40;
        case 0x209e50u: goto label_209e50;
        default: break;
    }

    ctx->pc = 0x209d38u;

    // 0x209d38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x209d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x209d3c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x209d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x209d40: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x209d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x209d44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x209d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209d48: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x209d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x209d4c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x209d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x209d50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x209d50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209d54: 0xc08268c  jal         func_209A30
    ctx->pc = 0x209D54u;
    SET_GPR_U32(ctx, 31, 0x209D5Cu);
    ctx->pc = 0x209D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209D54u;
    // 0x209d58: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A30u, 0x209D54u, 0x209D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209D5Cu;
label_209d5c:
    // 0x209d5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x209d5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209d60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x209d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209d64: 0xc08268c  jal         func_209A30
    ctx->pc = 0x209D64u;
    SET_GPR_U32(ctx, 31, 0x209D6Cu);
    ctx->pc = 0x209D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209D64u;
    // 0x209d68: 0x27a50004  addiu       $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A30u, 0x209D64u, 0x209D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209D6Cu;
label_209d6c:
    // 0x209d6c: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x209d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x209d70: 0x12603f  dsra32      $t4, $s2, 0
    ctx->pc = 0x209d70u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x209d74: 0x8e2d0010  lw          $t5, 0x10($s1)
    ctx->pc = 0x209d74u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x209d78: 0x2583f  dsra32      $t3, $v0, 0
    ctx->pc = 0x209d78u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x209d7c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x209d7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x209d80: 0x1af6823  subu        $t5, $t5, $t7
    ctx->pc = 0x209d80u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x209d84: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x209d84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209d88: 0xd6940  sll         $t5, $t5, 5
    ctx->pc = 0x209d88u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
    // 0x209d8c: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x209d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x209d90: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x209d90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x209d94: 0xf7500  sll         $t6, $t7, 20
    ctx->pc = 0x209d94u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 20));
    // 0x209d98: 0x18e6021  addu        $t4, $t4, $t6
    ctx->pc = 0x209d98u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x209d9c: 0x16e5823  subu        $t3, $t3, $t6
    ctx->pc = 0x209d9cu;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x209da0: 0xc603c  dsll32      $t4, $t4, 0
    ctx->pc = 0x209da0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
    // 0x209da4: 0x19e0000d  blez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x209DA4u;
    {
        const bool branch_taken_0x209da4 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x209DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209DA4u;
        // 0x209da8: 0xb583c  dsll32      $t3, $t3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209da4) {
            ctx->pc = 0x209DDCu;
            goto label_209ddc;
        }
    }
    ctx->pc = 0x209DACu;
    // 0x209dac: 0x12903c  dsll32      $s2, $s2, 0
    ctx->pc = 0x209dacu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 0));
    // 0x209db0: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x209db0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x209db4: 0x24c9025  or          $s2, $s2, $t4
    ctx->pc = 0x209db4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 12));
label_209db8:
    // 0x209db8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x209db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209dbc: 0xc07deba  jal         func_1F7AE8
    ctx->pc = 0x209DBCu;
    SET_GPR_U32(ctx, 31, 0x209DC4u);
    ctx->pc = 0x209DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209DBCu;
    // 0x209dc0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x209DBCu, 0x209DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209DC4u;
label_209dc4:
    // 0x209dc4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x209dc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209dc8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x209dc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x209dcc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x209dccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209dd0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x209dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x209dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x209DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209DD4u;
        // 0x209dd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209DDCu;
label_209ddc:
    // 0x209ddc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x209ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x209de0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x209de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x209de4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x209DE4u;
    {
        const bool branch_taken_0x209de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209DE4u;
        // 0x209de8: 0x4b1025  or          $v0, $v0, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209de4) {
            ctx->pc = 0x209DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209db8;
        }
    }
    ctx->pc = 0x209DECu;
    // 0x209dec: 0x0  nop
    ctx->pc = 0x209decu;
    // NOP
label_209df0:
    // 0x209df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x209df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x209df4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x209df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x209df8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x209df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x209dfc: 0x2153c  dsll32      $v0, $v0, 20
    ctx->pc = 0x209dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 20));
    // 0x209e00: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x209e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x209e04: 0x288f0018  slti        $t7, $a0, 0x18
    ctx->pc = 0x209e04u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x209e08: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x209E08u;
    {
        const bool branch_taken_0x209e08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x209E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209E08u;
        // 0x209e0c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209e08) {
            ctx->pc = 0x209E34u;
            goto label_209e34;
        }
    }
    ctx->pc = 0x209E10u;
    // 0x209e10: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x209e10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x209e14: 0x470c0  sll         $t6, $a0, 3
    ctx->pc = 0x209e14u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x209e18: 0x25ef5d00  addiu       $t7, $t7, 0x5D00
    ctx->pc = 0x209e18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23808));
    // 0x209e1c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x209e1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x209e20: 0xddc20000  ld          $v0, 0x0($t6)
    ctx->pc = 0x209e20u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x209e24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x209e24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_209e28:
    // 0x209e28: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x209e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x209e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x209E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209E2Cu;
        // 0x209e30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209E34u;
label_209e34:
    // 0x209e34: 0x5880fffc  blezl       $a0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x209E34u;
    {
        const bool branch_taken_0x209e34 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x209e34) {
            ctx->pc = 0x209E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209E34u;
            // 0x209e38: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209e28;
        }
    }
    ctx->pc = 0x209E3Cu;
    // 0x209e3c: 0x24051009  addiu       $a1, $zero, 0x1009
    ctx->pc = 0x209e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4105));
label_209e40:
    // 0x209e40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x209e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209e44: 0x52cbc  dsll32      $a1, $a1, 18
    ctx->pc = 0x209e44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 18));
    // 0x209e48: 0xc07de26  jal         func_1F7898
    ctx->pc = 0x209E48u;
    SET_GPR_U32(ctx, 31, 0x209E50u);
    ctx->pc = 0x209E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209E48u;
    // 0x209e4c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x209E48u, 0x209E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209E50u;
label_209e50:
    // 0x209e50: 0x1e00fffb  bgtz        $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x209E50u;
    {
        const bool branch_taken_0x209e50 = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x209E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209E50u;
        // 0x209e54: 0x24051009  addiu       $a1, $zero, 0x1009 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4105));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209e50) {
            ctx->pc = 0x209E40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209e40;
        }
    }
    ctx->pc = 0x209E58u;
    // 0x209e58: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x209E58u;
    {
        const bool branch_taken_0x209e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209E58u;
        // 0x209e5c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209e58) {
            ctx->pc = 0x209E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209e28;
        }
    }
    ctx->pc = 0x209E60u;
}
