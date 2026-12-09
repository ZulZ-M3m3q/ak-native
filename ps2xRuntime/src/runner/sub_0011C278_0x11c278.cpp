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

// Function: sub_0011C278
// Address: 0x11c278 - 0x11c620
void sub_0011C278_0x11c278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C278_0x11c278");
#endif

    switch (ctx->pc) {
        case 0x11c2e8u: goto label_11c2e8;
        case 0x11c2f8u: goto label_11c2f8;
        case 0x11c308u: goto label_11c308;
        case 0x11c384u: goto label_11c384;
        case 0x11c398u: goto label_11c398;
        case 0x11c3a0u: goto label_11c3a0;
        case 0x11c3bcu: goto label_11c3bc;
        case 0x11c3d8u: goto label_11c3d8;
        case 0x11c424u: goto label_11c424;
        case 0x11c434u: goto label_11c434;
        case 0x11c454u: goto label_11c454;
        case 0x11c458u: goto label_11c458;
        case 0x11c464u: goto label_11c464;
        case 0x11c4a0u: goto label_11c4a0;
        case 0x11c4e0u: goto label_11c4e0;
        case 0x11c528u: goto label_11c528;
        case 0x11c5a0u: goto label_11c5a0;
        case 0x11c5c0u: goto label_11c5c0;
        case 0x11c5d0u: goto label_11c5d0;
        case 0x11c5dcu: goto label_11c5dc;
        default: break;
    }

    ctx->pc = 0x11c278u;

    // 0x11c278: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11c278u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11c27c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11c27cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11c280: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x11c280u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11c284: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11c284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11c288: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11c288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11c28c: 0x24ae0001  addiu       $t6, $a1, 0x1
    ctx->pc = 0x11c28cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x11c290: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x11c290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x11c294: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x11c294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x11c298: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x11c298u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c29c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11c29cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11c2a0: 0x1e48021  addu        $s0, $t7, $a0
    ctx->pc = 0x11c2a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x11c2a4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11c2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11c2a8: 0x31d60001  andi        $s6, $t6, 0x1
    ctx->pc = 0x11c2a8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x11c2ac: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x11c2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x11c2b0: 0x260e05c0  addiu       $t6, $s0, 0x5C0
    ctx->pc = 0x11c2b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1472));
    // 0x11c2b4: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x11c2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x11c2b8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x11c2b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c2bc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x11c2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x11c2c0: 0x8c930040  lw          $s3, 0x40($a0)
    ctx->pc = 0x11c2c0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x11c2c4: 0x8c910308  lw          $s1, 0x308($a0)
    ctx->pc = 0x11c2c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 776)));
    // 0x11c2c8: 0x8c950844  lw          $s5, 0x844($a0)
    ctx->pc = 0x11c2c8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2116)));
    // 0x11c2cc: 0xa20005e1  sb          $zero, 0x5E1($s0)
    ctx->pc = 0x11c2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1505), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c2d0: 0xa1c00015  sb          $zero, 0x15($t6)
    ctx->pc = 0x11c2d0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c2d4: 0xa1c00009  sb          $zero, 0x9($t6)
    ctx->pc = 0x11c2d4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c2d8: 0xa20005ed  sb          $zero, 0x5ED($s0)
    ctx->pc = 0x11c2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1517), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c2dc: 0xa20005f0  sb          $zero, 0x5F0($s0)
    ctx->pc = 0x11c2dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1520), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c2e0: 0xc0455fa  jal         func_1157E8
    ctx->pc = 0x11C2E0u;
    SET_GPR_U32(ctx, 31, 0x11C2E8u);
    ctx->pc = 0x11C2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C2E0u;
    // 0x11c2e4: 0xa20005f1  sb          $zero, 0x5F1($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1521), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1157E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1157E8u, 0x11C2E0u, 0x11C2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C2E8u;
label_11c2e8:
    // 0x11c2e8: 0x104000c1  beqz        $v0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x11C2E8u;
    {
        const bool branch_taken_0x11c2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C2E8u;
        // 0x11c2ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c2e8) {
            ctx->pc = 0x11C5F0u;
            goto label_11c5f0;
        }
    }
    ctx->pc = 0x11C2F0u;
    // 0x11c2f0: 0xc046cb6  jal         func_11B2D8
    ctx->pc = 0x11C2F0u;
    SET_GPR_U32(ctx, 31, 0x11C2F8u);
    ctx->pc = 0x11C2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C2F0u;
    // 0x11c2f4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B2D8u, 0x11C2F0u, 0x11C2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C2F8u;
