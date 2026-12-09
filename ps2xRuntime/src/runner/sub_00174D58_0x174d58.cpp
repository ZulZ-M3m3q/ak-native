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

// Function: sub_00174D58
// Address: 0x174d58 - 0x174ff0
void sub_00174D58_0x174d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174D58_0x174d58");
#endif

    switch (ctx->pc) {
        case 0x174e08u: goto label_174e08;
        case 0x174e18u: goto label_174e18;
        case 0x174ea0u: goto label_174ea0;
        case 0x174ee0u: goto label_174ee0;
        case 0x174f28u: goto label_174f28;
        case 0x174f70u: goto label_174f70;
        default: break;
    }

    ctx->pc = 0x174d58u;

    // 0x174d58: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x174d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x174d5c: 0x24afffff  addiu       $t7, $a1, -0x1
    ctx->pc = 0x174d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x174d60: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x174d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x174d64: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x174d64u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x174d68: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x174d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x174d6c: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x174d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x174d70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x174d70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d74: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x174d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x174d78: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x174d78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d7c: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x174d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x174d80: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x174d80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d84: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x174d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x174d88: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x174d88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174d8c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x174d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x174d90: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x174D90u;
    {
        const bool branch_taken_0x174d90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x174D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174D90u;
        // 0x174d94: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174d90) {
            ctx->pc = 0x174DC4u;
            goto label_174dc4;
        }
    }
    ctx->pc = 0x174D98u;
    // 0x174d98: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x174d98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x174d9c: 0x10af0009  beq         $a1, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x174D9Cu;
    {
        const bool branch_taken_0x174d9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x174DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174D9Cu;
        // 0x174da0: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174d9c) {
            ctx->pc = 0x174DC4u;
            goto label_174dc4;
        }
    }
    ctx->pc = 0x174DA4u;
    // 0x174da4: 0x10af0007  beq         $a1, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x174DA4u;
    {
        const bool branch_taken_0x174da4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x174DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DA4u;
        // 0x174da8: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174da4) {
            ctx->pc = 0x174DC4u;
            goto label_174dc4;
        }
    }
    ctx->pc = 0x174DACu;
    // 0x174dac: 0x10af0005  beq         $a1, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x174DACu;
    {
        const bool branch_taken_0x174dac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x174DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DACu;
        // 0x174db0: 0x240f0020  addiu       $t7, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174dac) {
            ctx->pc = 0x174DC4u;
            goto label_174dc4;
        }
    }
    ctx->pc = 0x174DB4u;
    // 0x174db4: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x174DB4u;
    {
        const bool branch_taken_0x174db4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x174DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DB4u;
        // 0x174db8: 0x240f0040  addiu       $t7, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174db4) {
            ctx->pc = 0x174DC4u;
            goto label_174dc4;
        }
    }
    ctx->pc = 0x174DBCu;
    // 0x174dbc: 0x14af0083  bne         $a1, $t7, . + 4 + (0x83 << 2)
    ctx->pc = 0x174DBCu;
    {
        const bool branch_taken_0x174dbc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x174DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DBCu;
        // 0x174dc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174dbc) {
            ctx->pc = 0x174FCCu;
            goto label_174fcc;
        }
    }
    ctx->pc = 0x174DC4u;
label_174dc4:
    // 0x174dc4: 0x264fffff  addiu       $t7, $s2, -0x1
    ctx->pc = 0x174dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x174dc8: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x174dc8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x174dcc: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x174DCCu;
    {
        const bool branch_taken_0x174dcc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x174DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DCCu;
        // 0x174dd0: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174dcc) {
            ctx->pc = 0x174DF4u;
            goto label_174df4;
        }
    }
    ctx->pc = 0x174DD4u;
    // 0x174dd4: 0x124f0007  beq         $s2, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x174DD4u;
    {
        const bool branch_taken_0x174dd4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x174DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DD4u;
        // 0x174dd8: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174dd4) {
            ctx->pc = 0x174DF4u;
            goto label_174df4;
        }
    }
    ctx->pc = 0x174DDCu;
    // 0x174ddc: 0x124f0005  beq         $s2, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x174DDCu;
    {
        const bool branch_taken_0x174ddc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x174DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DDCu;
        // 0x174de0: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174ddc) {
            ctx->pc = 0x174DF4u;
            goto label_174df4;
        }
    }
    ctx->pc = 0x174DE4u;
    // 0x174de4: 0x124f0003  beq         $s2, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x174DE4u;
    {
        const bool branch_taken_0x174de4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x174DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DE4u;
        // 0x174de8: 0x240f0020  addiu       $t7, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174de4) {
            ctx->pc = 0x174DF4u;
            goto label_174df4;
        }
    }
    ctx->pc = 0x174DECu;
    // 0x174dec: 0x164f0077  bne         $s2, $t7, . + 4 + (0x77 << 2)
    ctx->pc = 0x174DECu;
    {
        const bool branch_taken_0x174dec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x174DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DECu;
        // 0x174df0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174dec) {
            ctx->pc = 0x174FCCu;
            goto label_174fcc;
        }
    }
    ctx->pc = 0x174DF4u;
