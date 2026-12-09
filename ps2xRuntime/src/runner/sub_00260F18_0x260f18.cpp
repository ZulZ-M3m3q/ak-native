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

// Function: sub_00260F18
// Address: 0x260f18 - 0x261080
void sub_00260F18_0x260f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260F18_0x260f18");
#endif

    switch (ctx->pc) {
        case 0x260f18u: goto label_260f18;
        case 0x260f1cu: goto label_260f1c;
        case 0x260f20u: goto label_260f20;
        case 0x260f24u: goto label_260f24;
        case 0x260f28u: goto label_260f28;
        case 0x260f2cu: goto label_260f2c;
        case 0x260f30u: goto label_260f30;
        case 0x260f34u: goto label_260f34;
        case 0x260f38u: goto label_260f38;
        case 0x260f3cu: goto label_260f3c;
        case 0x260f40u: goto label_260f40;
        case 0x260f44u: goto label_260f44;
        case 0x260f48u: goto label_260f48;
        case 0x260f4cu: goto label_260f4c;
        case 0x260f50u: goto label_260f50;
        case 0x260f54u: goto label_260f54;
        case 0x260f58u: goto label_260f58;
        case 0x260f5cu: goto label_260f5c;
        case 0x260f60u: goto label_260f60;
        case 0x260f64u: goto label_260f64;
        case 0x260f68u: goto label_260f68;
        case 0x260f6cu: goto label_260f6c;
        case 0x260f70u: goto label_260f70;
        case 0x260f74u: goto label_260f74;
        case 0x260f78u: goto label_260f78;
        case 0x260f7cu: goto label_260f7c;
        case 0x260f80u: goto label_260f80;
        case 0x260f84u: goto label_260f84;
        case 0x260f88u: goto label_260f88;
        case 0x260f8cu: goto label_260f8c;
        case 0x260f90u: goto label_260f90;
        case 0x260f94u: goto label_260f94;
        case 0x260f98u: goto label_260f98;
        case 0x260f9cu: goto label_260f9c;
        case 0x260fa0u: goto label_260fa0;
        case 0x260fa4u: goto label_260fa4;
        case 0x260fa8u: goto label_260fa8;
        case 0x260facu: goto label_260fac;
        case 0x260fb0u: goto label_260fb0;
        case 0x260fb4u: goto label_260fb4;
        case 0x260fb8u: goto label_260fb8;
        case 0x260fbcu: goto label_260fbc;
        case 0x260fc0u: goto label_260fc0;
        case 0x260fc4u: goto label_260fc4;
        case 0x260fc8u: goto label_260fc8;
        case 0x260fccu: goto label_260fcc;
        case 0x260fd0u: goto label_260fd0;
        case 0x260fd4u: goto label_260fd4;
        case 0x260fd8u: goto label_260fd8;
        case 0x260fdcu: goto label_260fdc;
        case 0x260fe0u: goto label_260fe0;
        case 0x260fe4u: goto label_260fe4;
        case 0x260fe8u: goto label_260fe8;
        case 0x260fecu: goto label_260fec;
        case 0x260ff0u: goto label_260ff0;
        case 0x260ff4u: goto label_260ff4;
        case 0x260ff8u: goto label_260ff8;
        case 0x260ffcu: goto label_260ffc;
        case 0x261000u: goto label_261000;
        case 0x261004u: goto label_261004;
        case 0x261008u: goto label_261008;
        case 0x26100cu: goto label_26100c;
        case 0x261010u: goto label_261010;
        case 0x261014u: goto label_261014;
        case 0x261018u: goto label_261018;
        case 0x26101cu: goto label_26101c;
        case 0x261020u: goto label_261020;
        case 0x261024u: goto label_261024;
        case 0x261028u: goto label_261028;
        case 0x26102cu: goto label_26102c;
        case 0x261030u: goto label_261030;
        case 0x261034u: goto label_261034;
        case 0x261038u: goto label_261038;
        case 0x26103cu: goto label_26103c;
        case 0x261040u: goto label_261040;
        case 0x261044u: goto label_261044;
        case 0x261048u: goto label_261048;
        case 0x26104cu: goto label_26104c;
        case 0x261050u: goto label_261050;
        case 0x261054u: goto label_261054;
        case 0x261058u: goto label_261058;
        case 0x26105cu: goto label_26105c;
        case 0x261060u: goto label_261060;
        case 0x261064u: goto label_261064;
        case 0x261068u: goto label_261068;
        case 0x26106cu: goto label_26106c;
        case 0x261070u: goto label_261070;
        case 0x261074u: goto label_261074;
        case 0x261078u: goto label_261078;
        case 0x26107cu: goto label_26107c;
        default: break;
    }

    ctx->pc = 0x260f18u;

