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

// Function: sub_00112D78
// Address: 0x112d78 - 0x1131c0
void sub_00112D78_0x112d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112D78_0x112d78");
#endif

    switch (ctx->pc) {
        case 0x112dd0u: goto label_112dd0;
        case 0x112dd4u: goto label_112dd4;
        case 0x112df4u: goto label_112df4;
        case 0x112df8u: goto label_112df8;
        case 0x112e20u: goto label_112e20;
        case 0x112e24u: goto label_112e24;
        case 0x112e44u: goto label_112e44;
        case 0x112e48u: goto label_112e48;
        case 0x112e6cu: goto label_112e6c;
        case 0x112e88u: goto label_112e88;
        case 0x112e90u: goto label_112e90;
        case 0x112e98u: goto label_112e98;
        case 0x112ea0u: goto label_112ea0;
        case 0x112ea8u: goto label_112ea8;
        case 0x112eb0u: goto label_112eb0;
        case 0x112eb8u: goto label_112eb8;
        case 0x112ec0u: goto label_112ec0;
        case 0x112ec8u: goto label_112ec8;
        case 0x112f08u: goto label_112f08;
        case 0x112f1cu: goto label_112f1c;
        case 0x112f30u: goto label_112f30;
        case 0x112f40u: goto label_112f40;
        case 0x112fe8u: goto label_112fe8;
        case 0x113044u: goto label_113044;
        case 0x113054u: goto label_113054;
        case 0x11306cu: goto label_11306c;
        case 0x11309cu: goto label_11309c;
        case 0x1130d0u: goto label_1130d0;
        case 0x113100u: goto label_113100;
        default: break;
    }

    ctx->pc = 0x112d78u;

    // 0x112d78: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x112d78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x112d7c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x112d7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x112d80: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x112d80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x112d84: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x112d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x112d88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x112d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112d8c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x112d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x112d90: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x112d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x112d94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x112d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112d98: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x112d98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x112d9c: 0x25f200c0  addiu       $s2, $t7, 0xC0
    ctx->pc = 0x112d9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x112da0: 0x924e01f0  lbu         $t6, 0x1F0($s2)
    ctx->pc = 0x112da0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 496)));
    // 0x112da4: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x112DA4u;
    {
        const bool branch_taken_0x112da4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x112DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112DA4u;
        // 0x112da8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112da4) {
            ctx->pc = 0x112DD0u;
            goto label_112dd0;
        }
    }
    ctx->pc = 0x112DACu;
    // 0x112dac: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x112dacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x112db0: 0x55e50041  bnel        $t7, $a1, . + 4 + (0x41 << 2)
    ctx->pc = 0x112DB0u;
    {
        const bool branch_taken_0x112db0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x112db0) {
            ctx->pc = 0x112DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112DB0u;
            // 0x112db4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112EB8u;
            goto label_112eb8;
        }
    }
    ctx->pc = 0x112DB8u;
    // 0x112db8: 0x8e4e024c  lw          $t6, 0x24C($s2)
    ctx->pc = 0x112db8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 588)));
    // 0x112dbc: 0x8e4f0090  lw          $t7, 0x90($s2)
    ctx->pc = 0x112dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x112dc0: 0x55cf003d  bnel        $t6, $t7, . + 4 + (0x3D << 2)
    ctx->pc = 0x112DC0u;
    {
        const bool branch_taken_0x112dc0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x112dc0) {
            ctx->pc = 0x112DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112DC0u;
            // 0x112dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112EB8u;
            goto label_112eb8;
        }
    }
    ctx->pc = 0x112DC8u;
    // 0x112dc8: 0xc045244  jal         func_114910
    ctx->pc = 0x112DC8u;
    SET_GPR_U32(ctx, 31, 0x112DD0u);
    ctx->pc = 0x114910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114910u, 0x112DC8u, 0x112DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112DD0u;
