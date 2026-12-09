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

// Function: sub_00203D20
// Address: 0x203d20 - 0x203fd0
void sub_00203D20_0x203d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203D20_0x203d20");
#endif

    switch (ctx->pc) {
        case 0x203d50u: goto label_203d50;
        case 0x203d9cu: goto label_203d9c;
        case 0x203dd0u: goto label_203dd0;
        case 0x203dd4u: goto label_203dd4;
        case 0x203e3cu: goto label_203e3c;
        case 0x203e4cu: goto label_203e4c;
        case 0x203e60u: goto label_203e60;
        case 0x203e78u: goto label_203e78;
        case 0x203eacu: goto label_203eac;
        case 0x203eb8u: goto label_203eb8;
        case 0x203ec0u: goto label_203ec0;
        case 0x203eccu: goto label_203ecc;
        case 0x203ee4u: goto label_203ee4;
        case 0x203f2cu: goto label_203f2c;
        case 0x203f38u: goto label_203f38;
        case 0x203f54u: goto label_203f54;
        case 0x203f68u: goto label_203f68;
        case 0x203f78u: goto label_203f78;
        case 0x203fa8u: goto label_203fa8;
        default: break;
    }

    ctx->pc = 0x203d20u;

    // 0x203d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x203d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x203d24: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x203d24u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x203d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x203d2c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x203d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x203d30: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x203d30u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203d34: 0x8de44058  lw          $a0, 0x4058($t7)
    ctx->pc = 0x203d34u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344058u));
    // 0x203d38: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x203d38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x203d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203d40: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x203d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203d44: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x203d44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203d48: 0x8080f54  j           func_203D50
    ctx->pc = 0x203D48u;
    ctx->pc = 0x203D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203D48u;
    // 0x203d4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203D50u;
    goto label_203d50;
    ctx->pc = 0x203D50u;
label_203d50:
    // 0x203d50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x203d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x203d54: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x203d54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x203d58: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x203d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x203d5c: 0x25ed4f18  addiu       $t5, $t7, 0x4F18
    ctx->pc = 0x203d5cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 20248));
    // 0x203d60: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x203d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x203d64: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x203d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x203d68: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x203d68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203d6c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x203d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x203d70: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x203d70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203d74: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x203d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x203d78: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x203d78u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203d7c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x203d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x203d80: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x203d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x203d84: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x203d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x203d88: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x203d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x203d8c: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x203d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x203d90: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x203d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x203d94: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x203d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x203d98: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x203d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_203d9c:
    // 0x203d9c: 0x82300000  lb          $s0, 0x0($s1)
    ctx->pc = 0x203d9cu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203da0: 0x20d7021  addu        $t6, $s0, $t5
    ctx->pc = 0x203da0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x203da4: 0x91cf0000  lbu         $t7, 0x0($t6)
    ctx->pc = 0x203da4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x203da8: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x203da8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x203dac: 0x0  nop
    ctx->pc = 0x203dacu;
    // NOP
    // 0x203db0: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x203DB0u;
    {
        const bool branch_taken_0x203db0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x203DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203DB0u;
        // 0x203db4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203db0) {
            ctx->pc = 0x203D9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203d9c;
        }
    }
    ctx->pc = 0x203DB8u;
    // 0x203db8: 0x240f002d  addiu       $t7, $zero, 0x2D
    ctx->pc = 0x203db8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x203dbc: 0x160f0065  bne         $s0, $t7, . + 4 + (0x65 << 2)
    ctx->pc = 0x203DBCu;
    {
        const bool branch_taken_0x203dbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x203DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203DBCu;
        // 0x203dc0: 0x240f002b  addiu       $t7, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203dbc) {
            ctx->pc = 0x203F54u;
            goto label_203f54;
        }
    }
    ctx->pc = 0x203DC4u;
    // 0x203dc4: 0x82300000  lb          $s0, 0x0($s1)
    ctx->pc = 0x203dc4u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203dc8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x203dc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203dcc: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x203dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
label_203dd0:
    // 0x203dd0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x203dd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_203dd4:
    // 0x203dd4: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x203DD4u;
    {
        const bool branch_taken_0x203dd4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x203DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203DD4u;
        // 0x203dd8: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203dd4) {
            ctx->pc = 0x203DE4u;
            goto label_203de4;
        }
    }
    ctx->pc = 0x203DDCu;
    // 0x203ddc: 0x164f000c  bne         $s2, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x203DDCu;
    {
        const bool branch_taken_0x203ddc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        if (branch_taken_0x203ddc) {
            ctx->pc = 0x203E10u;
            goto label_203e10;
        }
    }
    ctx->pc = 0x203DE4u;