label_260f18:
    // 0x260f18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x260f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_260f1c:
    // 0x260f1c: 0x55827  nor         $t3, $zero, $a1
    ctx->pc = 0x260f1cu;
    SET_GPR_U64(ctx, 11, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
label_260f20:
    // 0x260f20: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x260f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_260f24:
    // 0x260f24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x260f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_260f28:
    // 0x260f28: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x260f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_260f2c:
    // 0x260f2c: 0x2d6c0001  sltiu       $t4, $t3, 0x1
    ctx->pc = 0x260f2cu;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_260f30:
    // 0x260f30: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x260f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_260f34:
    // 0x260f34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x260f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_260f38:
    // 0x260f38: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x260f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_260f3c:
    // 0x260f3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x260f3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_260f40:
    // 0x260f40: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x260f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_260f44:
    // 0x260f44: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x260f44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_260f48:
    // 0x260f48: 0x8c8a0008  lw          $t2, 0x8($a0)
    ctx->pc = 0x260f48u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_260f4c:
    // 0x260f4c: 0x8c8d0024  lw          $t5, 0x24($a0)
    ctx->pc = 0x260f4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_260f50:
    // 0x260f50: 0x8c8e002c  lw          $t6, 0x2C($a0)
    ctx->pc = 0x260f50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_260f54:
    // 0x260f54: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x260f54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_260f58:
    // 0x260f58: 0x31ce0010  andi        $t6, $t6, 0x10
    ctx->pc = 0x260f58u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
label_260f5c:
    // 0x260f5c: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
label_260f60:
    if (ctx->pc == 0x260F60u) {
        ctx->pc = 0x260F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F5Cu;
        // 0x260f60: 0x1af482b  sltu        $t1, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x260F64u;
        goto label_260f64;
    }
    ctx->pc = 0x260F5Cu;
    {
        const bool branch_taken_0x260f5c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x260F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F5Cu;
        // 0x260f60: 0x1af482b  sltu        $t1, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260f5c) {
            ctx->pc = 0x260F98u;
            goto label_260f98;
        }
    }
    ctx->pc = 0x260F64u;
label_260f64:
    // 0x260f64: 0x55800038  bnel        $t4, $zero, . + 4 + (0x38 << 2)
label_260f68:
    if (ctx->pc == 0x260F68u) {
        ctx->pc = 0x260F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F64u;
        // 0x260f68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260F6Cu;
        goto label_260f6c;
    }
    ctx->pc = 0x260F64u;
    {
        const bool branch_taken_0x260f64 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x260f64) {
            ctx->pc = 0x260F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260F64u;
            // 0x260f68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261048u;
            goto label_261048;
        }
    }
    ctx->pc = 0x260F6Cu;
label_260f6c:
    // 0x260f6c: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x260f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_260f70:
    // 0x260f70: 0x248d0008  addiu       $t5, $a0, 0x8
    ctx->pc = 0x260f70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_260f74:
    // 0x260f74: 0x248e000c  addiu       $t6, $a0, 0xC
    ctx->pc = 0x260f74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_260f78:
    // 0x260f78: 0x14f782a  slt         $t7, $t2, $t7
    ctx->pc = 0x260f78u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_260f7c:
    // 0x260f7c: 0x1af700a  movz        $t6, $t5, $t7
    ctx->pc = 0x260f7cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 13));
label_260f80:
    // 0x260f80: 0x8dd20000  lw          $s2, 0x0($t6)
    ctx->pc = 0x260f80u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_260f84:
    // 0x260f84: 0x1120000b  beqz        $t1, . + 4 + (0xB << 2)
label_260f88:
    if (ctx->pc == 0x260F88u) {
        ctx->pc = 0x260F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F84u;
        // 0x260f88: 0x129040  sll         $s2, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260F8Cu;
        goto label_260f8c;
    }
    ctx->pc = 0x260F84u;
    {
        const bool branch_taken_0x260f84 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x260F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F84u;
        // 0x260f88: 0x129040  sll         $s2, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260f84) {
            ctx->pc = 0x260FB4u;
            goto label_260fb4;
        }
    }
    ctx->pc = 0x260F8Cu;
label_260f8c:
    // 0x260f8c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x260f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_260f90:
    // 0x260f90: 0xc0980dc  jal         func_260370
label_260f94:
    if (ctx->pc == 0x260F94u) {
        ctx->pc = 0x260F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F90u;
        // 0x260f94: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260F98u;
        goto label_260f98;
    }
    ctx->pc = 0x260F90u;
    SET_GPR_U32(ctx, 31, 0x260F98u);
    ctx->pc = 0x260F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260F90u;
    // 0x260f94: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260370u, 0x260F90u, 0x260F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260F98u;
