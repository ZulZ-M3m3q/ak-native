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

// Function: sub_002262C8
// Address: 0x2262c8 - 0x226630
void sub_002262C8_0x2262c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002262C8_0x2262c8");
#endif

    switch (ctx->pc) {
        case 0x226328u: goto label_226328;
        case 0x226344u: goto label_226344;
        case 0x226354u: goto label_226354;
        case 0x226368u: goto label_226368;
        case 0x226390u: goto label_226390;
        case 0x2263a0u: goto label_2263a0;
        case 0x2263b4u: goto label_2263b4;
        case 0x2263dcu: goto label_2263dc;
        case 0x2263ecu: goto label_2263ec;
        case 0x226400u: goto label_226400;
        case 0x226428u: goto label_226428;
        case 0x226438u: goto label_226438;
        case 0x22644cu: goto label_22644c;
        case 0x2264b8u: goto label_2264b8;
        case 0x2264c8u: goto label_2264c8;
        case 0x226508u: goto label_226508;
        case 0x226518u: goto label_226518;
        case 0x22652cu: goto label_22652c;
        case 0x226558u: goto label_226558;
        case 0x226568u: goto label_226568;
        case 0x22657cu: goto label_22657c;
        case 0x22658cu: goto label_22658c;
        case 0x2265a8u: goto label_2265a8;
        case 0x2265b0u: goto label_2265b0;
        case 0x2265b8u: goto label_2265b8;
        case 0x2265c0u: goto label_2265c0;
        case 0x2265c8u: goto label_2265c8;
        case 0x2265d0u: goto label_2265d0;
        case 0x2265d8u: goto label_2265d8;
        case 0x2265e0u: goto label_2265e0;
        case 0x226600u: goto label_226600;
        default: break;
    }

    ctx->pc = 0x2262c8u;

    // 0x2262c8: 0x8ccd0000  lw          $t5, 0x0($a2)
    ctx->pc = 0x2262c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2262cc: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2262ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2262d0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2262d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2262d4: 0xa45823  subu        $t3, $a1, $a0
    ctx->pc = 0x2262d4u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2262d8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2262d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2262dc: 0x3c0f38e3  lui         $t7, 0x38E3
    ctx->pc = 0x2262dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)14563 << 16));
    // 0x2262e0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2262e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2262e4: 0x35ef8e39  ori         $t7, $t7, 0x8E39
    ctx->pc = 0x2262e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)36409);
    // 0x2262e8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x2262e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x2262ec: 0xb7083  sra         $t6, $t3, 2
    ctx->pc = 0x2262ecu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 11), 2));
    // 0x2262f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2262f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2262f4: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x2262f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x2262f8: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x2262f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x2262fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2262fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226300: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x226300u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226304: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x226304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226308: 0x8ccd0004  lw          $t5, 0x4($a2)
    ctx->pc = 0x226308u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x22630c: 0xe9083  sra         $s2, $t6, 2
    ctx->pc = 0x22630cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 14), 2));
    // 0x226310: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x226310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    // 0x226314: 0x8ccc0008  lw          $t4, 0x8($a2)
    ctx->pc = 0x226314u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x226318: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x226318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x22631c: 0x8ccf000c  lw          $t7, 0xC($a2)
    ctx->pc = 0x22631cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x226320: 0x1a400050  blez        $s2, . + 4 + (0x50 << 2)
    ctx->pc = 0x226320u;
    {
        const bool branch_taken_0x226320 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x226324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226320u;
        // 0x226324: 0xafaf000c  sw          $t7, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226320) {
            ctx->pc = 0x226464u;
            goto label_226464;
        }
    }
    ctx->pc = 0x226328u;
label_226328:
    // 0x226328: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x226328u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22632c: 0x91ee000c  lbu         $t6, 0xC($t7)
    ctx->pc = 0x22632cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x226330: 0x15c0000d  bnez        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x226330u;
    {
        const bool branch_taken_0x226330 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x226334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226330u;
        // 0x226334: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226330) {
            ctx->pc = 0x226368u;
            goto label_226368;
        }
    }
    ctx->pc = 0x226338u;
    // 0x226338: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x226338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22633c: 0xc05aee6  jal         func_16BB98
    ctx->pc = 0x22633Cu;
    SET_GPR_U32(ctx, 31, 0x226344u);
    ctx->pc = 0x226340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22633Cu;
    // 0x226340: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB98u, 0x22633Cu, 0x226344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226344u;
