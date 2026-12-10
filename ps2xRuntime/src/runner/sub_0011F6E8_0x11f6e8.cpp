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

// Function: sub_0011F6E8
// Address: 0x11f6e8 - 0x11f940
void sub_0011F6E8_0x11f6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F6E8_0x11f6e8");
#endif

    switch (ctx->pc) {
        case 0x11f758u: goto label_11f758;
        case 0x11f770u: goto label_11f770;
        case 0x11f7b8u: goto label_11f7b8;
        case 0x11f7ccu: goto label_11f7cc;
        case 0x11f7d4u: goto label_11f7d4;
        case 0x11f7e0u: goto label_11f7e0;
        case 0x11f7f0u: goto label_11f7f0;
        case 0x11f800u: goto label_11f800;
        case 0x11f810u: goto label_11f810;
        case 0x11f848u: goto label_11f848;
        case 0x11f850u: goto label_11f850;
        case 0x11f858u: goto label_11f858;
        case 0x11f868u: goto label_11f868;
        case 0x11f878u: goto label_11f878;
        case 0x11f88cu: goto label_11f88c;
        case 0x11f8b0u: goto label_11f8b0;
        case 0x11f8e4u: goto label_11f8e4;
        case 0x11f8ecu: goto label_11f8ec;
        case 0x11f900u: goto label_11f900;
        case 0x11f90cu: goto label_11f90c;
        case 0x11f918u: goto label_11f918;
        case 0x11f924u: goto label_11f924;
        case 0x11f930u: goto label_11f930;
        default: break;
    }

    ctx->pc = 0x11f6e8u;

    // 0x11f6e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11f6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11f6ec: 0x8f8f8660  lw          $t7, -0x79A0($gp)
    ctx->pc = 0x11f6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936160)));
    // 0x11f6f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11f6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11f6f4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11f6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11f6f8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11f6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11f6fc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11f6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11f700: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x11f700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x11f704: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x11f704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x11f708: 0x11e00060  beqz        $t7, . + 4 + (0x60 << 2)
    ctx->pc = 0x11F708u;
    {
        const bool branch_taken_0x11f708 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F708u;
        // 0x11f70c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f708) {
            ctx->pc = 0x11F88Cu;
            goto label_11f88c;
        }
    }
    ctx->pc = 0x11F710u;
    // 0x11f710: 0x8dec0040  lw          $t4, 0x40($t7)
    ctx->pc = 0x11f710u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11f714: 0x47080  sll         $t6, $a0, 2
    ctx->pc = 0x11f714u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x11f718: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11f718u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11f71c: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x11f71cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x11f720: 0x8deda080  lw          $t5, -0x5F80($t7)
    ctx->pc = 0x11f720u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37A080u));
    // 0x11f724: 0x8dd40028  lw          $s4, 0x28($t6)
    ctx->pc = 0x11f724u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
    // 0x11f728: 0x8daf0040  lw          $t7, 0x40($t5)
    ctx->pc = 0x11f728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x11f72c: 0x8dd20018  lw          $s2, 0x18($t6)
    ctx->pc = 0x11f72cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x11f730: 0x25f10020  addiu       $s1, $t7, 0x20
    ctx->pc = 0x11f730u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x11f734: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x11f734u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f738: 0x164f004f  bne         $s2, $t7, . + 4 + (0x4F << 2)
    ctx->pc = 0x11F738u;
    {
        const bool branch_taken_0x11f738 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x11F73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F738u;
        // 0x11f73c: 0x8dd30020  lw          $s3, 0x20($t6) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f738) {
            ctx->pc = 0x11F878u;
            goto label_11f878;
        }
    }
    ctx->pc = 0x11F740u;
    // 0x11f740: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11f740u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11f744: 0x8e2d0020  lw          $t5, 0x20($s1)
    ctx->pc = 0x11f744u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x11f748: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x11f748u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11f74c: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x11f74cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x11f750: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11f750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11f754: 0xadee00c4  sw          $t6, 0xC4($t7)
    ctx->pc = 0x11f754u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 196), GPR_U32(ctx, 14));