label_260f98:
    // 0x260f98: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x260f98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_260f9c:
    // 0x260f9c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x260f9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_260fa0:
    // 0x260fa0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x260fa0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_260fa4:
    // 0x260fa4: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x260fa4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_260fa8:
    // 0x260fa8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x260fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_260fac:
    // 0x260fac: 0x3e00008  jr          $ra
label_260fb0:
    if (ctx->pc == 0x260FB0u) {
        ctx->pc = 0x260FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260FACu;
        // 0x260fb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260FB4u;
        goto label_260fb4;
    }
    ctx->pc = 0x260FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260FACu;
        // 0x260fb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260FB4u;
label_260fb4:
    // 0x260fb4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x260fb4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_260fb8:
    // 0x260fb8: 0x8dcf7194  lw          $t7, 0x7194($t6)
    ctx->pc = 0x260fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 29076)));
label_260fbc:
    // 0x260fbc: 0x1f2782b  sltu        $t7, $t7, $s2
    ctx->pc = 0x260fbcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_260fc0:
    // 0x260fc0: 0x55e0fff6  bnel        $t7, $zero, . + 4 + (-0xA << 2)
label_260fc4:
    if (ctx->pc == 0x260FC4u) {
        ctx->pc = 0x260FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260FC0u;
        // 0x260fc4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260FC8u;
        goto label_260fc8;
    }
    ctx->pc = 0x260FC0u;
    {
        const bool branch_taken_0x260fc0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x260fc0) {
            ctx->pc = 0x260FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260FC0u;
            // 0x260fc4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260F9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260f9c;
        }
    }
    ctx->pc = 0x260FC8u;
label_260fc8:
    // 0x260fc8: 0x2493004c  addiu       $s3, $a0, 0x4C
    ctx->pc = 0x260fc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
label_260fcc:
    // 0x260fcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x260fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_260fd0:
    // 0x260fd0: 0xc098364  jal         func_260D90
label_260fd4:
    if (ctx->pc == 0x260FD4u) {
        ctx->pc = 0x260FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260FD0u;
        // 0x260fd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260FD8u;
        goto label_260fd8;
    }
    ctx->pc = 0x260FD0u;
    SET_GPR_U32(ctx, 31, 0x260FD8u);
    ctx->pc = 0x260FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260FD0u;
    // 0x260fd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260D90u, 0x260FD0u, 0x260FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260FD8u;
label_260fd8:
    // 0x260fd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x260fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_260fdc:
    // 0x260fdc: 0xc093aa8  jal         func_24EAA0
label_260fe0:
    if (ctx->pc == 0x260FE0u) {
        ctx->pc = 0x260FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260FDCu;
        // 0x260fe0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260FE4u;
        goto label_260fe4;
    }
    ctx->pc = 0x260FDCu;
    SET_GPR_U32(ctx, 31, 0x260FE4u);
    ctx->pc = 0x260FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260FDCu;
    // 0x260fe0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x260FDCu, 0x260FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260FE4u;
label_260fe4:
    // 0x260fe4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x260fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_260fe8:
    // 0x260fe8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x260fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_260fec:
    // 0x260fec: 0xc093508  jal         func_24D420
label_260ff0:
    if (ctx->pc == 0x260FF0u) {
        ctx->pc = 0x260FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260FECu;
        // 0x260ff0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260FF4u;
        goto label_260ff4;
    }
    ctx->pc = 0x260FECu;
    SET_GPR_U32(ctx, 31, 0x260FF4u);
    ctx->pc = 0x260FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260FECu;
    // 0x260ff0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x260FECu, 0x260FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260FF4u;
label_260ff4:
    // 0x260ff4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x260ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_260ff8:
    // 0x260ff8: 0xc093938  jal         func_24E4E0
label_260ffc:
    if (ctx->pc == 0x260FFCu) {
        ctx->pc = 0x260FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260FF8u;
        // 0x260ffc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261000u;
        goto label_261000;
    }
    ctx->pc = 0x260FF8u;
    SET_GPR_U32(ctx, 31, 0x261000u);
    ctx->pc = 0x260FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260FF8u;
    // 0x260ffc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E4E0u, 0x260FF8u, 0x261000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261000u;
label_261000:
    // 0x261000: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x261000u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_261004:
    // 0x261004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x261004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_261008:
    // 0x261008: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x261008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_26100c:
    // 0x26100c: 0x8e0e0020  lw          $t6, 0x20($s0)
    ctx->pc = 0x26100cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_261010:
    // 0x261010: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x261010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_261014:
    // 0x261014: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x261014u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_261018:
    // 0x261018: 0x8da20038  lw          $v0, 0x38($t5)
    ctx->pc = 0x261018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 56)));
