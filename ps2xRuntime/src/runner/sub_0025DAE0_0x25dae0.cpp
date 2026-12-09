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

// Function: sub_0025DAE0
// Address: 0x25dae0 - 0x25dcd0
void sub_0025DAE0_0x25dae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025DAE0_0x25dae0");
#endif

    switch (ctx->pc) {
        case 0x25db48u: goto label_25db48;
        case 0x25db4cu: goto label_25db4c;
        case 0x25db70u: goto label_25db70;
        case 0x25db78u: goto label_25db78;
        case 0x25dba4u: goto label_25dba4;
        case 0x25dbacu: goto label_25dbac;
        case 0x25dbc8u: goto label_25dbc8;
        case 0x25dbfcu: goto label_25dbfc;
        case 0x25dc1cu: goto label_25dc1c;
        case 0x25dc34u: goto label_25dc34;
        case 0x25dc50u: goto label_25dc50;
        case 0x25dc6cu: goto label_25dc6c;
        case 0x25dc74u: goto label_25dc74;
        case 0x25dc88u: goto label_25dc88;
        case 0x25dc90u: goto label_25dc90;
        case 0x25dca4u: goto label_25dca4;
        case 0x25dcacu: goto label_25dcac;
        case 0x25dcc4u: goto label_25dcc4;
        case 0x25dcccu: goto label_25dccc;
        default: break;
    }

    ctx->pc = 0x25dae0u;

    // 0x25dae0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25dae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25dae4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x25dae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x25dae8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x25dae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x25daec: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x25daecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x25daf0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25daf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25daf4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x25daf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x25daf8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25daf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dafc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x25dafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x25db00: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x25db00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x25db04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25db04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25db08: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x25db08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25db0c: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x25db0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25db10: 0x11cf0017  beq         $t6, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x25DB10u;
    {
        const bool branch_taken_0x25db10 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x25DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB10u;
        // 0x25db14: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25db10) {
            ctx->pc = 0x25DB70u;
            goto label_25db70;
        }
    }
    ctx->pc = 0x25DB18u;
    // 0x25db18: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x25DB18u;
    {
        const bool branch_taken_0x25db18 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB18u;
        // 0x25db1c: 0x25c6fffc  addiu       $a2, $t6, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25db18) {
            ctx->pc = 0x25DB28u;
            goto label_25db28;
        }
    }
    ctx->pc = 0x25DB20u;
    // 0x25db20: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x25db20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x25db24: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x25db24u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_25db28:
    // 0x25db28: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x25db28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x25db2c: 0xd33023  subu        $a2, $a2, $s3
    ctx->pc = 0x25db2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x25db30: 0x25cf0004  addiu       $t7, $t6, 0x4
    ctx->pc = 0x25db30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x25db34: 0x63083  sra         $a2, $a2, 2
    ctx->pc = 0x25db34u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    // 0x25db38: 0xae4f0004  sw          $t7, 0x4($s2)
    ctx->pc = 0x25db38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
    // 0x25db3c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x25db3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x25db40: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25DB40u;
    SET_GPR_U32(ctx, 31, 0x25DB48u);
    ctx->pc = 0x25DB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DB40u;
    // 0x25db44: 0x1c62023  subu        $a0, $t6, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25DB40u, 0x25DB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DB48u;
label_25db48:
    // 0x25db48: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x25db48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
label_25db4c:
    // 0x25db4c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x25db4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25db50: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x25db50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25db54: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x25db54u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25db58: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x25db58u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25db5c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x25db5cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25db60: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x25db60u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x25db64: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x25db64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25db68: 0x3e00008  jr          $ra
    ctx->pc = 0x25DB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB68u;
        // 0x25db6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DB70u;