label_11f758:
    // 0x11f758: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x11f758u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f75c: 0x166f0042  bne         $s3, $t7, . + 4 + (0x42 << 2)
    ctx->pc = 0x11F75Cu;
    {
        const bool branch_taken_0x11f75c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x11F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F75Cu;
        // 0x11f760: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f75c) {
            ctx->pc = 0x11F868u;
            goto label_11f868;
        }
    }
    ctx->pc = 0x11F764u;
    // 0x11f764: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x11f764u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11f768: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11f768u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11f76c: 0xade000c8  sw          $zero, 0xC8($t7)
    ctx->pc = 0x11f76cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 200), GPR_U32(ctx, 0));
label_11f770:
    // 0x11f770: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x11f770u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f774: 0x168f0038  bne         $s4, $t7, . + 4 + (0x38 << 2)
    ctx->pc = 0x11F774u;
    {
        const bool branch_taken_0x11f774 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 15));
        ctx->pc = 0x11F778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F774u;
        // 0x11f778: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f774) {
            ctx->pc = 0x11F858u;
            goto label_11f858;
        }
    }
    ctx->pc = 0x11F77Cu;
    // 0x11f77c: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x11f77cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11f780: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x11f780u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x11f784: 0x20e7018  mult        $t6, $s0, $t6
    ctx->pc = 0x11f784u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11f788: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x11f788u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x11f78c: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x11f78cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x11f790: 0x8dcc00c4  lw          $t4, 0xC4($t6)
    ctx->pc = 0x11f790u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 196)));
    // 0x11f794: 0x11a0002e  beqz        $t5, . + 4 + (0x2E << 2)
    ctx->pc = 0x11F794u;
    {
        const bool branch_taken_0x11f794 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F794u;
        // 0x11f798: 0x25cb00cc  addiu       $t3, $t6, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f794) {
            ctx->pc = 0x11F850u;
            goto label_11f850;
        }
    }
    ctx->pc = 0x11F79Cu;
    // 0x11f79c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x11f79cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x11f7a0: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11f7a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11f7a4: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11F7A4u;
    {
        const bool branch_taken_0x11f7a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F7A4u;
        // 0x11f7a8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f7a4) {
            ctx->pc = 0x11F7B8u;
            goto label_11f7b8;
        }
    }
    ctx->pc = 0x11F7ACu;
    // 0x11f7ac: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x11f7acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x11f7b0: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x11f7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x11f7b4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11f7b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11f7b8:
    // 0x11f7b8: 0x11c00023  beqz        $t6, . + 4 + (0x23 << 2)
    ctx->pc = 0x11F7B8u;
    {
        const bool branch_taken_0x11f7b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F7B8u;
        // 0x11f7bc: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f7b8) {
            ctx->pc = 0x11F848u;
            goto label_11f848;
        }
    }
    ctx->pc = 0x11F7C0u;
    // 0x11f7c0: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x11f7c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11f7c4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11f7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11f7c8: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x11f7c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_11f7cc:
    // 0x11f7cc: 0x8dcf0088  lw          $t7, 0x88($t6)
    ctx->pc = 0x11f7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 136)));
    // 0x11f7d0: 0xad6f0000  sw          $t7, 0x0($t3)
    ctx->pc = 0x11f7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
label_11f7d4:
    // 0x11f7d4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11f7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11f7d8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11F7D8u;
    SET_GPR_U32(ctx, 31, 0x11F7E0u);
    ctx->pc = 0x11F7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F7D8u;
    // 0x11f7dc: 0x24847850  addiu       $a0, $a0, 0x7850 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11F7D8u, 0x11F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F7E0u;
label_11f7e0:
    // 0x11f7e0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11f7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11f7e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11f7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f7e8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11F7E8u;
    SET_GPR_U32(ctx, 31, 0x11F7F0u);
    ctx->pc = 0x11F7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F7E8u;
    // 0x11f7ec: 0x24847870  addiu       $a0, $a0, 0x7870 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11F7E8u, 0x11F7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F7F0u;
