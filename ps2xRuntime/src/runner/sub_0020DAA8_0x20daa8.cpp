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

// Function: sub_0020DAA8
// Address: 0x20daa8 - 0x20db78
void sub_0020DAA8_0x20daa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020DAA8_0x20daa8");
#endif

    switch (ctx->pc) {
        case 0x20daa8u: goto label_20daa8;
        case 0x20daacu: goto label_20daac;
        case 0x20dab0u: goto label_20dab0;
        case 0x20dab4u: goto label_20dab4;
        case 0x20dab8u: goto label_20dab8;
        case 0x20dabcu: goto label_20dabc;
        case 0x20dac0u: goto label_20dac0;
        case 0x20dac4u: goto label_20dac4;
        case 0x20dac8u: goto label_20dac8;
        case 0x20daccu: goto label_20dacc;
        case 0x20dad0u: goto label_20dad0;
        case 0x20dad4u: goto label_20dad4;
        case 0x20dad8u: goto label_20dad8;
        case 0x20dadcu: goto label_20dadc;
        case 0x20dae0u: goto label_20dae0;
        case 0x20dae4u: goto label_20dae4;
        case 0x20dae8u: goto label_20dae8;
        case 0x20daecu: goto label_20daec;
        case 0x20daf0u: goto label_20daf0;
        case 0x20daf4u: goto label_20daf4;
        case 0x20daf8u: goto label_20daf8;
        case 0x20dafcu: goto label_20dafc;
        case 0x20db00u: goto label_20db00;
        case 0x20db04u: goto label_20db04;
        case 0x20db08u: goto label_20db08;
        case 0x20db0cu: goto label_20db0c;
        case 0x20db10u: goto label_20db10;
        case 0x20db14u: goto label_20db14;
        case 0x20db18u: goto label_20db18;
        case 0x20db1cu: goto label_20db1c;
        case 0x20db20u: goto label_20db20;
        case 0x20db24u: goto label_20db24;
        case 0x20db28u: goto label_20db28;
        case 0x20db2cu: goto label_20db2c;
        case 0x20db30u: goto label_20db30;
        case 0x20db34u: goto label_20db34;
        case 0x20db38u: goto label_20db38;
        case 0x20db3cu: goto label_20db3c;
        case 0x20db40u: goto label_20db40;
        case 0x20db44u: goto label_20db44;
        case 0x20db48u: goto label_20db48;
        case 0x20db4cu: goto label_20db4c;
        case 0x20db50u: goto label_20db50;
        case 0x20db54u: goto label_20db54;
        case 0x20db58u: goto label_20db58;
        case 0x20db5cu: goto label_20db5c;
        case 0x20db60u: goto label_20db60;
        case 0x20db64u: goto label_20db64;
        case 0x20db68u: goto label_20db68;
        case 0x20db6cu: goto label_20db6c;
        case 0x20db70u: goto label_20db70;
        case 0x20db74u: goto label_20db74;
        default: break;
    }

    ctx->pc = 0x20daa8u;

label_20daa8:
    // 0x20daa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20daa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_20daac:
    // 0x20daac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x20daacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_20dab0:
    // 0x20dab0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x20dab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_20dab4:
    // 0x20dab4: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x20dab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
label_20dab8:
    // 0x20dab8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20dab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_20dabc:
    // 0x20dabc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20dabcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20dac0:
    // 0x20dac0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20dac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_20dac4:
    // 0x20dac4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20dac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_20dac8:
    // 0x20dac8: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x20dac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_20dacc:
    // 0x20dacc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_20dad0:
    if (ctx->pc == 0x20DAD0u) {
        ctx->pc = 0x20DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DACCu;
        // 0x20dad0: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x20DAD4u;
        goto label_20dad4;
    }
    ctx->pc = 0x20DACCu;
    {
        const bool branch_taken_0x20dacc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x20DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DACCu;
        // 0x20dad0: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dacc) {
            ctx->pc = 0x20DAF4u;
            goto label_20daf4;
        }
    }
    ctx->pc = 0x20DAD4u;
label_20dad4:
    // 0x20dad4: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_20dad8:
    if (ctx->pc == 0x20DAD8u) {
        ctx->pc = 0x20DAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DAD4u;
        // 0x20dad8: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20DADCu;
        goto label_20dadc;
    }
    ctx->pc = 0x20DAD4u;
    {
        const bool branch_taken_0x20dad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DAD4u;
        // 0x20dad8: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dad4) {
            ctx->pc = 0x20DB3Cu;
            goto label_20db3c;
        }
    }
    ctx->pc = 0x20DADCu;
label_20dadc:
    // 0x20dadc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x20dadcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_20dae0:
    // 0x20dae0: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x20dae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_20dae4:
    // 0x20dae4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_20dae8:
    if (ctx->pc == 0x20DAE8u) {
        ctx->pc = 0x20DAECu;
        goto label_20daec;
    }
    ctx->pc = 0x20DAE4u;
    {
        const bool branch_taken_0x20dae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20dae4) {
            ctx->pc = 0x20DB2Cu;
            goto label_20db2c;
        }
    }
    ctx->pc = 0x20DAECu;
