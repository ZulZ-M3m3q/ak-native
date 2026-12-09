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

// Function: sub_00126110
// Address: 0x126110 - 0x1264c0
void sub_00126110_0x126110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126110_0x126110");
#endif

    switch (ctx->pc) {
        case 0x126168u: goto label_126168;
        case 0x126180u: goto label_126180;
        case 0x126198u: goto label_126198;
        case 0x1261ecu: goto label_1261ec;
        case 0x12624cu: goto label_12624c;
        case 0x1262dcu: goto label_1262dc;
        case 0x1262e0u: goto label_1262e0;
        case 0x1262ecu: goto label_1262ec;
        case 0x126310u: goto label_126310;
        case 0x126320u: goto label_126320;
        case 0x126344u: goto label_126344;
        case 0x126354u: goto label_126354;
        case 0x126378u: goto label_126378;
        case 0x12639cu: goto label_12639c;
        case 0x12642cu: goto label_12642c;
        case 0x12643cu: goto label_12643c;
        case 0x126448u: goto label_126448;
        case 0x126468u: goto label_126468;
        case 0x126470u: goto label_126470;
        case 0x126494u: goto label_126494;
        default: break;
    }

    ctx->pc = 0x126110u;

    // 0x126110: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x126110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x126114: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x126114u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x126118: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x126118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x12611c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12611cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x126120: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x126120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x126124: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x126124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x126128: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x126128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x12612c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x12612cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x126130: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x126130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x126134: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x126134u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x126138: 0x11e000b3  beqz        $t7, . + 4 + (0xB3 << 2)
    ctx->pc = 0x126138u;
    {
        const bool branch_taken_0x126138 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126138u;
        // 0x12613c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126138) {
            ctx->pc = 0x126408u;
            goto label_126408;
        }
    }
    ctx->pc = 0x126140u;
    // 0x126140: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x126140u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x126144: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x126144u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126148: 0x25f00020  addiu       $s0, $t7, 0x20
    ctx->pc = 0x126148u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x12614c: 0x8e0f00b0  lw          $t7, 0xB0($s0)
    ctx->pc = 0x12614cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x126150: 0x15e000d9  bnez        $t7, . + 4 + (0xD9 << 2)
    ctx->pc = 0x126150u;
    {
        const bool branch_taken_0x126150 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x126154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126150u;
        // 0x126154: 0x8e120064  lw          $s2, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126150) {
            ctx->pc = 0x1264B8u;
            goto label_1264b8;
        }
    }
    ctx->pc = 0x126158u;
    // 0x126158: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x126158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x12615c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12615cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126160: 0xc045636  jal         func_1158D8
    ctx->pc = 0x126160u;
    SET_GPR_U32(ctx, 31, 0x126168u);
    ctx->pc = 0x126164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126160u;
    // 0x126164: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x126160u, 0x126168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126168u;
label_126168:
    // 0x126168: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x126168u;
    {
        const bool branch_taken_0x126168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x126168) {
            ctx->pc = 0x12616Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126168u;
            // 0x12616c: 0x8e0d0068  lw          $t5, 0x68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1261ECu;
            goto label_1261ec;
        }
    }
    ctx->pc = 0x126170u;
    // 0x126170: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x126170u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x126174: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x126174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126178: 0xc045636  jal         func_1158D8
    ctx->pc = 0x126178u;
    SET_GPR_U32(ctx, 31, 0x126180u);
    ctx->pc = 0x12617Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126178u;
    // 0x12617c: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x126178u, 0x126180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126180u;
label_126180:
    // 0x126180: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x126180u;
    {
        const bool branch_taken_0x126180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x126180) {
            ctx->pc = 0x126184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126180u;
            // 0x126184: 0x8e0d0068  lw          $t5, 0x68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1261ECu;
            goto label_1261ec;
        }
    }
    ctx->pc = 0x126188u;
    // 0x126188: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x126188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x12618c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12618cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126190: 0xc045636  jal         func_1158D8
    ctx->pc = 0x126190u;
    SET_GPR_U32(ctx, 31, 0x126198u);
    ctx->pc = 0x126194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126190u;
    // 0x126194: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x126190u, 0x126198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126198u;