label_203de4:
    // 0x203de4: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x203de4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x203de8: 0x160f0009  bne         $s0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x203DE8u;
    {
        const bool branch_taken_0x203de8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x203DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203DE8u;
        // 0x203dec: 0x240f0078  addiu       $t7, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203de8) {
            ctx->pc = 0x203E10u;
            goto label_203e10;
        }
    }
    ctx->pc = 0x203DF0u;
    // 0x203df0: 0x822e0000  lb          $t6, 0x0($s1)
    ctx->pc = 0x203df0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203df4: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x203DF4u;
    {
        const bool branch_taken_0x203df4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x203DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203DF4u;
        // 0x203df8: 0x240f0058  addiu       $t7, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203df4) {
            ctx->pc = 0x203E04u;
            goto label_203e04;
        }
    }
    ctx->pc = 0x203DFCu;
    // 0x203dfc: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x203DFCu;
    {
        const bool branch_taken_0x203dfc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x203dfc) {
            ctx->pc = 0x203E10u;
            goto label_203e10;
        }
    }
    ctx->pc = 0x203E04u;
label_203e04:
    // 0x203e04: 0x82300001  lb          $s0, 0x1($s1)
    ctx->pc = 0x203e04u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x203e08: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x203e08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x203e0c: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x203e0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
label_203e10:
    // 0x203e10: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x203E10u;
    {
        const bool branch_taken_0x203e10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x203E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203E10u;
        // 0x203e14: 0x240a82d  daddu       $s5, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203e10) {
            ctx->pc = 0x203E2Cu;
            goto label_203e2c;
        }
    }
    ctx->pc = 0x203E18u;
    // 0x203e18: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x203e18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x203e1c: 0x3a0e0030  xori        $t6, $s0, 0x30
    ctx->pc = 0x203e1cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)48);
    // 0x203e20: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x203e20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x203e24: 0x1ee900b  movn        $s2, $t7, $t6
    ctx->pc = 0x203e24u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 15));
    // 0x203e28: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x203e28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_203e2c:
    // 0x203e2c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x203e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x203e30: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x203e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203e34: 0xc07d9d0  jal         func_1F6740
    ctx->pc = 0x203E34u;
    SET_GPR_U32(ctx, 31, 0x203E3Cu);
    ctx->pc = 0x203E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203E34u;
    // 0x203e38: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6740u, 0x203E34u, 0x203E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203E3Cu;
label_203e3c:
    // 0x203e3c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x203e3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203e40: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x203e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x203e44: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x203E44u;
    SET_GPR_U32(ctx, 31, 0x203E4Cu);
    ctx->pc = 0x203E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203E44u;
    // 0x203e48: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x203E44u, 0x203E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203E4Cu;
label_203e4c:
    // 0x203e4c: 0x2f03c  dsll32      $fp, $v0, 0
    ctx->pc = 0x203e4cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 0));
    // 0x203e50: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x203e50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x203e54: 0x1ef03f  dsra32      $fp, $fp, 0
    ctx->pc = 0x203e54u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 0));
    // 0x203e58: 0x25f64f18  addiu       $s6, $t7, 0x4F18
    ctx->pc = 0x203e58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 20248));
    // 0x203e5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x203e5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_203e60:
    // 0x203e60: 0x2167821  addu        $t7, $s0, $s6
    ctx->pc = 0x203e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x203e64: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x203e64u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x203e68: 0x31ae0004  andi        $t6, $t5, 0x4
    ctx->pc = 0x203e68u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4);
    // 0x203e6c: 0x11c00032  beqz        $t6, . + 4 + (0x32 << 2)
    ctx->pc = 0x203E6Cu;
    {
        const bool branch_taken_0x203e6c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x203E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203E6Cu;
        // 0x203e70: 0x31af0003  andi        $t7, $t5, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x203e6c) {
            ctx->pc = 0x203F38u;
            goto label_203f38;
        }
    }
    ctx->pc = 0x203E74u;
    // 0x203e74: 0x2610ffd0  addiu       $s0, $s0, -0x30
    ctx->pc = 0x203e74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967248));