label_112dd0:
    // 0x112dd0: 0x8e0f0064  lw          $t7, 0x64($s0)
    ctx->pc = 0x112dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_112dd4:
    // 0x112dd4: 0x15f10034  bne         $t7, $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x112DD4u;
    {
        const bool branch_taken_0x112dd4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x112DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112DD4u;
        // 0x112dd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112dd4) {
            ctx->pc = 0x112EA8u;
            goto label_112ea8;
        }
    }
    ctx->pc = 0x112DDCu;
    // 0x112ddc: 0x8e4e024c  lw          $t6, 0x24C($s2)
    ctx->pc = 0x112ddcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 588)));
    // 0x112de0: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x112de0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x112de4: 0x15cf0030  bne         $t6, $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x112DE4u;
    {
        const bool branch_taken_0x112de4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x112de4) {
            ctx->pc = 0x112EA8u;
            goto label_112ea8;
        }
    }
    ctx->pc = 0x112DECu;
    // 0x112dec: 0xc04533e  jal         func_114CF8
    ctx->pc = 0x112DECu;
    SET_GPR_U32(ctx, 31, 0x112DF4u);
    ctx->pc = 0x112DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112DECu;
    // 0x112df0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114CF8u, 0x112DECu, 0x112DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112DF4u;
label_112df4:
    // 0x112df4: 0x924f01f0  lbu         $t7, 0x1F0($s2)
    ctx->pc = 0x112df4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 496)));
label_112df8:
    // 0x112df8: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x112DF8u;
    {
        const bool branch_taken_0x112df8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x112DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112DF8u;
        // 0x112dfc: 0x8e0f0064  lw          $t7, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112df8) {
            ctx->pc = 0x112E24u;
            goto label_112e24;
        }
    }
    ctx->pc = 0x112E00u;
    // 0x112e00: 0x15f10025  bne         $t7, $s1, . + 4 + (0x25 << 2)
    ctx->pc = 0x112E00u;
    {
        const bool branch_taken_0x112e00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x112E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E00u;
        // 0x112e04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112e00) {
            ctx->pc = 0x112E98u;
            goto label_112e98;
        }
    }
    ctx->pc = 0x112E08u;
    // 0x112e08: 0x8e4e024c  lw          $t6, 0x24C($s2)
    ctx->pc = 0x112e08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 588)));
    // 0x112e0c: 0x8e4f0090  lw          $t7, 0x90($s2)
    ctx->pc = 0x112e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x112e10: 0x15cf0021  bne         $t6, $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x112E10u;
    {
        const bool branch_taken_0x112e10 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x112e10) {
            ctx->pc = 0x112E98u;
            goto label_112e98;
        }
    }
    ctx->pc = 0x112E18u;
    // 0x112e18: 0xc045642  jal         func_115908
    ctx->pc = 0x112E18u;
    SET_GPR_U32(ctx, 31, 0x112E20u);
    ctx->pc = 0x112E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112E18u;
    // 0x112e1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115908u, 0x112E18u, 0x112E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112E20u;
label_112e20:
    // 0x112e20: 0x8e0f0064  lw          $t7, 0x64($s0)
    ctx->pc = 0x112e20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_112e24:
    // 0x112e24: 0x15f10018  bne         $t7, $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x112E24u;
    {
        const bool branch_taken_0x112e24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x112E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E24u;
        // 0x112e28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112e24) {
            ctx->pc = 0x112E88u;
            goto label_112e88;
        }
    }
    ctx->pc = 0x112E2Cu;
    // 0x112e2c: 0x8e4e0250  lw          $t6, 0x250($s2)
    ctx->pc = 0x112e2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 592)));
    // 0x112e30: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x112e30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x112e34: 0x15cf0014  bne         $t6, $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x112E34u;
    {
        const bool branch_taken_0x112e34 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x112e34) {
            ctx->pc = 0x112E88u;
            goto label_112e88;
        }
    }
    ctx->pc = 0x112E3Cu;
    // 0x112e3c: 0xc0458e2  jal         func_116388
    ctx->pc = 0x112E3Cu;
    SET_GPR_U32(ctx, 31, 0x112E44u);
    ctx->pc = 0x112E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112E3Cu;
    // 0x112e40: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116388u, 0x112E3Cu, 0x112E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112E44u;
label_112e44:
    // 0x112e44: 0x8e4f02a4  lw          $t7, 0x2A4($s2)
    ctx->pc = 0x112e44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 676)));