label_226344:
    // 0x226344: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x226344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x226348: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x226348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22634c: 0xc05bdde  jal         func_16F778
    ctx->pc = 0x22634Cu;
    SET_GPR_U32(ctx, 31, 0x226354u);
    ctx->pc = 0x226350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22634Cu;
    // 0x226350: 0xc60d000c  lwc1        $f13, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F778u, 0x22634Cu, 0x226354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226354u;
label_226354:
    // 0x226354: 0x104000a0  beqz        $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x226354u;
    {
        const bool branch_taken_0x226354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x226358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226354u;
        // 0x226358: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226354) {
            ctx->pc = 0x2265D8u;
            goto label_2265d8;
        }
    }
    ctx->pc = 0x22635Cu;
    // 0x22635c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x22635cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x226360: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x226360u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226364: 0xa1cf000c  sb          $t7, 0xC($t6)
    ctx->pc = 0x226364u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 15));
label_226368:
    // 0x226368: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x226368u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x22636c: 0x15e00087  bnez        $t7, . + 4 + (0x87 << 2)
    ctx->pc = 0x22636Cu;
    {
        const bool branch_taken_0x22636c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x226370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22636Cu;
        // 0x226370: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22636c) {
            ctx->pc = 0x22658Cu;
            goto label_22658c;
        }
    }
    ctx->pc = 0x226374u;
    // 0x226374: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x226374u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x226378: 0x91cf000c  lbu         $t7, 0xC($t6)
    ctx->pc = 0x226378u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x22637c: 0x15e00094  bnez        $t7, . + 4 + (0x94 << 2)
    ctx->pc = 0x22637Cu;
    {
        const bool branch_taken_0x22637c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x226380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22637Cu;
        // 0x226380: 0x26310024  addiu       $s1, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22637c) {
            ctx->pc = 0x2265D0u;
            goto label_2265d0;
        }
    }
    ctx->pc = 0x226384u;
    // 0x226384: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x226384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x226388: 0xc05aee6  jal         func_16BB98
    ctx->pc = 0x226388u;
    SET_GPR_U32(ctx, 31, 0x226390u);
    ctx->pc = 0x22638Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226388u;
    // 0x22638c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB98u, 0x226388u, 0x226390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226390u;
label_226390:
    // 0x226390: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x226390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x226394: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x226394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226398: 0xc05bdde  jal         func_16F778
    ctx->pc = 0x226398u;
    SET_GPR_U32(ctx, 31, 0x2263A0u);
    ctx->pc = 0x22639Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226398u;
    // 0x22639c: 0xc60d000c  lwc1        $f13, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F778u, 0x226398u, 0x2263A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2263A0u;
label_2263a0:
    // 0x2263a0: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x2263A0u;
    {
        const bool branch_taken_0x2263a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2263A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2263A0u;
        // 0x2263a4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2263a0) {
            ctx->pc = 0x2265D0u;
            goto label_2265d0;
        }
    }
    ctx->pc = 0x2263A8u;
    // 0x2263a8: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x2263a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2263ac: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x2263acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2263b0: 0xa1cf000c  sb          $t7, 0xC($t6)
    ctx->pc = 0x2263b0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 15));
label_2263b4:
    // 0x2263b4: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x2263b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x2263b8: 0x15e00074  bnez        $t7, . + 4 + (0x74 << 2)
    ctx->pc = 0x2263B8u;
    {
        const bool branch_taken_0x2263b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2263BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2263B8u;
        // 0x2263bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2263b8) {
            ctx->pc = 0x22658Cu;
            goto label_22658c;
        }
    }
    ctx->pc = 0x2263C0u;
    // 0x2263c0: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x2263c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2263c4: 0x91cf000c  lbu         $t7, 0xC($t6)
    ctx->pc = 0x2263c4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x2263c8: 0x15e0007f  bnez        $t7, . + 4 + (0x7F << 2)
    ctx->pc = 0x2263C8u;
    {
        const bool branch_taken_0x2263c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2263CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2263C8u;
        // 0x2263cc: 0x26310024  addiu       $s1, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2263c8) {
            ctx->pc = 0x2265C8u;
            goto label_2265c8;
        }
    }
    ctx->pc = 0x2263D0u;
    // 0x2263d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2263d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2263d4: 0xc05aee6  jal         func_16BB98
    ctx->pc = 0x2263D4u;
    SET_GPR_U32(ctx, 31, 0x2263DCu);
    ctx->pc = 0x2263D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2263D4u;
    // 0x2263d8: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB98u, 0x2263D4u, 0x2263DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2263DCu;