label_11f7f0:
    // 0x11f7f0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11f7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11f7f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11f7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f7f8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11F7F8u;
    SET_GPR_U32(ctx, 31, 0x11F800u);
    ctx->pc = 0x11F7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F7F8u;
    // 0x11f7fc: 0x24847890  addiu       $a0, $a0, 0x7890 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11F7F8u, 0x11F800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F800u;
label_11f800:
    // 0x11f800: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11f800u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11f804: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11f804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f808: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11F808u;
    SET_GPR_U32(ctx, 31, 0x11F810u);
    ctx->pc = 0x11F80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F808u;
    // 0x11f80c: 0x248478b0  addiu       $a0, $a0, 0x78B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11F808u, 0x11F810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F810u;
label_11f810:
    // 0x11f810: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11f810u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11f814: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11f814u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f818: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x11f818u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11f81c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11f81cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11f820: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11f820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f824: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11f824u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f828: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11f828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f82c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x11f82cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11f830: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11f830u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11f834: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11f834u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f838: 0x91e6056c  lbu         $a2, 0x56C($t7)
    ctx->pc = 0x11f838u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1388)));
    // 0x11f83c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11f83cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11f840: 0x80448f0  j           func_1123C0
    ctx->pc = 0x11F840u;
    ctx->pc = 0x11F844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F840u;
    // 0x11f844: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1123C0u;
    sub_001123C0_0x1123c0(rdram, ctx, runtime); return;
    ctx->pc = 0x11F848u;
label_11f848:
    // 0x11f848: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x11F848u;
    {
        const bool branch_taken_0x11f848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F848u;
        // 0x11f84c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f848) {
            ctx->pc = 0x11F7CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f7cc;
        }
    }
    ctx->pc = 0x11F850u;
label_11f850:
    // 0x11f850: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x11F850u;
    {
        const bool branch_taken_0x11f850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F850u;
        // 0x11f854: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f850) {
            ctx->pc = 0x11F7B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f7b8;
        }
    }
    ctx->pc = 0x11F858u;
label_11f858:
    // 0x11f858: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x11f858u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11f85c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11f85cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11f860: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x11F860u;
    {
        const bool branch_taken_0x11f860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F860u;
        // 0x11f864: 0xadf400cc  sw          $s4, 0xCC($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 204), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f860) {
            ctx->pc = 0x11F7D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f7d4;
        }
    }
    ctx->pc = 0x11F868u;
label_11f868:
    // 0x11f868: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x11f868u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11f86c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11f86cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11f870: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x11F870u;
    {
        const bool branch_taken_0x11f870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F870u;
        // 0x11f874: 0xadf300c8  sw          $s3, 0xC8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 200), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f870) {
            ctx->pc = 0x11F770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f770;
        }
    }
    ctx->pc = 0x11F878u;
label_11f878:
    // 0x11f878: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11f878u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11f87c: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x11f87cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11f880: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11f880u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11f884: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x11F884u;
    {
        const bool branch_taken_0x11f884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F884u;
        // 0x11f888: 0xadf200c4  sw          $s2, 0xC4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 196), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f884) {
            ctx->pc = 0x11F758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f758;
        }
    }
    ctx->pc = 0x11F88Cu;
label_11f88c:
    // 0x11f88c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11f88cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f890: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11f890u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11f894: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11f894u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f898: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11f898u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11f89c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11f89cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f8a0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x11f8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11f8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x11F8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F8A4u;
        // 0x11f8a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F8ACu;
    // 0x11f8ac: 0x0  nop
    ctx->pc = 0x11f8acu;
    // NOP