label_112e48:
    // 0x112e48: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x112E48u;
    {
        const bool branch_taken_0x112e48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x112E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E48u;
        // 0x112e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112e48) {
            ctx->pc = 0x112E6Cu;
            goto label_112e6c;
        }
    }
    ctx->pc = 0x112E50u;
    // 0x112e50: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x112e50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112e54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x112e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112e58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112e58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112e5c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x112e5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x112e60: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x112e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x112e64: 0x8045450  j           func_115140
    ctx->pc = 0x112E64u;
    ctx->pc = 0x112E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112E64u;
    // 0x112e68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115140u;
    sub_00115140_0x115140(rdram, ctx, runtime); return;
    ctx->pc = 0x112E6Cu;
label_112e6c:
    // 0x112e6c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x112e6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112e70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x112e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112e74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112e74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112e78: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x112e78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x112e7c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x112e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x112e80: 0x80454a8  j           func_1152A0
    ctx->pc = 0x112E80u;
    ctx->pc = 0x112E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112E80u;
    // 0x112e84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1152A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1152A0u, 0x112E80u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x112E88u;
label_112e88:
    // 0x112e88: 0xc04590e  jal         func_116438
    ctx->pc = 0x112E88u;
    SET_GPR_U32(ctx, 31, 0x112E90u);
    ctx->pc = 0x112E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112E88u;
    // 0x112e8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116438u, 0x112E88u, 0x112E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112E90u;
label_112e90:
    // 0x112e90: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x112E90u;
    {
        const bool branch_taken_0x112e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E90u;
        // 0x112e94: 0x8e4f02a4  lw          $t7, 0x2A4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112e90) {
            ctx->pc = 0x112E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112e48;
        }
    }
    ctx->pc = 0x112E98u;
label_112e98:
    // 0x112e98: 0xc04566e  jal         func_1159B8
    ctx->pc = 0x112E98u;
    SET_GPR_U32(ctx, 31, 0x112EA0u);
    ctx->pc = 0x112E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112E98u;
    // 0x112e9c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1159B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1159B8u, 0x112E98u, 0x112EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112EA0u;
label_112ea0:
    // 0x112ea0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x112EA0u;
    {
        const bool branch_taken_0x112ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112EA0u;
        // 0x112ea4: 0x8e0f0064  lw          $t7, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ea0) {
            ctx->pc = 0x112E24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112e24;
        }
    }
    ctx->pc = 0x112EA8u;
label_112ea8:
    // 0x112ea8: 0xc04536a  jal         func_114DA8
    ctx->pc = 0x112EA8u;
    SET_GPR_U32(ctx, 31, 0x112EB0u);
    ctx->pc = 0x112EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112EA8u;
    // 0x112eac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114DA8u, 0x112EA8u, 0x112EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112EB0u;
label_112eb0:
    // 0x112eb0: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x112EB0u;
    {
        const bool branch_taken_0x112eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112EB0u;
        // 0x112eb4: 0x924f01f0  lbu         $t7, 0x1F0($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112eb0) {
            ctx->pc = 0x112DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112df8;
        }
    }
    ctx->pc = 0x112EB8u;
label_112eb8:
    // 0x112eb8: 0xc045276  jal         func_1149D8
    ctx->pc = 0x112EB8u;
    SET_GPR_U32(ctx, 31, 0x112EC0u);
    ctx->pc = 0x112EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112EB8u;
    // 0x112ebc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1149D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1149D8u, 0x112EB8u, 0x112EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112EC0u;
label_112ec0:
    // 0x112ec0: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x112EC0u;
    {
        const bool branch_taken_0x112ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112EC0u;
        // 0x112ec4: 0x8e0f0064  lw          $t7, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ec0) {
            ctx->pc = 0x112DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112dd4;
        }
    }
    ctx->pc = 0x112EC8u;