label_203e78:
    // 0x203e78: 0x212782a  slt         $t7, $s0, $s2
    ctx->pc = 0x203e78u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x203e7c: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x203E7Cu;
    {
        const bool branch_taken_0x203e7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x203e7c) {
            ctx->pc = 0x203ECCu;
            goto label_203ecc;
        }
    }
    ctx->pc = 0x203E84u;
    // 0x203e84: 0x6600008  bltz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x203E84u;
    {
        const bool branch_taken_0x203e84 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x203E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203E84u;
        // 0x203e88: 0x282782b  sltu        $t7, $s4, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x203e84) {
            ctx->pc = 0x203EA8u;
            goto label_203ea8;
        }
    }
    ctx->pc = 0x203E8Cu;
    // 0x203e8c: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x203E8Cu;
    {
        const bool branch_taken_0x203e8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x203e8c) {
            ctx->pc = 0x203E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203E8Cu;
            // 0x203e90: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203EACu;
            goto label_203eac;
        }
    }
    ctx->pc = 0x203E94u;
    // 0x203e94: 0x14540008  bne         $v0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x203E94u;
    {
        const bool branch_taken_0x203e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x203E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203E94u;
        // 0x203e98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203e94) {
            ctx->pc = 0x203EB8u;
            goto label_203eb8;
        }
    }
    ctx->pc = 0x203E9Cu;
    // 0x203e9c: 0x3d0782a  slt         $t7, $fp, $s0
    ctx->pc = 0x203e9cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x203ea0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x203EA0u;
    {
        const bool branch_taken_0x203ea0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x203ea0) {
            ctx->pc = 0x203EB8u;
            goto label_203eb8;
        }
    }
    ctx->pc = 0x203EA8u;
label_203ea8:
    // 0x203ea8: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x203ea8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_203eac:
    // 0x203eac: 0x82300000  lb          $s0, 0x0($s1)
    ctx->pc = 0x203eacu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203eb0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x203EB0u;
    {
        const bool branch_taken_0x203eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EB0u;
        // 0x203eb4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203eb0) {
            ctx->pc = 0x203E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203e60;
        }
    }
    ctx->pc = 0x203EB8u;
label_203eb8:
    // 0x203eb8: 0xc07d948  jal         func_1F6520
    ctx->pc = 0x203EB8u;
    SET_GPR_U32(ctx, 31, 0x203EC0u);
    ctx->pc = 0x203EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203EB8u;
    // 0x203ebc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6520u, 0x203EB8u, 0x203EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203EC0u;
label_203ec0:
    // 0x203ec0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x203ec0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203ec4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x203EC4u;
    {
        const bool branch_taken_0x203ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EC4u;
        // 0x203ec8: 0x202102d  daddu       $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ec4) {
            ctx->pc = 0x203EACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203eac;
        }
    }
    ctx->pc = 0x203ECCu;
label_203ecc:
    // 0x203ecc: 0x6610017  bgez        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x203ECCu;
    {
        const bool branch_taken_0x203ecc = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x203ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203ECCu;
        // 0x203ed0: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ecc) {
            ctx->pc = 0x203F2Cu;
            goto label_203f2c;
        }
    }
    ctx->pc = 0x203ED4u;
    // 0x203ed4: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x203ed4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203ed8: 0x240f0022  addiu       $t7, $zero, 0x22
    ctx->pc = 0x203ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x203edc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x203edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x203ee0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x203ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_203ee4:
    // 0x203ee4: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x203ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x203ee8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x203EE8u;
    {
        const bool branch_taken_0x203ee8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EE8u;
        // 0x203eec: 0x262fffff  addiu       $t7, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ee8) {
            ctx->pc = 0x203EFCu;
            goto label_203efc;
        }
    }
    ctx->pc = 0x203EF0u;
    // 0x203ef0: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x203ef0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x203ef4: 0x1f3b80b  movn        $s7, $t7, $s3
    ctx->pc = 0x203ef4u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 15));
    // 0x203ef8: 0xadd70000  sw          $s7, 0x0($t6)
    ctx->pc = 0x203ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 23));
label_203efc:
    // 0x203efc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x203efcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x203f00: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x203f00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x203f04: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x203f04u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x203f08: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x203f08u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x203f0c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x203f0cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x203f10: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x203f10u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x203f14: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x203f14u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x203f18: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x203f18u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x203f1c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x203f1cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x203f20: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x203f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x203f24: 0x3e00008  jr          $ra
    ctx->pc = 0x203F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F24u;
        // 0x203f28: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203F2Cu;
label_203f2c:
    // 0x203f2c: 0x2782f  dsubu       $t7, $zero, $v0
    ctx->pc = 0x203f2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
    // 0x203f30: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x203F30u;
    {
        const bool branch_taken_0x203f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F30u;
        // 0x203f34: 0x1ee100b  movn        $v0, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f30) {
            ctx->pc = 0x203EE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203ee4;
        }
    }
    ctx->pc = 0x203F38u;