label_11c2f8:
    // 0x11c2f8: 0xa200034d  sb          $zero, 0x34D($s0)
    ctx->pc = 0x11c2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 845), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c2fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11c2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c300: 0xc0451f6  jal         func_1147D8
    ctx->pc = 0x11C300u;
    SET_GPR_U32(ctx, 31, 0x11C308u);
    ctx->pc = 0x11C304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C300u;
    // 0x11c304: 0xa2000368  sb          $zero, 0x368($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 872), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1147D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1147D8u, 0x11C300u, 0x11C308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C308u;
label_11c308:
    // 0x11c308: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11C308u;
    {
        const bool branch_taken_0x11c308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C308u;
        // 0x11c30c: 0x240d001b  addiu       $t5, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c308) {
            ctx->pc = 0x11C334u;
            goto label_11c334;
        }
    }
    ctx->pc = 0x11C310u;
    // 0x11c310: 0x8e4f0338  lw          $t7, 0x338($s2)
    ctx->pc = 0x11c310u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 824)));
    // 0x11c314: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11c314u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11c318: 0x15e000b6  bnez        $t7, . + 4 + (0xB6 << 2)
    ctx->pc = 0x11C318u;
    {
        const bool branch_taken_0x11c318 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C318u;
        // 0x11c31c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c318) {
            ctx->pc = 0x11C5F4u;
            goto label_11c5f4;
        }
    }
    ctx->pc = 0x11C320u;
    // 0x11c320: 0x8e4f0874  lw          $t7, 0x874($s2)
    ctx->pc = 0x11c320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2164)));
    // 0x11c324: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11c324u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11c328: 0x55e000b3  bnel        $t7, $zero, . + 4 + (0xB3 << 2)
    ctx->pc = 0x11C328u;
    {
        const bool branch_taken_0x11c328 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c328) {
            ctx->pc = 0x11C32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C328u;
            // 0x11c32c: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
            SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C5F8u;
            goto label_11c5f8;
        }
    }
    ctx->pc = 0x11C330u;
    // 0x11c330: 0x240d001b  addiu       $t5, $zero, 0x1B
    ctx->pc = 0x11c330u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_11c334:
    // 0x11c334: 0x8e4c0044  lw          $t4, 0x44($s2)
    ctx->pc = 0x11c334u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x11c338: 0x26d6818  mult        $t5, $s3, $t5
    ctx->pc = 0x11c338u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11c33c: 0x8e4b000c  lw          $t3, 0xC($s2)
    ctx->pc = 0x11c33cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x11c340: 0xc70c0  sll         $t6, $t4, 3
    ctx->pc = 0x11c340u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x11c344: 0x117840  sll         $t7, $s1, 1
    ctx->pc = 0x11c344u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x11c348: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x11c348u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x11c34c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11c34cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11c350: 0x1d57021  addu        $t6, $t6, $s5
    ctx->pc = 0x11c350u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 21)));
    // 0x11c354: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11c354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11c358: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x11c358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x11c35c: 0x24846b98  addiu       $a0, $a0, 0x6B98
    ctx->pc = 0x11c35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27544));
    // 0x11c360: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11c360u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11c364: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x11c364u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x11c368: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11c368u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11c36c: 0x26106bc0  addiu       $s0, $s0, 0x6BC0
    ctx->pc = 0x11c36cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 27584));
    // 0x11c370: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x11c370u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x11c374: 0x91f115e4  lbu         $s1, 0x15E4($t7)
    ctx->pc = 0x11c374u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 5604)));
    // 0x11c378: 0x91f515e6  lbu         $s5, 0x15E6($t7)
    ctx->pc = 0x11c378u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 5606)));
    // 0x11c37c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11C37Cu;
    SET_GPR_U32(ctx, 31, 0x11C384u);
    ctx->pc = 0x11C380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C37Cu;
    // 0x11c380: 0x91f315e5  lbu         $s3, 0x15E5($t7) (Delay Slot)
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 5605)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11C37Cu, 0x11C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C384u;
label_11c384:
    // 0x11c384: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x11c384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c388: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x11c388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c38c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x11c38cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c390: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11C390u;
    SET_GPR_U32(ctx, 31, 0x11C398u);
    ctx->pc = 0x11C394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C390u;
    // 0x11c394: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11C390u, 0x11C398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C398u;