label_112ec8:
    // 0x112ec8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x112ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x112ecc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x112eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112ed0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x112ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112ed4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x112ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x112ed8: 0x2410053c  addiu       $s0, $zero, 0x53C
    ctx->pc = 0x112ed8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x112edc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x112edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x112ee0: 0xb08018  mult        $s0, $a1, $s0
    ctx->pc = 0x112ee0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x112ee4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x112ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x112ee8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x112ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x112eec: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x112eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x112ef0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x112ef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112ef4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x112ef4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112ef8: 0x908021  addu        $s0, $a0, $s0
    ctx->pc = 0x112ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x112efc: 0x261300c0  addiu       $s3, $s0, 0xC0
    ctx->pc = 0x112efcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x112f00: 0xc04585c  jal         func_116170
    ctx->pc = 0x112F00u;
    SET_GPR_U32(ctx, 31, 0x112F08u);
    ctx->pc = 0x112F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112F00u;
    // 0x112f04: 0x8e74004c  lw          $s4, 0x4C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x112F00u, 0x112F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112F08u;
label_112f08:
    // 0x112f08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x112f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112f0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x112f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112f10: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x112f10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x112f14: 0xc04585c  jal         func_116170
    ctx->pc = 0x112F14u;
    SET_GPR_U32(ctx, 31, 0x112F1Cu);
    ctx->pc = 0x112F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112F14u;
    // 0x112f18: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x112F14u, 0x112F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112F1Cu;
label_112f1c:
    // 0x112f1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x112f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112f20: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x112f20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112f24: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x112f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x112f28: 0xc04585c  jal         func_116170
    ctx->pc = 0x112F28u;
    SET_GPR_U32(ctx, 31, 0x112F30u);
    ctx->pc = 0x112F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112F28u;
    // 0x112f2c: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x112F28u, 0x112F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112F30u;
label_112f30:
    // 0x112f30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x112f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112f34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x112f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112f38: 0xc04542e  jal         func_1150B8
    ctx->pc = 0x112F38u;
    SET_GPR_U32(ctx, 31, 0x112F40u);
    ctx->pc = 0x112F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112F38u;
    // 0x112f3c: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1150B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1150B8u, 0x112F38u, 0x112F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112F40u;
label_112f40:
    // 0x112f40: 0x8e0e04cc  lw          $t6, 0x4CC($s0)
    ctx->pc = 0x112f40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1228)));
    // 0x112f44: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x112f44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x112f48: 0x8e0d01f8  lw          $t5, 0x1F8($s0)
    ctx->pc = 0x112f48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 504)));
    // 0x112f4c: 0x240a2710  addiu       $t2, $zero, 0x2710
    ctx->pc = 0x112f4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x112f50: 0x8e0f023c  lw          $t7, 0x23C($s0)
    ctx->pc = 0x112f50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 572)));
    // 0x112f54: 0x28ea021  addu        $s4, $s4, $t6
    ctx->pc = 0x112f54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 14)));
    // 0x112f58: 0x28da021  addu        $s4, $s4, $t5
    ctx->pc = 0x112f58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 13)));
    // 0x112f5c: 0x8e4b000c  lw          $t3, 0xC($s2)
    ctx->pc = 0x112f5cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x112f60: 0x28fa021  addu        $s4, $s4, $t7
    ctx->pc = 0x112f60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x112f64: 0x240c0064  addiu       $t4, $zero, 0x64
    ctx->pc = 0x112f64u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x112f68: 0x28a7018  mult        $t6, $s4, $t2
    ctx->pc = 0x112f68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x112f6c: 0x8d6f1058  lw          $t7, 0x1058($t3)
    ctx->pc = 0x112f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4184)));
    // 0x112f70: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x112F70u;
    {
        const bool branch_taken_0x112f70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x112f70) {
            ctx->pc = 0x112F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112F70u;
            // 0x112f74: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x112F78u;
            goto label_112f78;
        }
    }
    ctx->pc = 0x112F78u;