label_25db70:
    // 0x25db70: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25DB70u;
    SET_GPR_U32(ctx, 31, 0x25DB78u);
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25DB70u, 0x25DB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DB78u;
label_25db78:
    // 0x25db78: 0x27840  sll         $t7, $v0, 1
    ctx->pc = 0x25db78u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x25db7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25db7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25db80: 0x1e2200b  movn        $a0, $t7, $v0
    ctx->pc = 0x25db80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 15));
    // 0x25db84: 0x10800047  beqz        $a0, . + 4 + (0x47 << 2)
    ctx->pc = 0x25DB84u;
    {
        const bool branch_taken_0x25db84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB84u;
        // 0x25db88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25db84) {
            ctx->pc = 0x25DCA4u;
            goto label_25dca4;
        }
    }
    ctx->pc = 0x25DB8Cu;
    // 0x25db8c: 0x4a880  sll         $s5, $a0, 2
    ctx->pc = 0x25db8cu;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25db90: 0x2eaf0081  sltiu       $t7, $s5, 0x81
    ctx->pc = 0x25db90u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x25db94: 0x15e00027  bnez        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x25DB94u;
    {
        const bool branch_taken_0x25db94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB94u;
        // 0x25db98: 0x26b0000f  addiu       $s0, $s5, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25db94) {
            ctx->pc = 0x25DC34u;
            goto label_25dc34;
        }
    }
    ctx->pc = 0x25DB9Cu;
    // 0x25db9c: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x25DB9Cu;
    SET_GPR_U32(ctx, 31, 0x25DBA4u);
    ctx->pc = 0x25DBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DB9Cu;
    // 0x25dba0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x25DB9Cu, 0x25DBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DBA4u;
label_25dba4:
    // 0x25dba4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25dba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dba8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25dba8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25dbac:
    // 0x25dbac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25dbacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25dbb0: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x25dbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25dbb4: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x25dbb4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25dbb8: 0x2658023  subu        $s0, $s3, $a1
    ctx->pc = 0x25dbb8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x25dbbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25dbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dbc0: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25DBC0u;
    SET_GPR_U32(ctx, 31, 0x25DBC8u);
    ctx->pc = 0x25DBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DBC0u;
    // 0x25dbc4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25DBC0u, 0x25DBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DBC8u;
label_25dbc8:
    // 0x25dbc8: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x25dbc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x25dbcc: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25DBCCu;
    {
        const bool branch_taken_0x25dbcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25dbcc) {
            ctx->pc = 0x25DBD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25DBCCu;
            // 0x25dbd0: 0x8e4f0004  lw          $t7, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25DBE0u;
            goto label_25dbe0;
        }
    }
    ctx->pc = 0x25DBD4u;
    // 0x25dbd4: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x25dbd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x25dbd8: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25dbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25dbdc: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x25dbdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_25dbe0:
    // 0x25dbe0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x25dbe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x25dbe4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25dbe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dbe8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25dbe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dbec: 0x1f37823  subu        $t7, $t7, $s3
    ctx->pc = 0x25dbecu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x25dbf0: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x25dbf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dbf4: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25DBF4u;
    SET_GPR_U32(ctx, 31, 0x25DBFCu);
    ctx->pc = 0x25DBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DBF4u;
    // 0x25dbf8: 0x22f8021  addu        $s0, $s1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25DBF4u, 0x25DBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DBFCu;
label_25dbfc:
    // 0x25dbfc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x25dbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25dc00: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x25dc00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x25dc04: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x25dc04u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x25dc08: 0xf2883  sra         $a1, $t7, 2
    ctx->pc = 0x25dc08u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 2));
    // 0x25dc0c: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25DC0Cu;
    {
        const bool branch_taken_0x25dc0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC0Cu;
        // 0x25dc10: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc0c) {
            ctx->pc = 0x25DC20u;
            goto label_25dc20;
        }
    }
    ctx->pc = 0x25DC14u;
    // 0x25dc14: 0xc094590  jal         func_251640
    ctx->pc = 0x25DC14u;
    SET_GPR_U32(ctx, 31, 0x25DC1Cu);
    ctx->pc = 0x25DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DC14u;
    // 0x25dc18: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x25DC14u, 0x25DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DC1Cu;
label_25dc1c:
    // 0x25dc1c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x25dc1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25dc20:
    // 0x25dc20: 0x1f57021  addu        $t6, $t7, $s5
    ctx->pc = 0x25dc20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x25dc24: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x25dc24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x25dc28: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x25dc28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x25dc2c: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x25DC2Cu;
    {
        const bool branch_taken_0x25dc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC2Cu;
        // 0x25dc30: 0xae4e0008  sw          $t6, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc2c) {
            ctx->pc = 0x25DB4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25db4c;
        }
    }
    ctx->pc = 0x25DC34u;