label_126198:
    // 0x126198: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x126198u;
    {
        const bool branch_taken_0x126198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126198u;
        // 0x12619c: 0x8e0d0068  lw          $t5, 0x68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126198) {
            ctx->pc = 0x1261ECu;
            goto label_1261ec;
        }
    }
    ctx->pc = 0x1261A0u;
    // 0x1261a0: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1261a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1261a4: 0x240c0003  addiu       $t4, $zero, 0x3
    ctx->pc = 0x1261a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1261a8: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x1261a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1261ac: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1261acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1261b0: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x1261b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x1261b4: 0x8dee0140  lw          $t6, 0x140($t7)
    ctx->pc = 0x1261b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 320)));
    // 0x1261b8: 0x11cc0004  beq         $t6, $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1261B8u;
    {
        const bool branch_taken_0x1261b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x1261BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1261B8u;
        // 0x1261bc: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1261b8) {
            ctx->pc = 0x1261CCu;
            goto label_1261cc;
        }
    }
    ctx->pc = 0x1261C0u;
    // 0x1261c0: 0x8def0144  lw          $t7, 0x144($t7)
    ctx->pc = 0x1261c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 324)));
    // 0x1261c4: 0x15ec0002  bne         $t7, $t4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1261C4u;
    {
        const bool branch_taken_0x1261c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x1261C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1261C4u;
        // 0x1261c8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1261c4) {
            ctx->pc = 0x1261D0u;
            goto label_1261d0;
        }
    }
    ctx->pc = 0x1261CCu;
label_1261cc:
    // 0x1261cc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1261ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1261d0:
    // 0x1261d0: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x1261d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1261d4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1261D4u;
    {
        const bool branch_taken_0x1261d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1261D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1261D4u;
        // 0x1261d8: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1261d4) {
            ctx->pc = 0x1261ECu;
            goto label_1261ec;
        }
    }
    ctx->pc = 0x1261DCu;
    // 0x1261dc: 0x16f7818  mult        $t7, $t3, $t7
    ctx->pc = 0x1261dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1261e0: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1261e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1261e4: 0x91ee05d4  lbu         $t6, 0x5D4($t7)
    ctx->pc = 0x1261e4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1492)));
    // 0x1261e8: 0xea02b  sltu        $s4, $zero, $t6
    ctx->pc = 0x1261e8u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_1261ec:
    // 0x1261ec: 0x2411053c  addiu       $s1, $zero, 0x53C
    ctx->pc = 0x1261ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1261f0: 0x1b17818  mult        $t7, $t5, $s1
    ctx->pc = 0x1261f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1261f4: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1261f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1261f8: 0x91ee0368  lbu         $t6, 0x368($t7)
    ctx->pc = 0x1261f8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 872)));
    // 0x1261fc: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1261FCu;
    {
        const bool branch_taken_0x1261fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x126200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1261FCu;
        // 0x126200: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1261fc) {
            ctx->pc = 0x126210u;
            goto label_126210;
        }
    }
    ctx->pc = 0x126204u;
    // 0x126204: 0x8def04c8  lw          $t7, 0x4C8($t7)
    ctx->pc = 0x126204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1224)));
    // 0x126208: 0x39ef0012  xori        $t7, $t7, 0x12
    ctx->pc = 0x126208u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)18);
    // 0x12620c: 0x2df50001  sltiu       $s5, $t7, 0x1
    ctx->pc = 0x12620cu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_126210:
    // 0x126210: 0x16800008  bnez        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x126210u;
    {
        const bool branch_taken_0x126210 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x126214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126210u;
        // 0x126214: 0x2517818  mult        $t7, $s2, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x126210) {
            ctx->pc = 0x126234u;
            goto label_126234;
        }
    }
    ctx->pc = 0x126218u;
    // 0x126218: 0x8e0f00b0  lw          $t7, 0xB0($s0)
    ctx->pc = 0x126218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x12621c: 0x11e0002f  beqz        $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x12621Cu;
    {
        const bool branch_taken_0x12621c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x126220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12621Cu;
        // 0x126220: 0x2517818  mult        $t7, $s2, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12621c) {
            ctx->pc = 0x1262DCu;
            goto label_1262dc;
        }
    }
    ctx->pc = 0x126224u;
    // 0x126224: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x126224u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x126228: 0x91ee037c  lbu         $t6, 0x37C($t7)
    ctx->pc = 0x126228u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 892)));
    // 0x12622c: 0x11c0002b  beqz        $t6, . + 4 + (0x2B << 2)
    ctx->pc = 0x12622Cu;
    {
        const bool branch_taken_0x12622c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x126230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12622Cu;
        // 0x126230: 0x2517818  mult        $t7, $s2, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12622c) {
            ctx->pc = 0x1262DCu;
            goto label_1262dc;
        }
    }
    ctx->pc = 0x126234u;