label_26101c:
    // 0x26101c: 0xaf2823  subu        $a1, $a1, $t7
    ctx->pc = 0x26101cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_261020:
    // 0x261020: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x261020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_261024:
    // 0x261024: 0x40f809  jalr        $v0
label_261028:
    if (ctx->pc == 0x261028u) {
        ctx->pc = 0x261028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261024u;
        // 0x261028: 0xce3023  subu        $a2, $a2, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26102Cu;
        goto label_26102c;
    }
    ctx->pc = 0x261024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26102Cu);
        ctx->pc = 0x261028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261024u;
        // 0x261028: 0xce3023  subu        $a2, $a2, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261024u, 0x26102Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26102Cu;
label_26102c:
    // 0x26102c: 0x8e0f0024  lw          $t7, 0x24($s0)
    ctx->pc = 0x26102cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_261030:
    // 0x261030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x261030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_261034:
    // 0x261034: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x261034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_261038:
    // 0x261038: 0xc097ef8  jal         func_25FBE0
label_26103c:
    if (ctx->pc == 0x26103Cu) {
        ctx->pc = 0x26103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261038u;
        // 0x26103c: 0xa1f10000  sb          $s1, 0x0($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261040u;
        goto label_261040;
    }
    ctx->pc = 0x261038u;
    SET_GPR_U32(ctx, 31, 0x261040u);
    ctx->pc = 0x26103Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261038u;
    // 0x26103c: 0xa1f10000  sb          $s1, 0x0($t7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FBE0u, 0x261038u, 0x261040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261040u;
label_261040:
    // 0x261040: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_261044:
    if (ctx->pc == 0x261044u) {
        ctx->pc = 0x261044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261040u;
        // 0x261044: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261048u;
        goto label_261048;
    }
    ctx->pc = 0x261040u;
    {
        const bool branch_taken_0x261040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261040u;
        // 0x261044: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261040) {
            ctx->pc = 0x260F98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260f98;
        }
    }
    ctx->pc = 0x261048u;
label_261048:
    // 0x261048: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
label_26104c:
    if (ctx->pc == 0x26104Cu) {
        ctx->pc = 0x26104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261048u;
        // 0x26104c: 0xab100b  movn        $v0, $a1, $t3 (Delay Slot)
        if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261050u;
        goto label_261050;
    }
    ctx->pc = 0x261048u;
    {
        const bool branch_taken_0x261048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261048u;
        // 0x26104c: 0xab100b  movn        $v0, $a1, $t3 (Delay Slot)
        if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261048) {
            ctx->pc = 0x260F98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260f98;
        }
    }
    ctx->pc = 0x261050u;
label_261050:
    // 0x261050: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x261050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_261054:
    // 0x261054: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x261054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_261058:
    // 0x261058: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x261058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_26105c:
    // 0x26105c: 0xc093508  jal         func_24D420
label_261060:
    if (ctx->pc == 0x261060u) {
        ctx->pc = 0x261060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26105Cu;
        // 0x261060: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261064u;
        goto label_261064;
    }
    ctx->pc = 0x26105Cu;
    SET_GPR_U32(ctx, 31, 0x261064u);
    ctx->pc = 0x261060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26105Cu;
    // 0x261060: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x26105Cu, 0x261064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261064u;
label_261064:
    // 0x261064: 0x10000003  b           . + 4 + (0x3 << 2)
label_261068:
    if (ctx->pc == 0x261068u) {
        ctx->pc = 0x261068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261064u;
        // 0x261068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26106Cu;
        goto label_26106c;
    }
    ctx->pc = 0x261064u;
    {
        const bool branch_taken_0x261064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261064u;
        // 0x261068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261064) {
            ctx->pc = 0x261074u;
            goto label_261074;
        }
    }
    ctx->pc = 0x26106Cu;
label_26106c:
    // 0x26106c: 0xc07ae84  jal         func_1EBA10
label_261070:
    if (ctx->pc == 0x261070u) {
        ctx->pc = 0x261074u;
        goto label_261074;
    }
    ctx->pc = 0x26106Cu;
    SET_GPR_U32(ctx, 31, 0x261074u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x26106Cu, 0x261074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261074u;
label_261074:
    // 0x261074: 0xc07e820  jal         func_1FA080
label_261078:
    if (ctx->pc == 0x261078u) {
        ctx->pc = 0x26107Cu;
        goto label_26107c;
    }
    ctx->pc = 0x261074u;
    SET_GPR_U32(ctx, 31, 0x26107Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x261074u, 0x26107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26107Cu;
label_26107c:
    // 0x26107c: 0x0  nop
    ctx->pc = 0x26107cu;
    // NOP
    ctx->pc = 0x261080u;
}