label_11c398:
    // 0x11c398: 0xc0451f6  jal         func_1147D8
    ctx->pc = 0x11C398u;
    SET_GPR_U32(ctx, 31, 0x11C3A0u);
    ctx->pc = 0x11C39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C398u;
    // 0x11c39c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1147D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1147D8u, 0x11C398u, 0x11C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C3A0u;
label_11c3a0:
    // 0x11c3a0: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x11c3a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x11c3a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11c3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c3a8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x11c3a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c3ac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x11c3acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c3b0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x11c3b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c3b4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11C3B4u;
    SET_GPR_U32(ctx, 31, 0x11C3BCu);
    ctx->pc = 0x11C3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C3B4u;
    // 0x11c3b8: 0x2b3b821  addu        $s7, $s5, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11C3B4u, 0x11C3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C3BCu;
label_11c3bc:
    // 0x11c3bc: 0x2f18021  addu        $s0, $s7, $s1
    ctx->pc = 0x11c3bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x11c3c0: 0xae550054  sw          $s5, 0x54($s2)
    ctx->pc = 0x11c3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 21));
    // 0x11c3c4: 0xae530058  sw          $s3, 0x58($s2)
    ctx->pc = 0x11c3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 19));
    // 0x11c3c8: 0x1a000084  blez        $s0, . + 4 + (0x84 << 2)
    ctx->pc = 0x11C3C8u;
    {
        const bool branch_taken_0x11c3c8 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x11C3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C3C8u;
        // 0x11c3cc: 0xae51005c  sw          $s1, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c3c8) {
            ctx->pc = 0x11C5DCu;
            goto label_11c5dc;
        }
    }
    ctx->pc = 0x11C3D0u;
    // 0x11c3d0: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11C3D0u;
    SET_GPR_U32(ctx, 31, 0x11C3D8u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11C3D0u, 0x11C3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C3D8u;
label_11c3d8:
    // 0x11c3d8: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11c3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11c3dc: 0x44901000  mtc1        $s0, $f2
    ctx->pc = 0x11c3dcu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11c3e0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11c3e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11c3e4: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11c3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11c3e8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x11c3e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x11c3ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11c3ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11c3f0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11c3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11c3f4: 0x25efa16c  addiu       $t7, $t7, -0x5E94
    ctx->pc = 0x11c3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943084));
    // 0x11c3f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11c3f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11c3fc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11c3fcu;
    { uint32_t bits = FAST_READ32(0x37A16Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11c400: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x11c400u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x11c404: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11c404u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11c408: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11c408u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11c40c: 0x12a0006c  beqz        $s5, . + 4 + (0x6C << 2)
    ctx->pc = 0x11C40Cu;
    {
        const bool branch_taken_0x11c40c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C40Cu;
        // 0x11c410: 0x440c0800  mfc1        $t4, $f1 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c40c) {
            ctx->pc = 0x11C5C0u;
            goto label_11c5c0;
        }
    }
    ctx->pc = 0x11C414u;
    // 0x11c414: 0x195782a  slt         $t7, $t4, $s5
    ctx->pc = 0x11c414u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x11c418: 0x11e00069  beqz        $t7, . + 4 + (0x69 << 2)
    ctx->pc = 0x11C418u;
    {
        const bool branch_taken_0x11c418 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c418) {
            ctx->pc = 0x11C5C0u;
            goto label_11c5c0;
        }
    }
    ctx->pc = 0x11C420u;
    // 0x11c420: 0xae400060  sw          $zero, 0x60($s2)
    ctx->pc = 0x11c420u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 0));
label_11c424:
    // 0x11c424: 0x8e450060  lw          $a1, 0x60($s2)
    ctx->pc = 0x11c424u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x11c428: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11c428u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11c42c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11C42Cu;
    SET_GPR_U32(ctx, 31, 0x11C434u);
    ctx->pc = 0x11C430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C42Cu;
    // 0x11c430: 0x24846be0  addiu       $a0, $a0, 0x6BE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11C42Cu, 0x11C434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C434u;