label_174df4:
    // 0x174df4: 0x1aa00075  blez        $s5, . + 4 + (0x75 << 2)
    ctx->pc = 0x174DF4u;
    {
        const bool branch_taken_0x174df4 = (GPR_S64(ctx, 21) <= 0);
        ctx->pc = 0x174DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174DF4u;
        // 0x174df8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174df4) {
            ctx->pc = 0x174FCCu;
            goto label_174fcc;
        }
    }
    ctx->pc = 0x174DFCu;
    // 0x174dfc: 0x2404fff2  addiu       $a0, $zero, -0xE
    ctx->pc = 0x174dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
    // 0x174e00: 0xc068d2e  jal         func_1A34B8
    ctx->pc = 0x174E00u;
    SET_GPR_U32(ctx, 31, 0x174E08u);
    ctx->pc = 0x174E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174E00u;
    // 0x174e04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A34B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A34B8u, 0x174E00u, 0x174E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174E08u;
label_174e08:
    // 0x174e08: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x174e08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174e0c: 0x2404fff1  addiu       $a0, $zero, -0xF
    ctx->pc = 0x174e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
    // 0x174e10: 0xc068d2e  jal         func_1A34B8
    ctx->pc = 0x174E10u;
    SET_GPR_U32(ctx, 31, 0x174E18u);
    ctx->pc = 0x174E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174E10u;
    // 0x174e14: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A34B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A34B8u, 0x174E10u, 0x174E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174E18u;
label_174e18:
    // 0x174e18: 0x214a00b  movn        $s4, $s0, $s4
    ctx->pc = 0x174e18u;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
    // 0x174e1c: 0x8faf0038  lw          $t7, 0x38($sp)
    ctx->pc = 0x174e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x174e20: 0x240d0800  addiu       $t5, $zero, 0x800
    ctx->pc = 0x174e20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x174e24: 0x8fae0034  lw          $t6, 0x34($sp)
    ctx->pc = 0x174e24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x174e28: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x174e28u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174e2c: 0x25ef001f  addiu       $t7, $t7, 0x1F
    ctx->pc = 0x174e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31));
    // 0x174e30: 0xf3942  srl         $a3, $t7, 5
    ctx->pc = 0x174e30u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
    // 0x174e34: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x174e34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
    // 0x174e38: 0x24ef0001  addiu       $t7, $a3, 0x1
    ctx->pc = 0x174e38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x174e3c: 0xae270024  sw          $a3, 0x24($s1)
    ctx->pc = 0x174e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 7));
    // 0x174e40: 0x25ce003f  addiu       $t6, $t6, 0x3F
    ctx->pc = 0x174e40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 63));
    // 0x174e44: 0xf3043  sra         $a2, $t7, 1
    ctx->pc = 0x174e44u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 15), 1));
    // 0x174e48: 0xe4182  srl         $t0, $t6, 6
    ctx->pc = 0x174e48u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 14), 6));
    // 0x174e4c: 0x77900  sll         $t7, $a3, 4
    ctx->pc = 0x174e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x174e50: 0x87140  sll         $t6, $t0, 5
    ctx->pc = 0x174e50u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 8), 5));
    // 0x174e54: 0xae280020  sw          $t0, 0x20($s1)
    ctx->pc = 0x174e54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 8));
    // 0x174e58: 0x1af7823  subu        $t7, $t5, $t7
    ctx->pc = 0x174e58u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x174e5c: 0xae280028  sw          $t0, 0x28($s1)
    ctx->pc = 0x174e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 8));
    // 0x174e60: 0x24cb0001  addiu       $t3, $a2, 0x1
    ctx->pc = 0x174e60u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x174e64: 0xae2f00c8  sw          $t7, 0xC8($s1)
    ctx->pc = 0x174e64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 200), GPR_U32(ctx, 15));
    // 0x174e68: 0x1ae6823  subu        $t5, $t5, $t6
    ctx->pc = 0x174e68u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x174e6c: 0xae2b002c  sw          $t3, 0x2C($s1)
    ctx->pc = 0x174e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 11));
    // 0x174e70: 0x84980  sll         $t1, $t0, 6
    ctx->pc = 0x174e70u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 8), 6));
    // 0x174e74: 0xae2d00c4  sw          $t5, 0xC4($s1)
    ctx->pc = 0x174e74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 13));
    // 0x174e78: 0xb6140  sll         $t4, $t3, 5
    ctx->pc = 0x174e78u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
    // 0x174e7c: 0xae290000  sw          $t1, 0x0($s1)
    ctx->pc = 0x174e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 9));
    // 0x174e80: 0x77140  sll         $t6, $a3, 5
    ctx->pc = 0x174e80u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x174e84: 0xae2c000c  sw          $t4, 0xC($s1)
    ctx->pc = 0x174e84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 12));
    // 0x174e88: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x174e88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x174e8c: 0x209802b  sltu        $s0, $s0, $t1
    ctx->pc = 0x174e8cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x174e90: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x174E90u;
    {
        const bool branch_taken_0x174e90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x174E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E90u;
        // 0x174e94: 0xae290008  sw          $t1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174e90) {
            ctx->pc = 0x174EC0u;
            goto label_174ec0;
        }
    }
    ctx->pc = 0x174E98u;
    // 0x174e98: 0x120682d  daddu       $t5, $t1, $zero
    ctx->pc = 0x174e98u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174e9c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x174e9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_174ea0:
    // 0x174ea0: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x174ea0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x174ea4: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x174ea4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x174ea8: 0x0  nop
    ctx->pc = 0x174ea8u;
    // NOP
    // 0x174eac: 0x0  nop
    ctx->pc = 0x174eacu;
    // NOP
    // 0x174eb0: 0x0  nop
    ctx->pc = 0x174eb0u;
    // NOP
    // 0x174eb4: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174EB4u;
    {
        const bool branch_taken_0x174eb4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x174EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174EB4u;
        // 0x174eb8: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174eb4) {
            ctx->pc = 0x174EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174ea0;
        }
    }
    ctx->pc = 0x174EBCu;
    // 0x174ebc: 0xae2e0010  sw          $t6, 0x10($s1)
    ctx->pc = 0x174ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 14));