label_20daec:
    // 0x20daec: 0x10000014  b           . + 4 + (0x14 << 2)
label_20daf0:
    if (ctx->pc == 0x20DAF0u) {
        ctx->pc = 0x20DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DAECu;
        // 0x20daf0: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20DAF4u;
        goto label_20daf4;
    }
    ctx->pc = 0x20DAECu;
    {
        const bool branch_taken_0x20daec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DAECu;
        // 0x20daf0: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20daec) {
            ctx->pc = 0x20DB40u;
            goto label_20db40;
        }
    }
    ctx->pc = 0x20DAF4u;
label_20daf4:
    // 0x20daf4: 0x8e51001c  lw          $s1, 0x1C($s2)
    ctx->pc = 0x20daf4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_20daf8:
    // 0x20daf8: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x20daf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_20dafc:
    // 0x20dafc: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_20db00:
    if (ctx->pc == 0x20DB00u) {
        ctx->pc = 0x20DB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DAFCu;
        // 0x20db00: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20DB04u;
        goto label_20db04;
    }
    ctx->pc = 0x20DAFCu;
    {
        const bool branch_taken_0x20dafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20dafc) {
            ctx->pc = 0x20DB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DAFCu;
            // 0x20db00: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DB40u;
            goto label_20db40;
        }
    }
    ctx->pc = 0x20DB04u;
label_20db04:
    // 0x20db04: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x20db04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_20db08:
    // 0x20db08: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x20db08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_20db0c:
    // 0x20db0c: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x20db0cu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20db10:
    // 0x20db10: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x20db10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_20db14:
    // 0x20db14: 0x40f809  jalr        $v0
label_20db18:
    if (ctx->pc == 0x20DB18u) {
        ctx->pc = 0x20DB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB14u;
        // 0x20db18: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20DB1Cu;
        goto label_20db1c;
    }
    ctx->pc = 0x20DB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20DB1Cu);
        ctx->pc = 0x20DB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB14u;
        // 0x20db18: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DB14u, 0x20DB1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20DB1Cu;
label_20db1c:
    // 0x20db1c: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x20db1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_20db20:
    // 0x20db20: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x20db20u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20db24:
    // 0x20db24: 0x10000005  b           . + 4 + (0x5 << 2)
label_20db28:
    if (ctx->pc == 0x20DB28u) {
        ctx->pc = 0x20DB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB24u;
        // 0x20db28: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20DB2Cu;
        goto label_20db2c;
    }
    ctx->pc = 0x20DB24u;
    {
        const bool branch_taken_0x20db24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB24u;
        // 0x20db28: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20db24) {
            ctx->pc = 0x20DB3Cu;
            goto label_20db3c;
        }
    }
    ctx->pc = 0x20DB2Cu;
label_20db2c:
    // 0x20db2c: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x20db2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_20db30:
    // 0x20db30: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x20db30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_20db34:
    // 0x20db34: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x20db34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_20db38:
    // 0x20db38: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x20db38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
label_20db3c:
    // 0x20db3c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x20db3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_20db40:
    // 0x20db40: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
label_20db44:
    if (ctx->pc == 0x20DB44u) {
        ctx->pc = 0x20DB48u;
        goto label_20db48;
    }
    ctx->pc = 0x20DB40u;
    {
        const bool branch_taken_0x20db40 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x20db40) {
            ctx->pc = 0x20DB50u;
            goto label_20db50;
        }
    }
    ctx->pc = 0x20DB48u;
label_20db48:
    // 0x20db48: 0xc082914  jal         func_20A450
label_20db4c:
    if (ctx->pc == 0x20DB4Cu) {
        ctx->pc = 0x20DB50u;
        goto label_20db50;
    }
    ctx->pc = 0x20DB48u;
    SET_GPR_U32(ctx, 31, 0x20DB50u);
    ctx->pc = 0x20A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A450u, 0x20DB48u, 0x20DB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DB50u;
label_20db50:
    // 0x20db50: 0xc083686  jal         func_20DA18
label_20db54:
    if (ctx->pc == 0x20DB54u) {
        ctx->pc = 0x20DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB50u;
        // 0x20db54: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20DB58u;
        goto label_20db58;
    }
    ctx->pc = 0x20DB50u;
    SET_GPR_U32(ctx, 31, 0x20DB58u);
    ctx->pc = 0x20DB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DB50u;
    // 0x20db54: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DA18u, 0x20DB50u, 0x20DB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DB58u;
label_20db58:
    // 0x20db58: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x20db58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_20db5c:
    // 0x20db5c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20db5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_20db60:
    // 0x20db60: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x20db60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_20db64:
    // 0x20db64: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20db64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_20db68:
    // 0x20db68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20db68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20db6c:
    // 0x20db6c: 0x3e00008  jr          $ra
label_20db70:
    if (ctx->pc == 0x20DB70u) {
        ctx->pc = 0x20DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB6Cu;
        // 0x20db70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20DB74u;
        goto label_20db74;
    }
    ctx->pc = 0x20DB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB6Cu;
        // 0x20db70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DB74u;
label_20db74:
    // 0x20db74: 0x0  nop
    ctx->pc = 0x20db74u;
    // NOP
    ctx->pc = 0x20db78u;
}