label_25dc34:
    // 0x25dc34: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x25dc34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x25dc38: 0x107102  srl         $t6, $s0, 4
    ctx->pc = 0x25dc38u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
    // 0x25dc3c: 0x25ef3770  addiu       $t7, $t7, 0x3770
    ctx->pc = 0x25dc3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14192));
    // 0x25dc40: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x25dc40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x25dc44: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x25dc44u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x25dc48: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x25DC48u;
    SET_GPR_U32(ctx, 31, 0x25DC50u);
    ctx->pc = 0x25DC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DC48u;
    // 0x25dc4c: 0x1cf8821  addu        $s1, $t6, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x25DC48u, 0x25DC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DC50u;
label_25dc50:
    // 0x25dc50: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x25dc50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x25dc54: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x25dc54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25dc58: 0x15c0000d  bnez        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x25DC58u;
    {
        const bool branch_taken_0x25dc58 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC58u;
        // 0x25dc5c: 0xade2990c  sw          $v0, -0x66F4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294940940), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc58) {
            ctx->pc = 0x25DC90u;
            goto label_25dc90;
        }
    }
    ctx->pc = 0x25DC60u;
    // 0x25dc60: 0x2404fff0  addiu       $a0, $zero, -0x10
    ctx->pc = 0x25dc60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x25dc64: 0xc09b37a  jal         func_26CDE8
    ctx->pc = 0x25DC64u;
    SET_GPR_U32(ctx, 31, 0x25DC6Cu);
    ctx->pc = 0x25DC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DC64u;
    // 0x25dc68: 0x2042024  and         $a0, $s0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CDE8u, 0x25DC64u, 0x25DC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DC6Cu;
label_25dc6c:
    // 0x25dc6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25dc6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dc70: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x25dc70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_25dc74:
    // 0x25dc74: 0x8dee990c  lw          $t6, -0x66F4($t7)
    ctx->pc = 0x25dc74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294940940)));
    // 0x25dc78: 0x51c0ffcc  beql        $t6, $zero, . + 4 + (-0x34 << 2)
    ctx->pc = 0x25DC78u;
    {
        const bool branch_taken_0x25dc78 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x25dc78) {
            ctx->pc = 0x25DC7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25DC78u;
            // 0x25dc7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25DBACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25dbac;
        }
    }
    ctx->pc = 0x25DC80u;
    // 0x25dc80: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x25DC80u;
    SET_GPR_U32(ctx, 31, 0x25DC88u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x25DC80u, 0x25DC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DC88u;
label_25dc88:
    // 0x25dc88: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x25DC88u;
    {
        const bool branch_taken_0x25dc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC88u;
        // 0x25dc8c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc88) {
            ctx->pc = 0x25DBACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25dbac;
        }
    }
    ctx->pc = 0x25DC90u;
label_25dc90:
    // 0x25dc90: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x25dc90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x25dc94: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x25dc94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dc98: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25dc98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25dc9c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x25DC9Cu;
    {
        const bool branch_taken_0x25dc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC9Cu;
        // 0x25dca0: 0x3c0f0046  lui         $t7, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc9c) {
            ctx->pc = 0x25DC74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25dc74;
        }
    }
    ctx->pc = 0x25DCA4u;
label_25dca4:
    // 0x25dca4: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x25DCA4u;
    {
        const bool branch_taken_0x25dca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DCA4u;
        // 0x25dca8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dca4) {
            ctx->pc = 0x25DBACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25dbac;
        }
    }
    ctx->pc = 0x25DCACu;
label_25dcac:
    // 0x25dcac: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x25dcacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x25dcb0: 0x8dee990c  lw          $t6, -0x66F4($t7)
    ctx->pc = 0x25dcb0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x45990Cu));
    // 0x25dcb4: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x25DCB4u;
    {
        const bool branch_taken_0x25dcb4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DCB4u;
        // 0x25dcb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dcb4) {
            ctx->pc = 0x25DCC4u;
            goto label_25dcc4;
        }
    }
    ctx->pc = 0x25DCBCu;
    // 0x25dcbc: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x25DCBCu;
    SET_GPR_U32(ctx, 31, 0x25DCC4u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x25DCBCu, 0x25DCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DCC4u;
label_25dcc4:
    // 0x25dcc4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25DCC4u;
    SET_GPR_U32(ctx, 31, 0x25DCCCu);
    ctx->pc = 0x25DCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DCC4u;
    // 0x25dcc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25DCC4u, 0x25DCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DCCCu;
label_25dccc:
    // 0x25dccc: 0x0  nop
    ctx->pc = 0x25dcccu;
    // NOP
    ctx->pc = 0x25dcd0u;
}