label_2263dc:
    // 0x2263dc: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x2263dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2263e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2263e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2263e4: 0xc05bdde  jal         func_16F778
    ctx->pc = 0x2263E4u;
    SET_GPR_U32(ctx, 31, 0x2263ECu);
    ctx->pc = 0x2263E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2263E4u;
    // 0x2263e8: 0xc60d000c  lwc1        $f13, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F778u, 0x2263E4u, 0x2263ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2263ECu;
label_2263ec:
    // 0x2263ec: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x2263ECu;
    {
        const bool branch_taken_0x2263ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2263F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2263ECu;
        // 0x2263f0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2263ec) {
            ctx->pc = 0x2265C8u;
            goto label_2265c8;
        }
    }
    ctx->pc = 0x2263F4u;
    // 0x2263f4: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x2263f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2263f8: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x2263f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2263fc: 0xa1cf000c  sb          $t7, 0xC($t6)
    ctx->pc = 0x2263fcu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 15));
label_226400:
    // 0x226400: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x226400u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x226404: 0x15e00061  bnez        $t7, . + 4 + (0x61 << 2)
    ctx->pc = 0x226404u;
    {
        const bool branch_taken_0x226404 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x226408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226404u;
        // 0x226408: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226404) {
            ctx->pc = 0x22658Cu;
            goto label_22658c;
        }
    }
    ctx->pc = 0x22640Cu;
    // 0x22640c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x22640cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x226410: 0x91cf000c  lbu         $t7, 0xC($t6)
    ctx->pc = 0x226410u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x226414: 0x15e0006a  bnez        $t7, . + 4 + (0x6A << 2)
    ctx->pc = 0x226414u;
    {
        const bool branch_taken_0x226414 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x226418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226414u;
        // 0x226418: 0x26310024  addiu       $s1, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226414) {
            ctx->pc = 0x2265C0u;
            goto label_2265c0;
        }
    }
    ctx->pc = 0x22641Cu;
    // 0x22641c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x22641cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x226420: 0xc05aee6  jal         func_16BB98
    ctx->pc = 0x226420u;
    SET_GPR_U32(ctx, 31, 0x226428u);
    ctx->pc = 0x226424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226420u;
    // 0x226424: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB98u, 0x226420u, 0x226428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226428u;
label_226428:
    // 0x226428: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x226428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x22642c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22642cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226430: 0xc05bdde  jal         func_16F778
    ctx->pc = 0x226430u;
    SET_GPR_U32(ctx, 31, 0x226438u);
    ctx->pc = 0x226434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226430u;
    // 0x226434: 0xc60d000c  lwc1        $f13, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F778u, 0x226430u, 0x226438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226438u;
label_226438:
    // 0x226438: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x226438u;
    {
        const bool branch_taken_0x226438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226438u;
        // 0x22643c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226438) {
            ctx->pc = 0x2265C0u;
            goto label_2265c0;
        }
    }
    ctx->pc = 0x226440u;
    // 0x226440: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x226440u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x226444: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x226444u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226448: 0xa1cf000c  sb          $t7, 0xC($t6)
    ctx->pc = 0x226448u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 15));