label_11c434:
    // 0x11c434: 0x8e4e0060  lw          $t6, 0x60($s2)
    ctx->pc = 0x11c434u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x11c438: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x11c438u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c43c: 0x11cc0058  beq         $t6, $t4, . + 4 + (0x58 << 2)
    ctx->pc = 0x11C43Cu;
    {
        const bool branch_taken_0x11c43c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x11C440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C43Cu;
        // 0x11c440: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c43c) {
            ctx->pc = 0x11C5A0u;
            goto label_11c5a0;
        }
    }
    ctx->pc = 0x11C444u;
    // 0x11c444: 0x11e00026  beqz        $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x11C444u;
    {
        const bool branch_taken_0x11c444 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C444u;
        // 0x11c448: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c444) {
            ctx->pc = 0x11C4E0u;
            goto label_11c4e0;
        }
    }
    ctx->pc = 0x11C44Cu;
    // 0x11c44c: 0x11c00014  beqz        $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x11C44Cu;
    {
        const bool branch_taken_0x11c44c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C44Cu;
        // 0x11c450: 0x240d053c  addiu       $t5, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c44c) {
            ctx->pc = 0x11C4A0u;
            goto label_11c4a0;
        }
    }
    ctx->pc = 0x11C454u;
label_11c454:
    // 0x11c454: 0x8e450060  lw          $a1, 0x60($s2)
    ctx->pc = 0x11c454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_11c458:
    // 0x11c458: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11c458u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11c45c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11C45Cu;
    SET_GPR_U32(ctx, 31, 0x11C464u);
    ctx->pc = 0x11C460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C45Cu;
    // 0x11c460: 0x24846bf8  addiu       $a0, $a0, 0x6BF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11C45Cu, 0x11C464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C464u;
label_11c464:
    // 0x11c464: 0x8e46084c  lw          $a2, 0x84C($s2)
    ctx->pc = 0x11c464u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2124)));
    // 0x11c468: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11c468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11c46c: 0x8e450310  lw          $a1, 0x310($s2)
    ctx->pc = 0x11c46cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 784)));
    // 0x11c470: 0x24846c10  addiu       $a0, $a0, 0x6C10
    ctx->pc = 0x11c470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27664));
    // 0x11c474: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11c474u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c478: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11c478u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11c47c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11c47cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c480: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11c480u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11c484: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11c484u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11c488: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x11c488u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11c48c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x11c48cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11c490: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x11c490u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x11c494: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x11c494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11c498: 0x80594ae  j           func_1652B8
    ctx->pc = 0x11C498u;
    ctx->pc = 0x11C49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C498u;
    // 0x11c49c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x11C4A0u;
label_11c4a0:
    // 0x11c4a0: 0xae540064  sw          $s4, 0x64($s2)
    ctx->pc = 0x11c4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 20));
    // 0x11c4a4: 0x2cd7018  mult        $t6, $s6, $t5
    ctx->pc = 0x11c4a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11c4a8: 0xae560068  sw          $s6, 0x68($s2)
    ctx->pc = 0x11c4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 22));
    // 0x11c4ac: 0x28d6818  mult        $t5, $s4, $t5
    ctx->pc = 0x11c4acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11c4b0: 0x1d27021  addu        $t6, $t6, $s2
    ctx->pc = 0x11c4b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x11c4b4: 0x8dcf0310  lw          $t7, 0x310($t6)
    ctx->pc = 0x11c4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 784)));
    // 0x11c4b8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x11c4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x11c4bc: 0x1b22821  addu        $a1, $t5, $s2
    ctx->pc = 0x11c4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
    // 0x11c4c0: 0xacaf0310  sw          $t7, 0x310($a1)
    ctx->pc = 0x11c4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 784), GPR_U32(ctx, 15));
    // 0x11c4c4: 0x29ef0006  slti        $t7, $t7, 0x6
    ctx->pc = 0x11c4c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x11c4c8: 0x55e0ffe3  bnel        $t7, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x11C4C8u;
    {
        const bool branch_taken_0x11c4c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c4c8) {
            ctx->pc = 0x11C4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C4C8u;
            // 0x11c4cc: 0x8e450060  lw          $a1, 0x60($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c458;
        }
    }
    ctx->pc = 0x11C4D0u;
    // 0x11c4d0: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x11c4d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x11c4d4: 0xacaf0310  sw          $t7, 0x310($a1)
    ctx->pc = 0x11c4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 784), GPR_U32(ctx, 15));
    // 0x11c4d8: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x11C4D8u;
    {
        const bool branch_taken_0x11c4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4D8u;
        // 0x11c4dc: 0xae4c0060  sw          $t4, 0x60($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c4d8) {
            ctx->pc = 0x11C454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c454;
        }
    }
    ctx->pc = 0x11C4E0u;