label_203f38:
    // 0x203f38: 0x11e0ffe4  beqz        $t7, . + 4 + (-0x1C << 2)
    ctx->pc = 0x203F38u;
    {
        const bool branch_taken_0x203f38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F38u;
        // 0x203f3c: 0x260effa9  addiu       $t6, $s0, -0x57 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967209));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f38) {
            ctx->pc = 0x203ECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203ecc;
        }
    }
    ctx->pc = 0x203F40u;
    // 0x203f40: 0x260fffc9  addiu       $t7, $s0, -0x37
    ctx->pc = 0x203f40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967241));
    // 0x203f44: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x203f44u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x203f48: 0x1e0802d  daddu       $s0, $t7, $zero
    ctx->pc = 0x203f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203f4c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x203F4Cu;
    {
        const bool branch_taken_0x203f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F4Cu;
        // 0x203f50: 0x1cd800a  movz        $s0, $t6, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f4c) {
            ctx->pc = 0x203E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203e78;
        }
    }
    ctx->pc = 0x203F54u;
label_203f54:
    // 0x203f54: 0x160fff9f  bne         $s0, $t7, . + 4 + (-0x61 << 2)
    ctx->pc = 0x203F54u;
    {
        const bool branch_taken_0x203f54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x203f54) {
            ctx->pc = 0x203DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203dd4;
        }
    }
    ctx->pc = 0x203F5Cu;
    // 0x203f5c: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x203F5Cu;
    {
        const bool branch_taken_0x203f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F5Cu;
        // 0x203f60: 0x82300000  lb          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f5c) {
            ctx->pc = 0x203DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203dd0;
        }
    }
    ctx->pc = 0x203F64u;
    // 0x203f64: 0x0  nop
    ctx->pc = 0x203f64u;
    // NOP
label_203f68:
    // 0x203f68: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x203f68u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203f6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x203f6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203f70: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x203F70u;
    {
        const bool branch_taken_0x203f70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F70u;
        // 0x203f74: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f70) {
            ctx->pc = 0x203F9Cu;
            goto label_203f9c;
        }
    }
    ctx->pc = 0x203F78u;
label_203f78:
    // 0x203f78: 0x80af0000  lb          $t7, 0x0($a1)
    ctx->pc = 0x203f78u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x203f7c: 0xa08f0000  sb          $t7, 0x0($a0)
    ctx->pc = 0x203f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x203f80: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x203f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x203f84: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x203F84u;
    {
        const bool branch_taken_0x203f84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F84u;
        // 0x203f88: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f84) {
            ctx->pc = 0x203FC4u;
            goto label_203fc4;
        }
    }
    ctx->pc = 0x203F8Cu;
    // 0x203f8c: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x203f8cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203f90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x203f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x203f94: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x203F94u;
    {
        const bool branch_taken_0x203f94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x203F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F94u;
        // 0x203f98: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203f94) {
            ctx->pc = 0x203F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203f78;
        }
    }
    ctx->pc = 0x203F9Cu;
label_203f9c:
    // 0x203f9c: 0x80af0000  lb          $t7, 0x0($a1)
    ctx->pc = 0x203f9cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x203fa0: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x203FA0u;
    {
        const bool branch_taken_0x203fa0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x203fa0) {
            ctx->pc = 0x203FC4u;
            goto label_203fc4;
        }
    }
    ctx->pc = 0x203FA8u;
label_203fa8:
    // 0x203fa8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x203fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x203fac: 0x80af0000  lb          $t7, 0x0($a1)
    ctx->pc = 0x203facu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x203fb0: 0x0  nop
    ctx->pc = 0x203fb0u;
    // NOP
    // 0x203fb4: 0x0  nop
    ctx->pc = 0x203fb4u;
    // NOP
    // 0x203fb8: 0x0  nop
    ctx->pc = 0x203fb8u;
    // NOP
    // 0x203fbc: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x203FBCu;
    {
        const bool branch_taken_0x203fbc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x203FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FBCu;
        // 0x203fc0: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203fbc) {
            ctx->pc = 0x203FA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203fa8;
        }
    }
    ctx->pc = 0x203FC4u;
label_203fc4:
    // 0x203fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x203FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203FCCu;
    // 0x203fcc: 0x0  nop
    ctx->pc = 0x203fccu;
    // NOP
    ctx->pc = 0x203fd0u;
}