label_22644c:
    // 0x22644c: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x22644cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x226450: 0x15e00059  bnez        $t7, . + 4 + (0x59 << 2)
    ctx->pc = 0x226450u;
    {
        const bool branch_taken_0x226450 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x226454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226450u;
        // 0x226454: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226450) {
            ctx->pc = 0x2265B8u;
            goto label_2265b8;
        }
    }
    ctx->pc = 0x226458u;
    // 0x226458: 0x1e40ffb3  bgtz        $s2, . + 4 + (-0x4D << 2)
    ctx->pc = 0x226458u;
    {
        const bool branch_taken_0x226458 = (GPR_S64(ctx, 18) > 0);
        ctx->pc = 0x22645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226458u;
        // 0x22645c: 0x26310024  addiu       $s1, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226458) {
            ctx->pc = 0x226328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226328;
        }
    }
    ctx->pc = 0x226460u;
    // 0x226460: 0x2715823  subu        $t3, $s3, $s1
    ctx->pc = 0x226460u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_226464:
    // 0x226464: 0x3c0f38e3  lui         $t7, 0x38E3
    ctx->pc = 0x226464u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)14563 << 16));
    // 0x226468: 0xb7083  sra         $t6, $t3, 2
    ctx->pc = 0x226468u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 11), 2));
    // 0x22646c: 0x35ef8e39  ori         $t7, $t7, 0x8E39
    ctx->pc = 0x22646cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)36409);
    // 0x226470: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x226470u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226474: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x226474u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x226478: 0x11d20030  beq         $t6, $s2, . + 4 + (0x30 << 2)
    ctx->pc = 0x226478u;
    {
        const bool branch_taken_0x226478 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 18));
        ctx->pc = 0x22647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226478u;
        // 0x22647c: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x226478) {
            ctx->pc = 0x22653Cu;
            goto label_22653c;
        }
    }
    ctx->pc = 0x226480u;
    // 0x226480: 0x15e00042  bnez        $t7, . + 4 + (0x42 << 2)
    ctx->pc = 0x226480u;
    {
        const bool branch_taken_0x226480 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x226484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226480u;
        // 0x226484: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226480) {
            ctx->pc = 0x22658Cu;
            goto label_22658c;
        }
    }
    ctx->pc = 0x226488u;
    // 0x226488: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x226488u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22648c: 0x11cf0017  beq         $t6, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x22648Cu;
    {
        const bool branch_taken_0x22648c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x226490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22648Cu;
        // 0x226490: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22648c) {
            ctx->pc = 0x2264ECu;
            goto label_2264ec;
        }
    }
    ctx->pc = 0x226494u;
    // 0x226494: 0x55cf003e  bnel        $t6, $t7, . + 4 + (0x3E << 2)
    ctx->pc = 0x226494u;
    {
        const bool branch_taken_0x226494 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x226494) {
            ctx->pc = 0x226498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226494u;
            // 0x226498: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226590u;
            goto label_226590;
        }
    }
    ctx->pc = 0x22649Cu;
    // 0x22649c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x22649cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2264a0: 0x91ee000c  lbu         $t6, 0xC($t7)
    ctx->pc = 0x2264a0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x2264a4: 0x15c0000d  bnez        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x2264A4u;
    {
        const bool branch_taken_0x2264a4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x2264A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2264A4u;
        // 0x2264a8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2264a4) {
            ctx->pc = 0x2264DCu;
            goto label_2264dc;
        }
    }
    ctx->pc = 0x2264ACu;
    // 0x2264ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2264acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2264b0: 0xc05aee6  jal         func_16BB98
    ctx->pc = 0x2264B0u;
    SET_GPR_U32(ctx, 31, 0x2264B8u);
    ctx->pc = 0x2264B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2264B0u;
    // 0x2264b4: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB98u, 0x2264B0u, 0x2264B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2264B8u;
label_2264b8:
    // 0x2264b8: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x2264b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2264bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2264bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2264c0: 0xc05bdde  jal         func_16F778
    ctx->pc = 0x2264C0u;
    SET_GPR_U32(ctx, 31, 0x2264C8u);
    ctx->pc = 0x2264C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2264C0u;
    // 0x2264c4: 0xc60d000c  lwc1        $f13, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F778u, 0x2264C0u, 0x2264C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2264C8u;
label_2264c8:
    // 0x2264c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2264C8u;
    {
        const bool branch_taken_0x2264c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2264CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2264C8u;
        // 0x2264cc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2264c8) {
            ctx->pc = 0x2264DCu;
            goto label_2264dc;
        }
    }
    ctx->pc = 0x2264D0u;
    // 0x2264d0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2264d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2264d4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x2264d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2264d8: 0xa1f2000c  sb          $s2, 0xC($t7)
    ctx->pc = 0x2264d8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 12), (uint8_t)GPR_U32(ctx, 18));