label_11c4e0:
    // 0x11c4e0: 0x55cfffdd  bnel        $t6, $t7, . + 4 + (-0x23 << 2)
    ctx->pc = 0x11C4E0u;
    {
        const bool branch_taken_0x11c4e0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x11c4e0) {
            ctx->pc = 0x11C4E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C4E0u;
            // 0x11c4e4: 0x8e450060  lw          $a1, 0x60($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c458;
        }
    }
    ctx->pc = 0x11C4E8u;
    // 0x11c4e8: 0x240d053c  addiu       $t5, $zero, 0x53C
    ctx->pc = 0x11c4e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11c4ec: 0xae560064  sw          $s6, 0x64($s2)
    ctx->pc = 0x11c4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 22));
    // 0x11c4f0: 0x28d7018  mult        $t6, $s4, $t5
    ctx->pc = 0x11c4f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11c4f4: 0xae540068  sw          $s4, 0x68($s2)
    ctx->pc = 0x11c4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 20));
    // 0x11c4f8: 0x1d27021  addu        $t6, $t6, $s2
    ctx->pc = 0x11c4f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x11c4fc: 0x8dcf0338  lw          $t7, 0x338($t6)
    ctx->pc = 0x11c4fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 824)));
    // 0x11c500: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11c500u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11c504: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C504u;
    {
        const bool branch_taken_0x11c504 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C504u;
        // 0x11c508: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c504) {
            ctx->pc = 0x11C51Cu;
            goto label_11c51c;
        }
    }
    ctx->pc = 0x11C50Cu;
    // 0x11c50c: 0x2cd7818  mult        $t7, $s6, $t5
    ctx->pc = 0x11c50cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11c510: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x11c510u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x11c514: 0x8dee0310  lw          $t6, 0x310($t7)
    ctx->pc = 0x11c514u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 784)));
    // 0x11c518: 0x25d0ffff  addiu       $s0, $t6, -0x1
    ctx->pc = 0x11c518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_11c51c:
    // 0x11c51c: 0x2a0f0000  slti        $t7, $s0, 0x0
    ctx->pc = 0x11c51cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x11c520: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11C520u;
    SET_GPR_U32(ctx, 31, 0x11C528u);
    ctx->pc = 0x11C524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C520u;
    // 0x11c524: 0xf800b  movn        $s0, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11C520u, 0x11C528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C528u;
label_11c528:
    // 0x11c528: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11c528u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11c52c: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x11c52cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11c530: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11c530u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11c534: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x11c534u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11c538: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11c538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11c53c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x11c53cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x11c540: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11c540u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11c544: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11c544u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11c548: 0x25efa170  addiu       $t7, $t7, -0x5E90
    ctx->pc = 0x11c548u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943088));
    // 0x11c54c: 0x28e6818  mult        $t5, $s4, $t6
    ctx->pc = 0x11c54cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11c550: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11c550u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11c554: 0x72ce7018  mult1       $t6, $s6, $t6
    ctx->pc = 0x11c554u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 14); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11c558: 0x1b26821  addu        $t5, $t5, $s2
    ctx->pc = 0x11c558u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
    // 0x11c55c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11c55cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11c560: 0x1d27021  addu        $t6, $t6, $s2
    ctx->pc = 0x11c560u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x11c564: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11c564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11c568: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x11c568u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x11c56c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11c56cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11c570: 0x25efa16c  addiu       $t7, $t7, -0x5E94
    ctx->pc = 0x11c570u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943084));
    // 0x11c574: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11c574u;
    { uint32_t bits = FAST_READ32(0x37A16Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11c578: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11c578u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11c57c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11c57cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11c580: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x11c580u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x11c584: 0xadac0310  sw          $t4, 0x310($t5)
    ctx->pc = 0x11c584u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 784), GPR_U32(ctx, 12));
    // 0x11c588: 0x8dcf0310  lw          $t7, 0x310($t6)
    ctx->pc = 0x11c588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 784)));
    // 0x11c58c: 0x558fffb2  bnel        $t4, $t7, . + 4 + (-0x4E << 2)
    ctx->pc = 0x11C58Cu;
    {
        const bool branch_taken_0x11c58c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        if (branch_taken_0x11c58c) {
            ctx->pc = 0x11C590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C58Cu;
            // 0x11c590: 0x8e450060  lw          $a1, 0x60($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c458;
        }
    }
    ctx->pc = 0x11C594u;
    // 0x11c594: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11c594u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c598: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x11C598u;
    {
        const bool branch_taken_0x11c598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C598u;
        // 0x11c59c: 0xae4f0060  sw          $t7, 0x60($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c598) {
            ctx->pc = 0x11C454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c454;
        }
    }
    ctx->pc = 0x11C5A0u;