label_174ec0:
    // 0x174ec0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x174ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174ec4: 0xae2a0010  sw          $t2, 0x10($s1)
    ctx->pc = 0x174ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 10));
    // 0x174ec8: 0x8e2d0004  lw          $t5, 0x4($s1)
    ctx->pc = 0x174ec8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x174ecc: 0xae2f0014  sw          $t7, 0x14($s1)
    ctx->pc = 0x174eccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
    // 0x174ed0: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x174ed0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x174ed4: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x174ED4u;
    {
        const bool branch_taken_0x174ed4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x174ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174ED4u;
        // 0x174ed8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174ed4) {
            ctx->pc = 0x174F00u;
            goto label_174f00;
        }
    }
    ctx->pc = 0x174EDCu;
    // 0x174edc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x174edcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_174ee0:
    // 0x174ee0: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x174ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x174ee4: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x174ee4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x174ee8: 0x0  nop
    ctx->pc = 0x174ee8u;
    // NOP
    // 0x174eec: 0x0  nop
    ctx->pc = 0x174eecu;
    // NOP
    // 0x174ef0: 0x0  nop
    ctx->pc = 0x174ef0u;
    // NOP
    // 0x174ef4: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174EF4u;
    {
        const bool branch_taken_0x174ef4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x174EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174EF4u;
        // 0x174ef8: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174ef4) {
            ctx->pc = 0x174EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174ee0;
        }
    }
    ctx->pc = 0x174EFCu;
    // 0x174efc: 0xae2e0014  sw          $t6, 0x14($s1)
    ctx->pc = 0x174efcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 14));
label_174f00:
    // 0x174f00: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x174f00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174f04: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x174f04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x174f08: 0xae2a0014  sw          $t2, 0x14($s1)
    ctx->pc = 0x174f08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 10));
    // 0x174f0c: 0x8e2d000c  lw          $t5, 0xC($s1)
    ctx->pc = 0x174f0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x174f10: 0xae2f001c  sw          $t7, 0x1C($s1)
    ctx->pc = 0x174f10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 15));
    // 0x174f14: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x174f14u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174f18: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x174f18u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x174f1c: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x174F1Cu;
    {
        const bool branch_taken_0x174f1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x174F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F1Cu;
        // 0x174f20: 0xae2e0018  sw          $t6, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174f1c) {
            ctx->pc = 0x174F48u;
            goto label_174f48;
        }
    }
    ctx->pc = 0x174F24u;
    // 0x174f24: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x174f24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_174f28:
    // 0x174f28: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x174f28u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x174f2c: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x174f2cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x174f30: 0x0  nop
    ctx->pc = 0x174f30u;
    // NOP
    // 0x174f34: 0x0  nop
    ctx->pc = 0x174f34u;
    // NOP
    // 0x174f38: 0x0  nop
    ctx->pc = 0x174f38u;
    // NOP
    // 0x174f3c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174F3Cu;
    {
        const bool branch_taken_0x174f3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x174F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F3Cu;
        // 0x174f40: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174f3c) {
            ctx->pc = 0x174F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174f28;
        }
    }
    ctx->pc = 0x174F44u;
    // 0x174f44: 0xae2e001c  sw          $t6, 0x1C($s1)
    ctx->pc = 0x174f44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 14));