label_126234:
    // 0x126234: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x126234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x126238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12623c: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x12623cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x126240: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x126240u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126244: 0xc045a86  jal         func_116A18
    ctx->pc = 0x126244u;
    SET_GPR_U32(ctx, 31, 0x12624Cu);
    ctx->pc = 0x126248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126244u;
    // 0x126248: 0x8de6030c  lw          $a2, 0x30C($t7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 780)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116A18u, 0x126244u, 0x12624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12624Cu;
label_12624c:
    // 0x12624c: 0x8e0c0068  lw          $t4, 0x68($s0)
    ctx->pc = 0x12624cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x126250: 0x240d0005  addiu       $t5, $zero, 0x5
    ctx->pc = 0x126250u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x126254: 0x1917818  mult        $t7, $t4, $s1
    ctx->pc = 0x126254u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x126258: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x126258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x12625c: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x12625cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x126260: 0x8dee0140  lw          $t6, 0x140($t7)
    ctx->pc = 0x126260u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 320)));
    // 0x126264: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x126264u;
    {
        const bool branch_taken_0x126264 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x126268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126264u;
        // 0x126268: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126264) {
            ctx->pc = 0x12627Cu;
            goto label_12627c;
        }
    }
    ctx->pc = 0x12626Cu;
    // 0x12626c: 0x8def0144  lw          $t7, 0x144($t7)
    ctx->pc = 0x12626cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 324)));
    // 0x126270: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x126270u;
    {
        const bool branch_taken_0x126270 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x126274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126270u;
        // 0x126274: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126270) {
            ctx->pc = 0x12627Cu;
            goto label_12627c;
        }
    }
    ctx->pc = 0x126278u;
    // 0x126278: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x126278u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12627c:
    // 0x12627c: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x12627cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x126280: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x126280u;
    {
        const bool branch_taken_0x126280 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x126284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126280u;
        // 0x126284: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126280) {
            ctx->pc = 0x1262C4u;
            goto label_1262c4;
        }
    }
    ctx->pc = 0x126288u;
    // 0x126288: 0x16a0000e  bnez        $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x126288u;
    {
        const bool branch_taken_0x126288 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x126288) {
            ctx->pc = 0x1262C4u;
            goto label_1262c4;
        }
    }
    ctx->pc = 0x126290u;
    // 0x126290: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x126290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x126294: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x126294u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x126298: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x126298u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x12629c: 0x8dee0338  lw          $t6, 0x338($t7)
    ctx->pc = 0x12629cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 824)));
    // 0x1262a0: 0x31ce4000  andi        $t6, $t6, 0x4000
    ctx->pc = 0x1262a0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16384);
    // 0x1262a4: 0x51c00006  beql        $t6, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1262A4u;
    {
        const bool branch_taken_0x1262a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1262a4) {
            ctx->pc = 0x1262A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1262A4u;
            // 0x1262a8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1262C0u;
            goto label_1262c0;
        }
    }
    ctx->pc = 0x1262ACu;
    // 0x1262ac: 0x8dee0238  lw          $t6, 0x238($t7)
    ctx->pc = 0x1262acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 568)));
    // 0x1262b0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1262b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1262b4: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1262B4u;
    {
        const bool branch_taken_0x1262b4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1262B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1262B4u;
        // 0x1262b8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1262b4) {
            ctx->pc = 0x1262C4u;
            goto label_1262c4;
        }
    }
    ctx->pc = 0x1262BCu;
    // 0x1262bc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1262bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1262c0:
    // 0x1262c0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1262c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1262c4:
    // 0x1262c4: 0x104f0073  beq         $v0, $t7, . + 4 + (0x73 << 2)
    ctx->pc = 0x1262C4u;
    {
        const bool branch_taken_0x1262c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x1262C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1262C4u;
        // 0x1262c8: 0x284f0003  slti        $t7, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1262c4) {
            ctx->pc = 0x126494u;
            goto label_126494;
        }
    }
    ctx->pc = 0x1262CCu;
    // 0x1262cc: 0x11e00068  beqz        $t7, . + 4 + (0x68 << 2)
    ctx->pc = 0x1262CCu;
    {
        const bool branch_taken_0x1262cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1262D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1262CCu;
        // 0x1262d0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1262cc) {
            ctx->pc = 0x126470u;
            goto label_126470;
        }
    }
    ctx->pc = 0x1262D4u;
    // 0x1262d4: 0x104f0055  beq         $v0, $t7, . + 4 + (0x55 << 2)
    ctx->pc = 0x1262D4u;
    {
        const bool branch_taken_0x1262d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x1262D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1262D4u;
        // 0x1262d8: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1262d4) {
            ctx->pc = 0x12642Cu;
            goto label_12642c;
        }
    }
    ctx->pc = 0x1262DCu;