label_11c5a0:
    // 0x11c5a0: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11c5a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11c5a4: 0x2cf7018  mult        $t6, $s6, $t7
    ctx->pc = 0x11c5a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11c5a8: 0x728f7818  mult1       $t7, $s4, $t7
    ctx->pc = 0x11c5a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11c5ac: 0x1d27021  addu        $t6, $t6, $s2
    ctx->pc = 0x11c5acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x11c5b0: 0x8dcd0310  lw          $t5, 0x310($t6)
    ctx->pc = 0x11c5b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 784)));
    // 0x11c5b4: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x11c5b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x11c5b8: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x11C5B8u;
    {
        const bool branch_taken_0x11c5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C5B8u;
        // 0x11c5bc: 0xaded0310  sw          $t5, 0x310($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 784), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c5b8) {
            ctx->pc = 0x11C454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c454;
        }
    }
    ctx->pc = 0x11C5C0u;
label_11c5c0:
    // 0x11c5c0: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C5C0u;
    {
        const bool branch_taken_0x11c5c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C5C0u;
        // 0x11c5c4: 0x197782a  slt         $t7, $t4, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c5c0) {
            ctx->pc = 0x11C5D0u;
            goto label_11c5d0;
        }
    }
    ctx->pc = 0x11C5C8u;
    // 0x11c5c8: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x11C5C8u;
    {
        const bool branch_taken_0x11c5c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C5C8u;
        // 0x11c5cc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c5c8) {
            ctx->pc = 0x11C5D4u;
            goto label_11c5d4;
        }
    }
    ctx->pc = 0x11C5D0u;
label_11c5d0:
    // 0x11c5d0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11c5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11c5d4:
    // 0x11c5d4: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x11C5D4u;
    {
        const bool branch_taken_0x11c5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C5D4u;
        // 0x11c5d8: 0xae4f0060  sw          $t7, 0x60($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c5d4) {
            ctx->pc = 0x11C424u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c424;
        }
    }
    ctx->pc = 0x11C5DCu;
label_11c5dc:
    // 0x11c5dc: 0x1260fffc  beqz        $s3, . + 4 + (-0x4 << 2)
    ctx->pc = 0x11C5DCu;
    {
        const bool branch_taken_0x11c5dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C5DCu;
        // 0x11c5e0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c5dc) {
            ctx->pc = 0x11C5D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c5d0;
        }
    }
    ctx->pc = 0x11C5E4u;
    // 0x11c5e4: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x11C5E4u;
    {
        const bool branch_taken_0x11c5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C5E4u;
        // 0x11c5e8: 0xae4f0060  sw          $t7, 0x60($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c5e4) {
            ctx->pc = 0x11C424u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c424;
        }
    }
    ctx->pc = 0x11C5ECu;
    // 0x11c5ec: 0x0  nop
    ctx->pc = 0x11c5ecu;
    // NOP
label_11c5f0:
    // 0x11c5f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11c5f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11c5f4:
    // 0x11c5f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11c5f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_11c5f8:
    // 0x11c5f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11c5f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c5fc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11c5fcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11c600: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11c600u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11c604: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x11c604u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11c608: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x11c608u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11c60c: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x11c60cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x11c610: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x11c610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11c614: 0x3e00008  jr          $ra
    ctx->pc = 0x11C614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C614u;
        // 0x11c618: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C61Cu;
    // 0x11c61c: 0x0  nop
    ctx->pc = 0x11c61cu;
    // NOP
    ctx->pc = 0x11c620u;
}