label_11f8b0:
    // 0x11f8b0: 0x8f8f8660  lw          $t7, -0x79A0($gp)
    ctx->pc = 0x11f8b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936160)));
    // 0x11f8b4: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x11F8B4u;
    {
        const bool branch_taken_0x11f8b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F8B4u;
        // 0x11f8b8: 0x8def0040  lw          $t7, 0x40($t7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f8b4) {
            ctx->pc = 0x11F8F8u;
            goto label_11f8f8;
        }
    }
    ctx->pc = 0x11F8BCu;
    // 0x11f8bc: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x11f8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x11f8c0: 0x2dee0006  sltiu       $t6, $t7, 0x6
    ctx->pc = 0x11f8c0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x11f8c4: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x11F8C4u;
    {
        const bool branch_taken_0x11f8c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F8C4u;
        // 0x11f8c8: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f8c4) {
            ctx->pc = 0x11F8E4u;
            goto label_11f8e4;
        }
    }
    ctx->pc = 0x11F8CCu;
    // 0x11f8cc: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11f8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11f8d0: 0x25ce78cc  addiu       $t6, $t6, 0x78CC
    ctx->pc = 0x11f8d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 30924));
    // 0x11f8d4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11f8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11f8d8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11f8d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11f8dc: 0x1a00008  jr          $t5
    ctx->pc = 0x11F8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x11F8E4u: goto label_11f8e4;
            case 0x11F900u: goto label_11f900;
            case 0x11F90Cu: goto label_11f90c;
            case 0x11F918u: goto label_11f918;
            case 0x11F924u: goto label_11f924;
            case 0x11F930u: goto label_11f930;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F8DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x11F8E4u;
label_11f8e4:
    // 0x11f8e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11f8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11f8e8: 0x25efa1d8  addiu       $t7, $t7, -0x5E28
    ctx->pc = 0x11f8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943192));
label_11f8ec:
    // 0x11f8ec: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x11f8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x11f8f0: 0x8f8f8660  lw          $t7, -0x79A0($gp)
    ctx->pc = 0x11f8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936160)));
    // 0x11f8f4: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x11f8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
label_11f8f8:
    // 0x11f8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x11F8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F8F8u;
        // 0x11f8fc: 0xade00014  sw          $zero, 0x14($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F900u;
label_11f900:
    // 0x11f900: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11f900u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11f904: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x11F904u;
    {
        const bool branch_taken_0x11f904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F904u;
        // 0x11f908: 0x25efa1e0  addiu       $t7, $t7, -0x5E20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f904) {
            ctx->pc = 0x11F8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f8ec;
        }
    }
    ctx->pc = 0x11F90Cu;
label_11f90c:
    // 0x11f90c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11f90cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11f910: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x11F910u;
    {
        const bool branch_taken_0x11f910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F910u;
        // 0x11f914: 0x25efa1e8  addiu       $t7, $t7, -0x5E18 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f910) {
            ctx->pc = 0x11F8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f8ec;
        }
    }
    ctx->pc = 0x11F918u;
label_11f918:
    // 0x11f918: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11f918u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11f91c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x11F91Cu;
    {
        const bool branch_taken_0x11f91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F91Cu;
        // 0x11f920: 0x25efa1f0  addiu       $t7, $t7, -0x5E10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f91c) {
            ctx->pc = 0x11F8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f8ec;
        }
    }
    ctx->pc = 0x11F924u;
label_11f924:
    // 0x11f924: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11f924u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11f928: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x11F928u;
    {
        const bool branch_taken_0x11f928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F928u;
        // 0x11f92c: 0x25efa1f8  addiu       $t7, $t7, -0x5E08 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f928) {
            ctx->pc = 0x11F8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f8ec;
        }
    }
    ctx->pc = 0x11F930u;
label_11f930:
    // 0x11f930: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11f930u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11f934: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x11F934u;
    {
        const bool branch_taken_0x11f934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F934u;
        // 0x11f938: 0x25efa200  addiu       $t7, $t7, -0x5E00 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f934) {
            ctx->pc = 0x11F8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f8ec;
        }
    }
    ctx->pc = 0x11F93Cu;
    // 0x11f93c: 0x0  nop
    ctx->pc = 0x11f93cu;
    // NOP
    ctx->pc = 0x11f940u;
}