label_2264dc:
    // 0x2264dc: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x2264dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x2264e0: 0x15e0002a  bnez        $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x2264E0u;
    {
        const bool branch_taken_0x2264e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2264E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2264E0u;
        // 0x2264e4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2264e0) {
            ctx->pc = 0x22658Cu;
            goto label_22658c;
        }
    }
    ctx->pc = 0x2264E8u;
    // 0x2264e8: 0x26310024  addiu       $s1, $s1, 0x24
    ctx->pc = 0x2264e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_2264ec:
    // 0x2264ec: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2264ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2264f0: 0x91ee000c  lbu         $t6, 0xC($t7)
    ctx->pc = 0x2264f0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x2264f4: 0x15c0000d  bnez        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x2264F4u;
    {
        const bool branch_taken_0x2264f4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x2264F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2264F4u;
        // 0x2264f8: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2264f4) {
            ctx->pc = 0x22652Cu;
            goto label_22652c;
        }
    }
    ctx->pc = 0x2264FCu;
    // 0x2264fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2264fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x226500: 0xc05aee6  jal         func_16BB98
    ctx->pc = 0x226500u;
    SET_GPR_U32(ctx, 31, 0x226508u);
    ctx->pc = 0x226504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226500u;
    // 0x226504: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB98u, 0x226500u, 0x226508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226508u;
label_226508:
    // 0x226508: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x226508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x22650c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22650cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226510: 0xc05bdde  jal         func_16F778
    ctx->pc = 0x226510u;
    SET_GPR_U32(ctx, 31, 0x226518u);
    ctx->pc = 0x226514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226510u;
    // 0x226514: 0xc60d000c  lwc1        $f13, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F778u, 0x226510u, 0x226518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226518u;
label_226518:
    // 0x226518: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x226518u;
    {
        const bool branch_taken_0x226518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226518u;
        // 0x22651c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226518) {
            ctx->pc = 0x2265B0u;
            goto label_2265b0;
        }
    }
    ctx->pc = 0x226520u;
    // 0x226520: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x226520u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x226524: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x226524u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226528: 0xa1cf000c  sb          $t7, 0xC($t6)
    ctx->pc = 0x226528u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 15));
label_22652c:
    // 0x22652c: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x22652cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x226530: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x226530u;
    {
        const bool branch_taken_0x226530 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x226534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226530u;
        // 0x226534: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226530) {
            ctx->pc = 0x22658Cu;
            goto label_22658c;
        }
    }
    ctx->pc = 0x226538u;
    // 0x226538: 0x26310024  addiu       $s1, $s1, 0x24
    ctx->pc = 0x226538u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_22653c:
    // 0x22653c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x22653cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x226540: 0x91ee000c  lbu         $t6, 0xC($t7)
    ctx->pc = 0x226540u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x226544: 0x15c0000d  bnez        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x226544u;
    {
        const bool branch_taken_0x226544 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x226548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226544u;
        // 0x226548: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226544) {
            ctx->pc = 0x22657Cu;
            goto label_22657c;
        }
    }
    ctx->pc = 0x22654Cu;
    // 0x22654c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x22654cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x226550: 0xc05aee6  jal         func_16BB98
    ctx->pc = 0x226550u;
    SET_GPR_U32(ctx, 31, 0x226558u);
    ctx->pc = 0x226554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226550u;
    // 0x226554: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB98u, 0x226550u, 0x226558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226558u;
label_226558:
    // 0x226558: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x226558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x22655c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22655cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226560: 0xc05bdde  jal         func_16F778
    ctx->pc = 0x226560u;
    SET_GPR_U32(ctx, 31, 0x226568u);
    ctx->pc = 0x226564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226560u;
    // 0x226564: 0xc60d000c  lwc1        $f13, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F778u, 0x226560u, 0x226568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226568u;
label_226568:
    // 0x226568: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x226568u;
    {
        const bool branch_taken_0x226568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22656Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226568u;
        // 0x22656c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226568) {
            ctx->pc = 0x2265A8u;
            goto label_2265a8;
        }
    }
    ctx->pc = 0x226570u;
    // 0x226570: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x226570u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x226574: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x226574u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226578: 0xa1cf000c  sb          $t7, 0xC($t6)
    ctx->pc = 0x226578u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 15));
label_22657c:
    // 0x22657c: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x22657cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x226580: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x226580u;
    {
        const bool branch_taken_0x226580 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x226584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226580u;
        // 0x226584: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226580) {
            ctx->pc = 0x22658Cu;
            goto label_22658c;
        }
    }
    ctx->pc = 0x226588u;
    // 0x226588: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x226588u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22658c:
    // 0x22658c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x22658cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_226590:
    // 0x226590: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x226590u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x226594: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x226594u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x226598: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x226598u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x22659c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22659cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2265a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2265A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2265A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265A0u;
        // 0x2265a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2265A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2265A8u;