label_1262dc:
    // 0x1262dc: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x1262dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_1262e0:
    // 0x1262e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1262e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1262e4: 0xc045636  jal         func_1158D8
    ctx->pc = 0x1262E4u;
    SET_GPR_U32(ctx, 31, 0x1262ECu);
    ctx->pc = 0x1262E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1262E4u;
    // 0x1262e8: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x1262E4u, 0x1262ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1262ECu;
label_1262ec:
    // 0x1262ec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1262ECu;
    {
        const bool branch_taken_0x1262ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1262F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1262ECu;
        // 0x1262f0: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1262ec) {
            ctx->pc = 0x126310u;
            goto label_126310;
        }
    }
    ctx->pc = 0x1262F4u;
    // 0x1262f4: 0x8e6400b4  lw          $a0, 0xB4($s3)
    ctx->pc = 0x1262f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
    // 0x1262f8: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x1262f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x1262fc: 0x24a591d0  addiu       $a1, $a1, -0x6E30
    ctx->pc = 0x1262fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939088));
    // 0x126300: 0x24c6a2b8  addiu       $a2, $a2, -0x5D48
    ctx->pc = 0x126300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943416));
    // 0x126304: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x126304u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126308: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x126308u;
    SET_GPR_U32(ctx, 31, 0x126310u);
    ctx->pc = 0x12630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126308u;
    // 0x12630c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x126308u, 0x126310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126310u;
label_126310:
    // 0x126310: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x126310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x126314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x126314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126318: 0xc045636  jal         func_1158D8
    ctx->pc = 0x126318u;
    SET_GPR_U32(ctx, 31, 0x126320u);
    ctx->pc = 0x12631Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126318u;
    // 0x12631c: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x126318u, 0x126320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126320u;
label_126320:
    // 0x126320: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x126320u;
    {
        const bool branch_taken_0x126320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x126324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126320u;
        // 0x126324: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126320) {
            ctx->pc = 0x126344u;
            goto label_126344;
        }
    }
    ctx->pc = 0x126328u;
    // 0x126328: 0x8e6400b4  lw          $a0, 0xB4($s3)
    ctx->pc = 0x126328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
    // 0x12632c: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x12632cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x126330: 0x24a591d0  addiu       $a1, $a1, -0x6E30
    ctx->pc = 0x126330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939088));
    // 0x126334: 0x24c6a2c0  addiu       $a2, $a2, -0x5D40
    ctx->pc = 0x126334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943424));
    // 0x126338: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x126338u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12633c: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x12633Cu;
    SET_GPR_U32(ctx, 31, 0x126344u);
    ctx->pc = 0x126340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12633Cu;
    // 0x126340: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x12633Cu, 0x126344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126344u;
label_126344:
    // 0x126344: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x126344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x126348: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x126348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12634c: 0xc045636  jal         func_1158D8
    ctx->pc = 0x12634Cu;
    SET_GPR_U32(ctx, 31, 0x126354u);
    ctx->pc = 0x126350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12634Cu;
    // 0x126350: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x12634Cu, 0x126354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126354u;
label_126354:
    // 0x126354: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x126354u;
    {
        const bool branch_taken_0x126354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x126358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126354u;
        // 0x126358: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126354) {
            ctx->pc = 0x126378u;
            goto label_126378;
        }
    }
    ctx->pc = 0x12635Cu;
    // 0x12635c: 0x8e6400b4  lw          $a0, 0xB4($s3)
    ctx->pc = 0x12635cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
    // 0x126360: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x126360u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x126364: 0x24a591d0  addiu       $a1, $a1, -0x6E30
    ctx->pc = 0x126364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939088));
    // 0x126368: 0x24c6a2c8  addiu       $a2, $a2, -0x5D38
    ctx->pc = 0x126368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943432));
    // 0x12636c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12636cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126370: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x126370u;
    SET_GPR_U32(ctx, 31, 0x126378u);
    ctx->pc = 0x126374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126370u;
    // 0x126374: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x126370u, 0x126378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126378u;