label_112f78:
    // 0x112f78: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x112f78u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x112f7c: 0x7012  mflo        $t6
    ctx->pc = 0x112f7cu;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x112f80: 0x1cc001a  div         $zero, $t6, $t4
    ctx->pc = 0x112f80u;
    { int32_t divisor = GPR_S32(ctx, 12);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x112f84: 0xae6e04c0  sw          $t6, 0x4C0($s3)
    ctx->pc = 0x112f84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1216), GPR_U32(ctx, 14));
    // 0x112f88: 0x5810  mfhi        $t3
    ctx->pc = 0x112f88u;
    SET_GPR_U64(ctx, 11, ctx->hi);
    // 0x112f8c: 0x1cc6818  mult        $t5, $t6, $t4
    ctx->pc = 0x112f8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x112f90: 0x1cba023  subu        $s4, $t6, $t3
    ctx->pc = 0x112f90u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x112f94: 0x268f0064  addiu       $t7, $s4, 0x64
    ctx->pc = 0x112f94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 100));
    // 0x112f98: 0x1eba00b  movn        $s4, $t7, $t3
    ctx->pc = 0x112f98u;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 15));
    // 0x112f9c: 0x2a8e2710  slti        $t6, $s4, 0x2710
    ctx->pc = 0x112f9cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)10000) ? 1 : 0);
    // 0x112fa0: 0x14ea00a  movz        $s4, $t2, $t6
    ctx->pc = 0x112fa0u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 10));
    // 0x112fa4: 0xae7404c4  sw          $s4, 0x4C4($s3)
    ctx->pc = 0x112fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1220), GPR_U32(ctx, 20));
    // 0x112fa8: 0x8e4e000c  lw          $t6, 0xC($s2)
    ctx->pc = 0x112fa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x112fac: 0x180a02d  daddu       $s4, $t4, $zero
    ctx->pc = 0x112facu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112fb0: 0x8dcf1058  lw          $t7, 0x1058($t6)
    ctx->pc = 0x112fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4184)));
    // 0x112fb4: 0x1af001a  div         $zero, $t5, $t7
    ctx->pc = 0x112fb4u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x112fb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112fb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112fbc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x112fbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x112fc0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x112fc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112fc4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x112fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x112fc8: 0x6812  mflo        $t5
    ctx->pc = 0x112fc8u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x112fcc: 0x29ae0065  slti        $t6, $t5, 0x65
    ctx->pc = 0x112fccu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x112fd0: 0x1aea00b  movn        $s4, $t5, $t6
    ctx->pc = 0x112fd0u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 13));
    // 0x112fd4: 0xae7404c8  sw          $s4, 0x4C8($s3)
    ctx->pc = 0x112fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1224), GPR_U32(ctx, 20));
    // 0x112fd8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x112fd8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x112fdc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x112fdcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x112fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x112FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112FE0u;
        // 0x112fe4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112FE8u;
label_112fe8:
    // 0x112fe8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x112fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x112fec: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x112fecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x112ff0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x112ff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x112ff4: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x112ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x112ff8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x112ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x112ffc: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x112ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x113000: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x113000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x113004: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x113004u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113008: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x113008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x11300c: 0x8fb821  addu        $s7, $a0, $t7
    ctx->pc = 0x11300cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x113010: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x113010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x113014: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x113014u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113018: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x113018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11301c: 0x241e0064  addiu       $fp, $zero, 0x64
    ctx->pc = 0x11301cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x113020: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x113020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x113024: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x113024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x113028: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x113028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x11302c: 0x92ee0384  lbu         $t6, 0x384($s7)
    ctx->pc = 0x11302cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 900)));
    // 0x113030: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x113030u;
    {
        const bool branch_taken_0x113030 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x113034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113030u;
        // 0x113034: 0x26f600c0  addiu       $s6, $s7, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 23), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113030) {
            ctx->pc = 0x11303Cu;
            goto label_11303c;
        }
    }
    ctx->pc = 0x113038u;
    // 0x113038: 0x8efe0388  lw          $fp, 0x388($s7)
    ctx->pc = 0x113038u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 904)));
label_11303c:
    // 0x11303c: 0xc046256  jal         func_118958
    ctx->pc = 0x11303Cu;
    SET_GPR_U32(ctx, 31, 0x113044u);
    ctx->pc = 0x113040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11303Cu;
    // 0x113040: 0x24102710  addiu       $s0, $zero, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118958u, 0x11303Cu, 0x113044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113044u;
label_113044:
    // 0x113044: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x113044u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113048: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x113048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11304c: 0xc04619e  jal         func_118678
    ctx->pc = 0x11304Cu;
    SET_GPR_U32(ctx, 31, 0x113054u);
    ctx->pc = 0x113050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11304Cu;
    // 0x113050: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118678u, 0x11304Cu, 0x113054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113054u;