label_2265a8:
    // 0x2265a8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2265A8u;
    {
        const bool branch_taken_0x2265a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2265ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265A8u;
        // 0x2265ac: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2265a8) {
            ctx->pc = 0x22657Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22657c;
        }
    }
    ctx->pc = 0x2265B0u;
label_2265b0:
    // 0x2265b0: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x2265B0u;
    {
        const bool branch_taken_0x2265b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2265B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265B0u;
        // 0x2265b4: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2265b0) {
            ctx->pc = 0x22652Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22652c;
        }
    }
    ctx->pc = 0x2265B8u;
label_2265b8:
    // 0x2265b8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2265B8u;
    {
        const bool branch_taken_0x2265b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2265BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265B8u;
        // 0x2265bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2265b8) {
            ctx->pc = 0x22658Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22658c;
        }
    }
    ctx->pc = 0x2265C0u;
label_2265c0:
    // 0x2265c0: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x2265C0u;
    {
        const bool branch_taken_0x2265c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2265C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265C0u;
        // 0x2265c4: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2265c0) {
            ctx->pc = 0x22644Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22644c;
        }
    }
    ctx->pc = 0x2265C8u;
label_2265c8:
    // 0x2265c8: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x2265C8u;
    {
        const bool branch_taken_0x2265c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2265CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265C8u;
        // 0x2265cc: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2265c8) {
            ctx->pc = 0x226400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226400;
        }
    }
    ctx->pc = 0x2265D0u;
label_2265d0:
    // 0x2265d0: 0x1000ff78  b           . + 4 + (-0x88 << 2)
    ctx->pc = 0x2265D0u;
    {
        const bool branch_taken_0x2265d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2265D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265D0u;
        // 0x2265d4: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2265d0) {
            ctx->pc = 0x2263B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2263b4;
        }
    }
    ctx->pc = 0x2265D8u;
label_2265d8:
    // 0x2265d8: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x2265D8u;
    {
        const bool branch_taken_0x2265d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2265DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265D8u;
        // 0x2265dc: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2265d8) {
            ctx->pc = 0x226368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226368;
        }
    }
    ctx->pc = 0x2265E0u;
label_2265e0:
    // 0x2265e0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2265e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2265e4: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x2265e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2265e8: 0x25ef6960  addiu       $t7, $t7, 0x6960
    ctx->pc = 0x2265e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26976));
    // 0x2265ec: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x2265ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x2265f0: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x2265f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2265f4: 0x51ee000a  beql        $t7, $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x2265F4u;
    {
        const bool branch_taken_0x2265f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x2265f4) {
            ctx->pc = 0x2265F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2265F4u;
            // 0x2265f8: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226620u;
            goto label_226620;
        }
    }
    ctx->pc = 0x2265FCu;
    // 0x2265fc: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x2265fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_226600:
    // 0x226600: 0x0  nop
    ctx->pc = 0x226600u;
    // NOP
    // 0x226604: 0x0  nop
    ctx->pc = 0x226604u;
    // NOP
    // 0x226608: 0x0  nop
    ctx->pc = 0x226608u;
    // NOP
    // 0x22660c: 0x0  nop
    ctx->pc = 0x22660cu;
    // NOP
    // 0x226610: 0x0  nop
    ctx->pc = 0x226610u;
    // NOP
    // 0x226614: 0x55eefffa  bnel        $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x226614u;
    {
        const bool branch_taken_0x226614 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x226614) {
            ctx->pc = 0x226618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226614u;
            // 0x226618: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226600;
        }
    }
    ctx->pc = 0x22661Cu;
    // 0x22661c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22661cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_226620:
    // 0x226620: 0x25ef6940  addiu       $t7, $t7, 0x6940
    ctx->pc = 0x226620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26944));
    // 0x226624: 0x3e00008  jr          $ra
    ctx->pc = 0x226624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226624u;
        // 0x226628: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22662Cu;
    // 0x22662c: 0x0  nop
    ctx->pc = 0x22662cu;
    // NOP
    ctx->pc = 0x226630u;
}