label_126378:
    // 0x126378: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x126378u;
    {
        const bool branch_taken_0x126378 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x12637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126378u;
        // 0x12637c: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126378) {
            ctx->pc = 0x12639Cu;
            goto label_12639c;
        }
    }
    ctx->pc = 0x126380u;
    // 0x126380: 0x8e6400b4  lw          $a0, 0xB4($s3)
    ctx->pc = 0x126380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
    // 0x126384: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x126384u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x126388: 0x24a591d0  addiu       $a1, $a1, -0x6E30
    ctx->pc = 0x126388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939088));
    // 0x12638c: 0x24c691e0  addiu       $a2, $a2, -0x6E20
    ctx->pc = 0x12638cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939104));
    // 0x126390: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x126390u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126394: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x126394u;
    SET_GPR_U32(ctx, 31, 0x12639Cu);
    ctx->pc = 0x126398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126394u;
    // 0x126398: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x126394u, 0x12639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12639Cu;
label_12639c:
    // 0x12639c: 0x8e0e0068  lw          $t6, 0x68($s0)
    ctx->pc = 0x12639cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x1263a0: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1263a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1263a4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1263a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1263a8: 0x1d02021  addu        $a0, $t6, $s0
    ctx->pc = 0x1263a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x1263ac: 0x8c8f0338  lw          $t7, 0x338($a0)
    ctx->pc = 0x1263acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 824)));
    // 0x1263b0: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x1263b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x1263b4: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1263B4u;
    {
        const bool branch_taken_0x1263b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1263B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1263B4u;
        // 0x1263b8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1263b4) {
            ctx->pc = 0x126408u;
            goto label_126408;
        }
    }
    ctx->pc = 0x1263BCu;
    // 0x1263bc: 0x8c8e0238  lw          $t6, 0x238($a0)
    ctx->pc = 0x1263bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 568)));
    // 0x1263c0: 0x15cf0012  bne         $t6, $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x1263C0u;
    {
        const bool branch_taken_0x1263c0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1263C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1263C0u;
        // 0x1263c4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1263c0) {
            ctx->pc = 0x12640Cu;
            goto label_12640c;
        }
    }
    ctx->pc = 0x1263C8u;
    // 0x1263c8: 0x8e6400b4  lw          $a0, 0xB4($s3)
    ctx->pc = 0x1263c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
    // 0x1263cc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1263ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1263d0: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x1263d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x1263d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1263d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1263d8: 0x24a591d0  addiu       $a1, $a1, -0x6E30
    ctx->pc = 0x1263d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939088));
    // 0x1263dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1263dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1263e0: 0x24c6a2d0  addiu       $a2, $a2, -0x5D30
    ctx->pc = 0x1263e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943440));
    // 0x1263e4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1263e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1263e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1263e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1263ec: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1263ecu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1263f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1263f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1263f4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1263f4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1263f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1263f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1263fc: 0x805cf02  j           func_173C08
    ctx->pc = 0x1263FCu;
    ctx->pc = 0x126400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1263FCu;
    // 0x126400: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    sub_00173C08_0x173c08(rdram, ctx, runtime); return;
    ctx->pc = 0x126404u;
    // 0x126404: 0x0  nop
    ctx->pc = 0x126404u;
    // NOP
label_126408:
    // 0x126408: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x126408u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12640c:
    // 0x12640c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12640cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x126410: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x126410u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126414: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x126414u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x126418: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x126418u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12641c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x12641cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x126420: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x126420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x126424: 0x3e00008  jr          $ra
    ctx->pc = 0x126424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126424u;
        // 0x126428: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12642Cu;
label_12642c:
    // 0x12642c: 0x8e6400b4  lw          $a0, 0xB4($s3)
    ctx->pc = 0x12642cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
    // 0x126430: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x126430u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x126434: 0x24a591d0  addiu       $a1, $a1, -0x6E30
    ctx->pc = 0x126434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939088));
    // 0x126438: 0x24c6a2d8  addiu       $a2, $a2, -0x5D28
    ctx->pc = 0x126438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943448));