label_113054:
    // 0x113054: 0x8ed3004c  lw          $s3, 0x4C($s6)
    ctx->pc = 0x113054u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 76)));
    // 0x113058: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x113058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11305c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11305cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113060: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x113060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113064: 0xc04585c  jal         func_116170
    ctx->pc = 0x113064u;
    SET_GPR_U32(ctx, 31, 0x11306Cu);
    ctx->pc = 0x113068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113064u;
    // 0x113068: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x113064u, 0x11306Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11306Cu;
label_11306c:
    // 0x11306c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11306cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x113070: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x113070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113074: 0x5e1018  mult        $v0, $v0, $fp
    ctx->pc = 0x113074u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x113078: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x113078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11307c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11307cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113080: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x113080u;
    {
        const bool branch_taken_0x113080 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x113080) {
            ctx->pc = 0x113084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113080u;
            // 0x113084: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x113088u;
            goto label_113088;
        }
    }
    ctx->pc = 0x113088u;
label_113088:
    // 0x113088: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x113088u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11308c: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x11308cu;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x113090: 0x1012  mflo        $v0
    ctx->pc = 0x113090u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x113094: 0xc04585c  jal         func_116170
    ctx->pc = 0x113094u;
    SET_GPR_U32(ctx, 31, 0x11309Cu);
    ctx->pc = 0x113098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113094u;
    // 0x113098: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x113094u, 0x11309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11309Cu;
label_11309c:
    // 0x11309c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11309cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1130a0: 0x240f2710  addiu       $t7, $zero, 0x2710
    ctx->pc = 0x1130a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x1130a4: 0x5e1018  mult        $v0, $v0, $fp
    ctx->pc = 0x1130a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1130a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1130a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1130ac: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1130ACu;
    {
        const bool branch_taken_0x1130ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1130ac) {
            ctx->pc = 0x1130B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1130ACu;
            // 0x1130b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1130B4u;
            goto label_1130b4;
        }
    }
    ctx->pc = 0x1130B4u;
label_1130b4:
    // 0x1130b4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1130b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1130b8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1130b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1130bc: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x1130bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1130c0: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x1130c0u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1130c4: 0x1012  mflo        $v0
    ctx->pc = 0x1130c4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1130c8: 0xc04585c  jal         func_116170
    ctx->pc = 0x1130C8u;
    SET_GPR_U32(ctx, 31, 0x1130D0u);
    ctx->pc = 0x1130CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1130C8u;
    // 0x1130cc: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x1130C8u, 0x1130D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1130D0u;
label_1130d0:
    // 0x1130d0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1130d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1130d4: 0x240f2710  addiu       $t7, $zero, 0x2710
    ctx->pc = 0x1130d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x1130d8: 0x5e1018  mult        $v0, $v0, $fp
    ctx->pc = 0x1130d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1130dc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1130dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1130e0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1130E0u;
    {
        const bool branch_taken_0x1130e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1130e0) {
            ctx->pc = 0x1130E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1130E0u;
            // 0x1130e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1130E8u;
            goto label_1130e8;
        }
    }
    ctx->pc = 0x1130E8u;
label_1130e8:
    // 0x1130e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1130e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1130ec: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x1130ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1130f0: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x1130f0u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1130f4: 0x1012  mflo        $v0
    ctx->pc = 0x1130f4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1130f8: 0xc04542e  jal         func_1150B8
    ctx->pc = 0x1130F8u;
    SET_GPR_U32(ctx, 31, 0x113100u);
    ctx->pc = 0x1130FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1130F8u;
    // 0x1130fc: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1150B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1150B8u, 0x1130F8u, 0x113100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113100u;
label_113100:
    // 0x113100: 0x5e1018  mult        $v0, $v0, $fp
    ctx->pc = 0x113100u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x113104: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x113104u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x113108: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x113108u;
    {
        const bool branch_taken_0x113108 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x113108) {
            ctx->pc = 0x11310Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113108u;
            // 0x11310c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x113110u;
            goto label_113110;
        }
    }
    ctx->pc = 0x113110u;