label_174f48:
    // 0x174f48: 0x66940  sll         $t5, $a2, 5
    ctx->pc = 0x174f48u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x174f4c: 0xae2a001c  sw          $t2, 0x1C($s1)
    ctx->pc = 0x174f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 10));
    // 0x174f50: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x174f50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174f54: 0xae260030  sw          $a2, 0x30($s1)
    ctx->pc = 0x174f54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 6));
    // 0x174f58: 0xae2d0034  sw          $t5, 0x34($s1)
    ctx->pc = 0x174f58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 13));
    // 0x174f5c: 0x1ed702b  sltu        $t6, $t7, $t5
    ctx->pc = 0x174f5cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x174f60: 0xae2f0038  sw          $t7, 0x38($s1)
    ctx->pc = 0x174f60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 15));
    // 0x174f64: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x174F64u;
    {
        const bool branch_taken_0x174f64 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x174F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F64u;
        // 0x174f68: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174f64) {
            ctx->pc = 0x174F90u;
            goto label_174f90;
        }
    }
    ctx->pc = 0x174F6Cu;
    // 0x174f6c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x174f6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_174f70:
    // 0x174f70: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x174f70u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x174f74: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x174f74u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x174f78: 0x0  nop
    ctx->pc = 0x174f78u;
    // NOP
    // 0x174f7c: 0x0  nop
    ctx->pc = 0x174f7cu;
    // NOP
    // 0x174f80: 0x0  nop
    ctx->pc = 0x174f80u;
    // NOP
    // 0x174f84: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174F84u;
    {
        const bool branch_taken_0x174f84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x174F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F84u;
        // 0x174f88: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174f84) {
            ctx->pc = 0x174F70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174f70;
        }
    }
    ctx->pc = 0x174F8Cu;
    // 0x174f8c: 0xae2e0038  sw          $t6, 0x38($s1)
    ctx->pc = 0x174f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 14));
label_174f90:
    // 0x174f90: 0x8e2d0030  lw          $t5, 0x30($s1)
    ctx->pc = 0x174f90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x174f94: 0x1137818  mult        $t7, $t0, $s3
    ctx->pc = 0x174f94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x174f98: 0x70f27018  mult1       $t6, $a3, $s2
    ctx->pc = 0x174f98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 18); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x174f9c: 0xae34005c  sw          $s4, 0x5C($s1)
    ctx->pc = 0x174f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 20));
    // 0x174fa0: 0x1b26818  mult        $t5, $t5, $s2
    ctx->pc = 0x174fa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x174fa4: 0xae2a0038  sw          $t2, 0x38($s1)
    ctx->pc = 0x174fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 10));
    // 0x174fa8: 0xa2350074  sb          $s5, 0x74($s1)
    ctx->pc = 0x174fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 116), (uint8_t)GPR_U32(ctx, 21));
    // 0x174fac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x174facu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174fb0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x174fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x174fb4: 0xa233004e  sb          $s3, 0x4E($s1)
    ctx->pc = 0x174fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 78), (uint8_t)GPR_U32(ctx, 19));
    // 0x174fb8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x174fb8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x174fbc: 0xae2f003c  sw          $t7, 0x3C($s1)
    ctx->pc = 0x174fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 15));
    // 0x174fc0: 0xae2e0040  sw          $t6, 0x40($s1)
    ctx->pc = 0x174fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 14));
    // 0x174fc4: 0xae2d0044  sw          $t5, 0x44($s1)
    ctx->pc = 0x174fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 13));
    // 0x174fc8: 0xa232004f  sb          $s2, 0x4F($s1)
    ctx->pc = 0x174fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 79), (uint8_t)GPR_U32(ctx, 18));
label_174fcc:
    // 0x174fcc: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x174fccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x174fd0: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x174fd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x174fd4: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x174fd4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x174fd8: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x174fd8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x174fdc: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x174fdcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x174fe0: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x174fe0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x174fe4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x174fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x174fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x174FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174FE8u;
        // 0x174fec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174FF0u;
}