label_12643c:
    // 0x12643c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12643cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126440: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x126440u;
    SET_GPR_U32(ctx, 31, 0x126448u);
    ctx->pc = 0x126444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126440u;
    // 0x126444: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x126440u, 0x126448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126448u;
label_126448:
    // 0x126448: 0x1240ffa4  beqz        $s2, . + 4 + (-0x5C << 2)
    ctx->pc = 0x126448u;
    {
        const bool branch_taken_0x126448 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x12644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126448u;
        // 0x12644c: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126448) {
            ctx->pc = 0x1262DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1262dc;
        }
    }
    ctx->pc = 0x126450u;
    // 0x126450: 0x8e6400b4  lw          $a0, 0xB4($s3)
    ctx->pc = 0x126450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
    // 0x126454: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x126454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126458: 0x24a591f0  addiu       $a1, $a1, -0x6E10
    ctx->pc = 0x126458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939120));
    // 0x12645c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12645cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126460: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x126460u;
    SET_GPR_U32(ctx, 31, 0x126468u);
    ctx->pc = 0x126464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126460u;
    // 0x126464: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x126460u, 0x126468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126468u;
label_126468:
    // 0x126468: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x126468u;
    {
        const bool branch_taken_0x126468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126468u;
        // 0x12646c: 0x8e050068  lw          $a1, 0x68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126468) {
            ctx->pc = 0x1262E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1262e0;
        }
    }
    ctx->pc = 0x126470u;
label_126470:
    // 0x126470: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x126470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x126474: 0x544fff9a  bnel        $v0, $t7, . + 4 + (-0x66 << 2)
    ctx->pc = 0x126474u;
    {
        const bool branch_taken_0x126474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x126474) {
            ctx->pc = 0x126478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126474u;
            // 0x126478: 0x8e050068  lw          $a1, 0x68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1262E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1262e0;
        }
    }
    ctx->pc = 0x12647Cu;
    // 0x12647c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12647cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x126480: 0x8e6400b4  lw          $a0, 0xB4($s3)
    ctx->pc = 0x126480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
    // 0x126484: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x126484u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x126488: 0x24a591d0  addiu       $a1, $a1, -0x6E30
    ctx->pc = 0x126488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939088));
    // 0x12648c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x12648Cu;
    {
        const bool branch_taken_0x12648c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12648Cu;
        // 0x126490: 0x24c69208  addiu       $a2, $a2, -0x6DF8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12648c) {
            ctx->pc = 0x12643Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12643c;
        }
    }
    ctx->pc = 0x126494u;
label_126494:
    // 0x126494: 0x5680ff92  bnel        $s4, $zero, . + 4 + (-0x6E << 2)
    ctx->pc = 0x126494u;
    {
        const bool branch_taken_0x126494 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x126494) {
            ctx->pc = 0x126498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126494u;
            // 0x126498: 0x8e050068  lw          $a1, 0x68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1262E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1262e0;
        }
    }
    ctx->pc = 0x12649Cu;
    // 0x12649c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12649cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1264a0: 0x8e6400b4  lw          $a0, 0xB4($s3)
    ctx->pc = 0x1264a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
    // 0x1264a4: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x1264a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x1264a8: 0x24a591d0  addiu       $a1, $a1, -0x6E30
    ctx->pc = 0x1264a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939088));
    // 0x1264ac: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1264ACu;
    {
        const bool branch_taken_0x1264ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1264B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1264ACu;
        // 0x1264b0: 0x24c69218  addiu       $a2, $a2, -0x6DE8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1264ac) {
            ctx->pc = 0x12643Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12643c;
        }
    }
    ctx->pc = 0x1264B4u;
    // 0x1264b4: 0x0  nop
    ctx->pc = 0x1264b4u;
    // NOP
label_1264b8:
    // 0x1264b8: 0x1000ff4c  b           . + 4 + (-0xB4 << 2)
    ctx->pc = 0x1264B8u;
    {
        const bool branch_taken_0x1264b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1264BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1264B8u;
        // 0x1264bc: 0x8e0d0068  lw          $t5, 0x68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1264b8) {
            ctx->pc = 0x1261ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1261ec;
        }
    }
    ctx->pc = 0x1264C0u;
}