label_113110:
    // 0x113110: 0x8eeb04cc  lw          $t3, 0x4CC($s7)
    ctx->pc = 0x113110u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 1228)));
    // 0x113114: 0x8e8f000c  lw          $t7, 0xC($s4)
    ctx->pc = 0x113114u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x113118: 0x4d001a  div         $zero, $v0, $t5
    ctx->pc = 0x113118u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x11311c: 0x8eea01f8  lw          $t2, 0x1F8($s7)
    ctx->pc = 0x11311cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 504)));
    // 0x113120: 0x8eec023c  lw          $t4, 0x23C($s7)
    ctx->pc = 0x113120u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 572)));
    // 0x113124: 0x8dee1058  lw          $t6, 0x1058($t7)
    ctx->pc = 0x113124u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4184)));
    // 0x113128: 0x1012  mflo        $v0
    ctx->pc = 0x113128u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11312c: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x11312cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x113130: 0x26b9821  addu        $s3, $s3, $t3
    ctx->pc = 0x113130u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 11)));
    // 0x113134: 0x26a9821  addu        $s3, $s3, $t2
    ctx->pc = 0x113134u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 10)));
    // 0x113138: 0x26c9821  addu        $s3, $s3, $t4
    ctx->pc = 0x113138u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 12)));
    // 0x11313c: 0x2707818  mult        $t7, $s3, $s0
    ctx->pc = 0x11313cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x113140: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x113140u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x113144: 0x7812  mflo        $t7
    ctx->pc = 0x113144u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x113148: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x113148u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x11314c: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x11314cu;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x113150: 0xaecf04cc  sw          $t7, 0x4CC($s6)
    ctx->pc = 0x113150u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1228), GPR_U32(ctx, 15));
    // 0x113154: 0x6010  mfhi        $t4
    ctx->pc = 0x113154u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x113158: 0x8ecd04dc  lw          $t5, 0x4DC($s6)
    ctx->pc = 0x113158u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1244)));
    // 0x11315c: 0x1ec9823  subu        $s3, $t7, $t4
    ctx->pc = 0x11315cu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x113160: 0x266e0064  addiu       $t6, $s3, 0x64
    ctx->pc = 0x113160u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), 100));
    // 0x113164: 0x1cc980b  movn        $s3, $t6, $t4
    ctx->pc = 0x113164u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 14));
    // 0x113168: 0x2a6f2710  slti        $t7, $s3, 0x2710
    ctx->pc = 0x113168u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10000) ? 1 : 0);
    // 0x11316c: 0x20f980a  movz        $s3, $s0, $t7
    ctx->pc = 0x11316cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
    // 0x113170: 0x15a00006  bnez        $t5, . + 4 + (0x6 << 2)
    ctx->pc = 0x113170u;
    {
        const bool branch_taken_0x113170 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x113174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113170u;
        // 0x113174: 0xaed304d0  sw          $s3, 0x4D0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 1232), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113170) {
            ctx->pc = 0x11318Cu;
            goto label_11318c;
        }
    }
    ctx->pc = 0x113178u;
    // 0x113178: 0x8ecf04d8  lw          $t7, 0x4D8($s6)
    ctx->pc = 0x113178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 1240)));
    // 0x11317c: 0x126f0003  beq         $s3, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x11317Cu;
    {
        const bool branch_taken_0x11317c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        ctx->pc = 0x113180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11317Cu;
        // 0x113180: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11317c) {
            ctx->pc = 0x11318Cu;
            goto label_11318c;
        }
    }
    ctx->pc = 0x113184u;
    // 0x113184: 0xaec004e0  sw          $zero, 0x4E0($s6)
    ctx->pc = 0x113184u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1248), GPR_U32(ctx, 0));
    // 0x113188: 0xaecf04dc  sw          $t7, 0x4DC($s6)
    ctx->pc = 0x113188u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1244), GPR_U32(ctx, 15));
label_11318c:
    // 0x11318c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11318cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x113190: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x113190u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x113194: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x113194u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x113198: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x113198u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11319c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11319cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1131a0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1131a0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1131a4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1131a4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1131a8: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1131a8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1131ac: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1131acu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1131b0: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1131b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1131b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1131B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1131B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1131B4u;
        // 0x1131b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1131B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1131BCu;
    // 0x1131bc: 0x0  nop
    ctx->pc = 0x1131bcu;
    // NOP
    ctx->pc = 0x1131c0u;
}
