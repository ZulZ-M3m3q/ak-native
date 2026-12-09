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

// Function: sub_001A8338
// Address: 0x1a8338 - 0x1a8b88
void sub_001A8338_0x1a8338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8338_0x1a8338");
#endif

    switch (ctx->pc) {
        case 0x1a8384u: goto label_1a8384;
        case 0x1a83a0u: goto label_1a83a0;
        case 0x1a83ccu: goto label_1a83cc;
        case 0x1a8524u: goto label_1a8524;
        case 0x1a8528u: goto label_1a8528;
        case 0x1a8570u: goto label_1a8570;
        case 0x1a8598u: goto label_1a8598;
        case 0x1a85f8u: goto label_1a85f8;
        case 0x1a8658u: goto label_1a8658;
        case 0x1a86b4u: goto label_1a86b4;
        case 0x1a86bcu: goto label_1a86bc;
        case 0x1a87a4u: goto label_1a87a4;
        case 0x1a87bcu: goto label_1a87bc;
        case 0x1a87d4u: goto label_1a87d4;
        case 0x1a87ecu: goto label_1a87ec;
        case 0x1a8920u: goto label_1a8920;
        case 0x1a8934u: goto label_1a8934;
        case 0x1a899cu: goto label_1a899c;
        case 0x1a8a0cu: goto label_1a8a0c;
        case 0x1a8a74u: goto label_1a8a74;
        case 0x1a8a7cu: goto label_1a8a7c;
        default: break;
    }

    ctx->pc = 0x1a8338u;

    // 0x1a8338: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1a8338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1a833c: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x1a833cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x1a8340: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x1a8340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x1a8344: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x1a8344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x1a8348: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a8348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a834c: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x1a834cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x1a8350: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a8350u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8354: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x1a8354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x1a8358: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x1a8358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x1a835c: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x1a835cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x1a8360: 0xffb700a8  sd          $s7, 0xA8($sp)
    ctx->pc = 0x1a8360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 23));
    // 0x1a8364: 0xffbe00b0  sd          $fp, 0xB0($sp)
    ctx->pc = 0x1a8364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 30));
    // 0x1a8368: 0xffbf00b8  sd          $ra, 0xB8($sp)
    ctx->pc = 0x1a8368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 31));
    // 0x1a836c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1a836cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1a8370: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x1a8370u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a8374: 0x95cf0002  lhu         $t7, 0x2($t6)
    ctx->pc = 0x1a8374u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1a8378: 0x11e00071  beqz        $t7, . + 4 + (0x71 << 2)
    ctx->pc = 0x1A8378u;
    {
        const bool branch_taken_0x1a8378 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8378u;
        // 0x1a837c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8378) {
            ctx->pc = 0x1A8540u;
            goto label_1a8540;
        }
    }
    ctx->pc = 0x1A8380u;
    // 0x1a8380: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x1a8380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_1a8384:
    // 0x1a8384: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a8384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8388: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a8388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a838c: 0x7fa30030  sq          $v1, 0x30($sp)
    ctx->pc = 0x1a838cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 3));
    // 0x1a8390: 0x7fa90040  sq          $t1, 0x40($sp)
    ctx->pc = 0x1a8390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 9));
    // 0x1a8394: 0x7fb80050  sq          $t8, 0x50($sp)
    ctx->pc = 0x1a8394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 24));
    // 0x1a8398: 0xc069076  jal         func_1A41D8
    ctx->pc = 0x1A8398u;
    SET_GPR_U32(ctx, 31, 0x1A83A0u);
    ctx->pc = 0x1A839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8398u;
    // 0x1a839c: 0x7fb90060  sq          $t9, 0x60($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A41D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A41D8u, 0x1A8398u, 0x1A83A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A83A0u;
label_1a83a0:
    // 0x1a83a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a83a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83a4: 0x7ba30030  lq          $v1, 0x30($sp)
    ctx->pc = 0x1a83a4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a83a8: 0x7ba90040  lq          $t1, 0x40($sp)
    ctx->pc = 0x1a83a8u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a83ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a83acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83b0: 0x7bb80050  lq          $t8, 0x50($sp)
    ctx->pc = 0x1a83b0u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a83b4: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A83B4u;
    {
        const bool branch_taken_0x1a83b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A83B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A83B4u;
        // 0x1a83b8: 0x7bb90060  lq          $t9, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a83b4) {
            ctx->pc = 0x1A83DCu;
            goto label_1a83dc;
        }
    }
    ctx->pc = 0x1A83BCu;
    // 0x1a83bc: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x1a83bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1a83c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a83c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83c4: 0xc069020  jal         func_1A4080
    ctx->pc = 0x1A83C4u;
    SET_GPR_U32(ctx, 31, 0x1A83CCu);
    ctx->pc = 0x1A83C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A83C4u;
    // 0x1a83c8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4080u, 0x1A83C4u, 0x1A83CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A83CCu;
label_1a83cc:
    // 0x1a83cc: 0x7bb90060  lq          $t9, 0x60($sp)
    ctx->pc = 0x1a83ccu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a83d0: 0x7bb80050  lq          $t8, 0x50($sp)
    ctx->pc = 0x1a83d0u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a83d4: 0x7ba90040  lq          $t1, 0x40($sp)
    ctx->pc = 0x1a83d4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a83d8: 0x7ba30030  lq          $v1, 0x30($sp)
    ctx->pc = 0x1a83d8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1a83dc:
    // 0x1a83dc: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x1a83dcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x1a83e0: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x1a83e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a83e4: 0x258cb9d0  addiu       $t4, $t4, -0x4630
    ctx->pc = 0x1a83e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294949328));
    // 0x1a83e8: 0x8e4e0008  lw          $t6, 0x8($s2)
    ctx->pc = 0x1a83e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1a83ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a83ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a83f0: 0x117940  sll         $t7, $s1, 5
    ctx->pc = 0x1a83f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x1a83f4: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x1a83f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a83f8: 0x10f3821  addu        $a3, $t0, $t7
    ctx->pc = 0x1a83f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
    // 0x1a83fc: 0x117900  sll         $t7, $s1, 4
    ctx->pc = 0x1a83fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1a8400: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x1a8400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x1a8404: 0xe4e1000c  swc1        $f1, 0xC($a3)
    ctx->pc = 0x1a8404u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x1a8408: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1a8408u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1a840c: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x1a840cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x1a8410: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x1a8410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x1a8414: 0xa4e0001c  sh          $zero, 0x1C($a3)
    ctx->pc = 0x1a8414u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a8418: 0xa4e0001a  sh          $zero, 0x1A($a3)
    ctx->pc = 0x1a8418u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 26), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a841c: 0xa4e00018  sh          $zero, 0x18($a3)
    ctx->pc = 0x1a841cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a8420: 0xe4e10014  swc1        $f1, 0x14($a3)
    ctx->pc = 0x1a8420u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 20), bits); }
    // 0x1a8424: 0x16000052  bnez        $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1A8424u;
    {
        const bool branch_taken_0x1a8424 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8424u;
        // 0x1a8428: 0xe4e10010  swc1        $f1, 0x10($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8424) {
            ctx->pc = 0x1A8570u;
            goto label_1a8570;
        }
    }
    ctx->pc = 0x1A842Cu;
    // 0x1a842c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1A842Cu;
    {
        const bool branch_taken_0x1a842c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A842Cu;
        // 0x1a8430: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a842c) {
            ctx->pc = 0x1A8528u;
            goto label_1a8528;
        }
    }
    ctx->pc = 0x1A8434u;
    // 0x1a8434: 0x91ce0004  lbu         $t6, 0x4($t6)
    ctx->pc = 0x1a8434u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1a8438: 0x55cf003c  bnel        $t6, $t7, . + 4 + (0x3C << 2)
    ctx->pc = 0x1A8438u;
    {
        const bool branch_taken_0x1a8438 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1a8438) {
            ctx->pc = 0x1A843Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A8438u;
            // 0x1a843c: 0x8e4e0000  lw          $t6, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A852Cu;
            goto label_1a852c;
        }
    }
    ctx->pc = 0x1A8440u;
    // 0x1a8440: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a8440u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8444: 0x240dff00  addiu       $t5, $zero, -0x100
    ctx->pc = 0x1a8444u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a8448: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a8448u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a844c: 0x28da024  and         $s4, $s4, $t5
    ctx->pc = 0x1a844cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 13));
    // 0x1a8450: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x1a8450u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x1a8454: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x1a8454u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x1a8458: 0x354a00ff  ori         $t2, $t2, 0xFF
    ctx->pc = 0x1a8458u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)255);
    // 0x1a845c: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a845cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a8460: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8460u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8464: 0x28aa024  and         $s4, $s4, $t2
    ctx->pc = 0x1a8464u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 10));
    // 0x1a8468: 0x3c0bff00  lui         $t3, 0xFF00
    ctx->pc = 0x1a8468u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65280 << 16));
    // 0x1a846c: 0x28fa025  or          $s4, $s4, $t7
    ctx->pc = 0x1a846cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 15));
    // 0x1a8470: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x1a8470u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x1a8474: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1a8474u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a8478: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a8478u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a847c: 0x28ba024  and         $s4, $s4, $t3
    ctx->pc = 0x1a847cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 11));
    // 0x1a8480: 0x3c0c00ff  lui         $t4, 0xFF
    ctx->pc = 0x1a8480u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)255 << 16));
    // 0x1a8484: 0x28ea025  or          $s4, $s4, $t6
    ctx->pc = 0x1a8484u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x1a8488: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1a8488u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1a848c: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a848cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a8490: 0x28ca024  and         $s4, $s4, $t4
    ctx->pc = 0x1a8490u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & GPR_U64(ctx, 12));
    // 0x1a8494: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a8494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a8498: 0x28fa025  or          $s4, $s4, $t7
    ctx->pc = 0x1a8498u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 15));
    // 0x1a849c: 0x2ada824  and         $s5, $s5, $t5
    ctx->pc = 0x1a849cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 13));
    // 0x1a84a0: 0xacf40000  sw          $s4, 0x0($a3)
    ctx->pc = 0x1a84a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 20));
    // 0x1a84a4: 0x2cdb024  and         $s6, $s6, $t5
    ctx->pc = 0x1a84a4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 13));
    // 0x1a84a8: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a84a8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a84ac: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a84acu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a84b0: 0x2ada825  or          $s5, $s5, $t5
    ctx->pc = 0x1a84b0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 13));
    // 0x1a84b4: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a84b4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a84b8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a84b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a84bc: 0x2aaa824  and         $s5, $s5, $t2
    ctx->pc = 0x1a84bcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 10));
    // 0x1a84c0: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x1a84c0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x1a84c4: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a84c4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a84c8: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1a84c8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a84cc: 0x2aba824  and         $s5, $s5, $t3
    ctx->pc = 0x1a84ccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 11));
    // 0x1a84d0: 0x2aea825  or          $s5, $s5, $t6
    ctx->pc = 0x1a84d0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 14));
    // 0x1a84d4: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a84d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a84d8: 0x2aca824  and         $s5, $s5, $t4
    ctx->pc = 0x1a84d8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 12));
    // 0x1a84dc: 0x2afa825  or          $s5, $s5, $t7
    ctx->pc = 0x1a84dcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 15));
    // 0x1a84e0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a84e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a84e4: 0xacf50004  sw          $s5, 0x4($a3)
    ctx->pc = 0x1a84e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 21));
    // 0x1a84e8: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a84e8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a84ec: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a84ecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a84f0: 0x2ceb025  or          $s6, $s6, $t6
    ctx->pc = 0x1a84f0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 14));
    // 0x1a84f4: 0x904d0002  lbu         $t5, 0x2($v0)
    ctx->pc = 0x1a84f4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a84f8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a84f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a84fc: 0x904e0003  lbu         $t6, 0x3($v0)
    ctx->pc = 0x1a84fcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a8500: 0x2cab024  and         $s6, $s6, $t2
    ctx->pc = 0x1a8500u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 10));
    // 0x1a8504: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a8504u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a8508: 0x2cfb025  or          $s6, $s6, $t7
    ctx->pc = 0x1a8508u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 15));
    // 0x1a850c: 0xe7600  sll         $t6, $t6, 24
    ctx->pc = 0x1a850cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x1a8510: 0x2cbb024  and         $s6, $s6, $t3
    ctx->pc = 0x1a8510u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 11));
    // 0x1a8514: 0x2cdb025  or          $s6, $s6, $t5
    ctx->pc = 0x1a8514u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 13));
    // 0x1a8518: 0x2ccb024  and         $s6, $s6, $t4
    ctx->pc = 0x1a8518u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 12));
    // 0x1a851c: 0x2ceb025  or          $s6, $s6, $t6
    ctx->pc = 0x1a851cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 14));
    // 0x1a8520: 0x44960000  mtc1        $s6, $f0
    ctx->pc = 0x1a8520u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a8524:
    // 0x1a8524: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x1a8524u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
label_1a8528:
    // 0x1a8528: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x1a8528u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1a852c:
    // 0x1a852c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a852cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a8530: 0x95cf0002  lhu         $t7, 0x2($t6)
    ctx->pc = 0x1a8530u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1a8534: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x1a8534u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1a8538: 0x55e0ff92  bnel        $t7, $zero, . + 4 + (-0x6E << 2)
    ctx->pc = 0x1A8538u;
    {
        const bool branch_taken_0x1a8538 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8538) {
            ctx->pc = 0x1A853Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A8538u;
            // 0x1a853c: 0x8e450018  lw          $a1, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A8384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8384;
        }
    }
    ctx->pc = 0x1A8540u;
label_1a8540:
    // 0x1a8540: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x1a8540u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a8544: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x1a8544u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1a8548: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x1a8548u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a854c: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x1a854cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a8550: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x1a8550u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a8554: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x1a8554u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1a8558: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x1a8558u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a855c: 0xdfb700a8  ld          $s7, 0xA8($sp)
    ctx->pc = 0x1a855cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1a8560: 0xdfbe00b0  ld          $fp, 0xB0($sp)
    ctx->pc = 0x1a8560u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a8564: 0xdfbf00b8  ld          $ra, 0xB8($sp)
    ctx->pc = 0x1a8564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1a8568: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8568u;
        // 0x1a856c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8570u;
label_1a8570:
    // 0x1a8570: 0x91ce0004  lbu         $t6, 0x4($t6)
    ctx->pc = 0x1a8570u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1a8574: 0x2dcf000c  sltiu       $t7, $t6, 0xC
    ctx->pc = 0x1a8574u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x1a8578: 0x11e0ffeb  beqz        $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1A8578u;
    {
        const bool branch_taken_0x1a8578 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8578u;
        // 0x1a857c: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8578) {
            ctx->pc = 0x1A8528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8528;
        }
    }
    ctx->pc = 0x1A8580u;
    // 0x1a8580: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1a8580u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1a8584: 0x25cec588  addiu       $t6, $t6, -0x3A78
    ctx->pc = 0x1a8584u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294952328));
    // 0x1a8588: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a8588u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a858c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a858cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a8590: 0x1a00008  jr          $t5
    ctx->pc = 0x1A8590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A8598u: goto label_1a8598;
            case 0x1A85F8u: goto label_1a85f8;
            case 0x1A8658u: goto label_1a8658;
            case 0x1A86BCu: goto label_1a86bc;
            case 0x1A87A4u: goto label_1a87a4;
            case 0x1A87BCu: goto label_1a87bc;
            case 0x1A87D4u: goto label_1a87d4;
            case 0x1A87ECu: goto label_1a87ec;
            case 0x1A8934u: goto label_1a8934;
            case 0x1A899Cu: goto label_1a899c;
            case 0x1A8A0Cu: goto label_1a8a0c;
            case 0x1A8A7Cu: goto label_1a8a7c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8590u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A8598u;
label_1a8598:
    // 0x1a8598: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a8598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a859c: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a859cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a85a0: 0x2efb824  and         $s7, $s7, $t7
    ctx->pc = 0x1a85a0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 15));
    // 0x1a85a4: 0x920d0001  lbu         $t5, 0x1($s0)
    ctx->pc = 0x1a85a4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a85a8: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a85a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a85ac: 0x920c0002  lbu         $t4, 0x2($s0)
    ctx->pc = 0x1a85acu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a85b0: 0x2eeb825  or          $s7, $s7, $t6
    ctx->pc = 0x1a85b0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 14));
    // 0x1a85b4: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a85b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a85b8: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x1a85b8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x1a85bc: 0x2efb824  and         $s7, $s7, $t7
    ctx->pc = 0x1a85bcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 15));
    // 0x1a85c0: 0x3c0eff00  lui         $t6, 0xFF00
    ctx->pc = 0x1a85c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65280 << 16));
    // 0x1a85c4: 0x2edb825  or          $s7, $s7, $t5
    ctx->pc = 0x1a85c4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 13));
    // 0x1a85c8: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a85c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a85cc: 0x920d0003  lbu         $t5, 0x3($s0)
    ctx->pc = 0x1a85ccu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a85d0: 0xc6400  sll         $t4, $t4, 16
    ctx->pc = 0x1a85d0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1a85d4: 0x2eeb824  and         $s7, $s7, $t6
    ctx->pc = 0x1a85d4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 14));
    // 0x1a85d8: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a85d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a85dc: 0x2ecb825  or          $s7, $s7, $t4
    ctx->pc = 0x1a85dcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 12));
    // 0x1a85e0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a85e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a85e4: 0xd6e00  sll         $t5, $t5, 24
    ctx->pc = 0x1a85e4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x1a85e8: 0x2efb824  and         $s7, $s7, $t7
    ctx->pc = 0x1a85e8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 15));
    // 0x1a85ec: 0x2edb825  or          $s7, $s7, $t5
    ctx->pc = 0x1a85ecu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 13));
    // 0x1a85f0: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x1A85F0u;
    {
        const bool branch_taken_0x1a85f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A85F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A85F0u;
        // 0x1a85f4: 0xacf7000c  sw          $s7, 0xC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a85f0) {
            ctx->pc = 0x1A8528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8528;
        }
    }
    ctx->pc = 0x1A85F8u;
label_1a85f8:
    // 0x1a85f8: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a85f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a85fc: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a85fcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a8600: 0x3cff024  and         $fp, $fp, $t7
    ctx->pc = 0x1a8600u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 15));
    // 0x1a8604: 0x920d0001  lbu         $t5, 0x1($s0)
    ctx->pc = 0x1a8604u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a8608: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a8608u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a860c: 0x920c0002  lbu         $t4, 0x2($s0)
    ctx->pc = 0x1a860cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a8610: 0x3cef025  or          $fp, $fp, $t6
    ctx->pc = 0x1a8610u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 14));
    // 0x1a8614: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a8614u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a8618: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x1a8618u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x1a861c: 0x3cff024  and         $fp, $fp, $t7
    ctx->pc = 0x1a861cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 15));
    // 0x1a8620: 0x3c0eff00  lui         $t6, 0xFF00
    ctx->pc = 0x1a8620u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65280 << 16));
    // 0x1a8624: 0x3cdf025  or          $fp, $fp, $t5
    ctx->pc = 0x1a8624u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 13));
    // 0x1a8628: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a8628u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a862c: 0x920d0003  lbu         $t5, 0x3($s0)
    ctx->pc = 0x1a862cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a8630: 0xc6400  sll         $t4, $t4, 16
    ctx->pc = 0x1a8630u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1a8634: 0x3cef024  and         $fp, $fp, $t6
    ctx->pc = 0x1a8634u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 14));
    // 0x1a8638: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a8638u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a863c: 0x3ccf025  or          $fp, $fp, $t4
    ctx->pc = 0x1a863cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 12));
    // 0x1a8640: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a8640u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a8644: 0xd6e00  sll         $t5, $t5, 24
    ctx->pc = 0x1a8644u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x1a8648: 0x3cff024  and         $fp, $fp, $t7
    ctx->pc = 0x1a8648u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 15));
    // 0x1a864c: 0x3cdf025  or          $fp, $fp, $t5
    ctx->pc = 0x1a864cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 13));
    // 0x1a8650: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x1A8650u;
    {
        const bool branch_taken_0x1a8650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8650u;
        // 0x1a8654: 0xacfe0010  sw          $fp, 0x10($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8650) {
            ctx->pc = 0x1A8528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8528;
        }
    }
    ctx->pc = 0x1A8658u;
label_1a8658:
    // 0x1a8658: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a8658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a865c: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a865cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a8660: 0x12f4824  and         $t1, $t1, $t7
    ctx->pc = 0x1a8660u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 15));
    // 0x1a8664: 0x920d0001  lbu         $t5, 0x1($s0)
    ctx->pc = 0x1a8664u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a8668: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a8668u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a866c: 0x920c0002  lbu         $t4, 0x2($s0)
    ctx->pc = 0x1a866cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a8670: 0x12e4825  or          $t1, $t1, $t6
    ctx->pc = 0x1a8670u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 14));
    // 0x1a8674: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a8674u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a8678: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x1a8678u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x1a867c: 0x12f4824  and         $t1, $t1, $t7
    ctx->pc = 0x1a867cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 15));
    // 0x1a8680: 0x3c0eff00  lui         $t6, 0xFF00
    ctx->pc = 0x1a8680u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65280 << 16));
    // 0x1a8684: 0x12d4825  or          $t1, $t1, $t5
    ctx->pc = 0x1a8684u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 13));
    // 0x1a8688: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a8688u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a868c: 0x920d0003  lbu         $t5, 0x3($s0)
    ctx->pc = 0x1a868cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a8690: 0xc6400  sll         $t4, $t4, 16
    ctx->pc = 0x1a8690u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1a8694: 0x12e4824  and         $t1, $t1, $t6
    ctx->pc = 0x1a8694u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 14));
    // 0x1a8698: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a8698u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a869c: 0x12c4825  or          $t1, $t1, $t4
    ctx->pc = 0x1a869cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 12));
    // 0x1a86a0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a86a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a86a4: 0xd6e00  sll         $t5, $t5, 24
    ctx->pc = 0x1a86a4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x1a86a8: 0x12f4824  and         $t1, $t1, $t7
    ctx->pc = 0x1a86a8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 15));
    // 0x1a86ac: 0x12d4825  or          $t1, $t1, $t5
    ctx->pc = 0x1a86acu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 13));
    // 0x1a86b0: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x1a86b0u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a86b4:
    // 0x1a86b4: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x1A86B4u;
    {
        const bool branch_taken_0x1a86b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A86B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A86B4u;
        // 0x1a86b8: 0xe4e00014  swc1        $f0, 0x14($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a86b4) {
            ctx->pc = 0x1A8528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8528;
        }
    }
    ctx->pc = 0x1A86BCu;
label_1a86bc:
    // 0x1a86bc: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a86bcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a86c0: 0x240dff00  addiu       $t5, $zero, -0x100
    ctx->pc = 0x1a86c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a86c4: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1a86c4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a86c8: 0x6d1824  and         $v1, $v1, $t5
    ctx->pc = 0x1a86c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 13));
    // 0x1a86cc: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x1a86ccu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x1a86d0: 0x6e1825  or          $v1, $v1, $t6
    ctx->pc = 0x1a86d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 14));
    // 0x1a86d4: 0x354a00ff  ori         $t2, $t2, 0xFF
    ctx->pc = 0x1a86d4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)255);
    // 0x1a86d8: 0x920e0002  lbu         $t6, 0x2($s0)
    ctx->pc = 0x1a86d8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a86dc: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a86dcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a86e0: 0x6a1824  and         $v1, $v1, $t2
    ctx->pc = 0x1a86e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 10));
    // 0x1a86e4: 0x3c0bff00  lui         $t3, 0xFF00
    ctx->pc = 0x1a86e4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65280 << 16));
    // 0x1a86e8: 0x6f1825  or          $v1, $v1, $t7
    ctx->pc = 0x1a86e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 15));
    // 0x1a86ec: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x1a86ecu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x1a86f0: 0x920f0003  lbu         $t7, 0x3($s0)
    ctx->pc = 0x1a86f0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a86f4: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a86f4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a86f8: 0x6b1824  and         $v1, $v1, $t3
    ctx->pc = 0x1a86f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 11));
    // 0x1a86fc: 0x3c0c00ff  lui         $t4, 0xFF
    ctx->pc = 0x1a86fcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)255 << 16));
    // 0x1a8700: 0x6e1825  or          $v1, $v1, $t6
    ctx->pc = 0x1a8700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 14));
    // 0x1a8704: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1a8704u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1a8708: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a8708u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a870c: 0x6c1824  and         $v1, $v1, $t4
    ctx->pc = 0x1a870cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 12));
    // 0x1a8710: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1a8710u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1a8714: 0x6f1825  or          $v1, $v1, $t7
    ctx->pc = 0x1a8714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 15));
    // 0x1a8718: 0x30dc024  and         $t8, $t8, $t5
    ctx->pc = 0x1a8718u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 13));
    // 0x1a871c: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x1a871cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x1a8720: 0x32dc824  and         $t9, $t9, $t5
    ctx->pc = 0x1a8720u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) & GPR_U64(ctx, 13));
    // 0x1a8724: 0x920d0000  lbu         $t5, 0x0($s0)
    ctx->pc = 0x1a8724u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a8728: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1a8728u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a872c: 0x30dc025  or          $t8, $t8, $t5
    ctx->pc = 0x1a872cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 13));
    // 0x1a8730: 0x920e0002  lbu         $t6, 0x2($s0)
    ctx->pc = 0x1a8730u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a8734: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8734u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8738: 0x30ac024  and         $t8, $t8, $t2
    ctx->pc = 0x1a8738u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 10));
    // 0x1a873c: 0x30fc025  or          $t8, $t8, $t7
    ctx->pc = 0x1a873cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 15));
    // 0x1a8740: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a8740u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a8744: 0x920f0003  lbu         $t7, 0x3($s0)
    ctx->pc = 0x1a8744u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a8748: 0x30bc024  and         $t8, $t8, $t3
    ctx->pc = 0x1a8748u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 11));
    // 0x1a874c: 0x30ec025  or          $t8, $t8, $t6
    ctx->pc = 0x1a874cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 14));
    // 0x1a8750: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a8750u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a8754: 0x30cc024  and         $t8, $t8, $t4
    ctx->pc = 0x1a8754u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 12));
    // 0x1a8758: 0x30fc025  or          $t8, $t8, $t7
    ctx->pc = 0x1a8758u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 15));
    // 0x1a875c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1a875cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1a8760: 0xacf80010  sw          $t8, 0x10($a3)
    ctx->pc = 0x1a8760u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 24));
    // 0x1a8764: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a8764u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a8768: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1a8768u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a876c: 0x32ec825  or          $t9, $t9, $t6
    ctx->pc = 0x1a876cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | GPR_U64(ctx, 14));
    // 0x1a8770: 0x920d0002  lbu         $t5, 0x2($s0)
    ctx->pc = 0x1a8770u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a8774: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8774u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8778: 0x920e0003  lbu         $t6, 0x3($s0)
    ctx->pc = 0x1a8778u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a877c: 0x32ac824  and         $t9, $t9, $t2
    ctx->pc = 0x1a877cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) & GPR_U64(ctx, 10));
    // 0x1a8780: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a8780u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a8784: 0x32fc825  or          $t9, $t9, $t7
    ctx->pc = 0x1a8784u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | GPR_U64(ctx, 15));
    // 0x1a8788: 0xe7600  sll         $t6, $t6, 24
    ctx->pc = 0x1a8788u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x1a878c: 0x32bc824  and         $t9, $t9, $t3
    ctx->pc = 0x1a878cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) & GPR_U64(ctx, 11));
    // 0x1a8790: 0x32dc825  or          $t9, $t9, $t5
    ctx->pc = 0x1a8790u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | GPR_U64(ctx, 13));
    // 0x1a8794: 0x32cc824  and         $t9, $t9, $t4
    ctx->pc = 0x1a8794u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) & GPR_U64(ctx, 12));
    // 0x1a8798: 0x32ec825  or          $t9, $t9, $t6
    ctx->pc = 0x1a8798u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | GPR_U64(ctx, 14));
    // 0x1a879c: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1A879Cu;
    {
        const bool branch_taken_0x1a879c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A87A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A879Cu;
        // 0x1a87a0: 0x44990000  mtc1        $t9, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 25); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a879c) {
            ctx->pc = 0x1A86B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a86b4;
        }
    }
    ctx->pc = 0x1A87A4u;
label_1a87a4:
    // 0x1a87a4: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1a87a4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a87a8: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a87a8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a87ac: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a87acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a87b0: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x1a87b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a87b4: 0x1000ff5c  b           . + 4 + (-0xA4 << 2)
    ctx->pc = 0x1A87B4u;
    {
        const bool branch_taken_0x1a87b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A87B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A87B4u;
        // 0x1a87b8: 0xa4ef0018  sh          $t7, 0x18($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 24), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a87b4) {
            ctx->pc = 0x1A8528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8528;
        }
    }
    ctx->pc = 0x1A87BCu;
label_1a87bc:
    // 0x1a87bc: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1a87bcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a87c0: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a87c0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a87c4: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a87c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a87c8: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x1a87c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a87cc: 0x1000ff56  b           . + 4 + (-0xAA << 2)
    ctx->pc = 0x1A87CCu;
    {
        const bool branch_taken_0x1a87cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A87D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A87CCu;
        // 0x1a87d0: 0xa4ef001a  sh          $t7, 0x1A($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 26), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a87cc) {
            ctx->pc = 0x1A8528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8528;
        }
    }
    ctx->pc = 0x1A87D4u;
label_1a87d4:
    // 0x1a87d4: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1a87d4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a87d8: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a87d8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a87dc: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a87dcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a87e0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a87e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a87e4: 0x1000ff50  b           . + 4 + (-0xB0 << 2)
    ctx->pc = 0x1A87E4u;
    {
        const bool branch_taken_0x1a87e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A87E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A87E4u;
        // 0x1a87e8: 0xa4ee001c  sh          $t6, 0x1C($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 28), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a87e4) {
            ctx->pc = 0x1A8528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8528;
        }
    }
    ctx->pc = 0x1A87ECu;
label_1a87ec:
    // 0x1a87ec: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x1A87ECu;
    {
        const bool branch_taken_0x1a87ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A87F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A87ECu;
        // 0x1a87f0: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a87ec) {
            ctx->pc = 0x1A88F8u;
            goto label_1a88f8;
        }
    }
    ctx->pc = 0x1A87F4u;
    // 0x1a87f4: 0x240dff00  addiu       $t5, $zero, -0x100
    ctx->pc = 0x1a87f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a87f8: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a87f8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a87fc: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x1a87fcu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x1a8800: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a8800u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a8804: 0x10d4024  and         $t0, $t0, $t5
    ctx->pc = 0x1a8804u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 13));
    // 0x1a8808: 0x354a00ff  ori         $t2, $t2, 0xFF
    ctx->pc = 0x1a8808u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)255);
    // 0x1a880c: 0x10e4025  or          $t0, $t0, $t6
    ctx->pc = 0x1a880cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x1a8810: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a8810u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a8814: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8814u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8818: 0x10a4024  and         $t0, $t0, $t2
    ctx->pc = 0x1a8818u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 10));
    // 0x1a881c: 0x3c0bff00  lui         $t3, 0xFF00
    ctx->pc = 0x1a881cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65280 << 16));
    // 0x1a8820: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x1a8820u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x1a8824: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1a8824u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1a8828: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1a8828u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a882c: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a882cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a8830: 0x10b4024  and         $t0, $t0, $t3
    ctx->pc = 0x1a8830u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 11));
    // 0x1a8834: 0x3c0c00ff  lui         $t4, 0xFF
    ctx->pc = 0x1a8834u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)255 << 16));
    // 0x1a8838: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1a8838u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1a883c: 0x10e4025  or          $t0, $t0, $t6
    ctx->pc = 0x1a883cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x1a8840: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a8840u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a8844: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x1a8844u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a8848: 0x10c4024  and         $t0, $t0, $t4
    ctx->pc = 0x1a8848u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 12));
    // 0x1a884c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a884cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a8850: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1a8850u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1a8854: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x1a8854u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x1a8858: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x1a8858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x1a885c: 0x100782d  daddu       $t7, $t0, $zero
    ctx->pc = 0x1a885cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8860: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x1a8860u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1a8864: 0xacef0000  sw          $t7, 0x0($a3)
    ctx->pc = 0x1a8864u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 15));
    // 0x1a8868: 0x10d4024  and         $t0, $t0, $t5
    ctx->pc = 0x1a8868u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 13));
    // 0x1a886c: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1a886cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8870: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a8870u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a8874: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1a8874u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1a8878: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x1a8878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
    // 0x1a887c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a887cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8880: 0x8fad0008  lw          $t5, 0x8($sp)
    ctx->pc = 0x1a8880u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a8884: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a8884u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a8888: 0x1aa6824  and         $t5, $t5, $t2
    ctx->pc = 0x1a8888u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 10));
    // 0x1a888c: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1a888cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1a8890: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a8890u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a8894: 0x904f0003  lbu         $t7, 0x3($v0)
    ctx->pc = 0x1a8894u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a8898: 0x1ab6824  and         $t5, $t5, $t3
    ctx->pc = 0x1a8898u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 11));
    // 0x1a889c: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1a889cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1a88a0: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a88a0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a88a4: 0x1ac6824  and         $t5, $t5, $t4
    ctx->pc = 0x1a88a4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 12));
    // 0x1a88a8: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1a88a8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1a88ac: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a88acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a88b0: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x1a88b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    // 0x1a88b4: 0xaced0004  sw          $t5, 0x4($a3)
    ctx->pc = 0x1a88b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 13));
    // 0x1a88b8: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a88b8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a88bc: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a88bcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a88c0: 0x10e4025  or          $t0, $t0, $t6
    ctx->pc = 0x1a88c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x1a88c4: 0x904d0002  lbu         $t5, 0x2($v0)
    ctx->pc = 0x1a88c4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a88c8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a88c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a88cc: 0x904e0003  lbu         $t6, 0x3($v0)
    ctx->pc = 0x1a88ccu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a88d0: 0x10a4024  and         $t0, $t0, $t2
    ctx->pc = 0x1a88d0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 10));
    // 0x1a88d4: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a88d4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a88d8: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1a88d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1a88dc: 0xe7600  sll         $t6, $t6, 24
    ctx->pc = 0x1a88dcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x1a88e0: 0x10b4024  and         $t0, $t0, $t3
    ctx->pc = 0x1a88e0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 11));
    // 0x1a88e4: 0x10d4025  or          $t0, $t0, $t5
    ctx->pc = 0x1a88e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 13));
    // 0x1a88e8: 0x10c4024  and         $t0, $t0, $t4
    ctx->pc = 0x1a88e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 12));
    // 0x1a88ec: 0x10e4025  or          $t0, $t0, $t6
    ctx->pc = 0x1a88ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x1a88f0: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x1a88f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
    // 0x1a88f4: 0xace80008  sw          $t0, 0x8($a3)
    ctx->pc = 0x1a88f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 8));
label_1a88f8:
    // 0x1a88f8: 0x24e8001c  addiu       $t0, $a3, 0x1C
    ctx->pc = 0x1a88f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 28));
    // 0x1a88fc: 0x7fa30030  sq          $v1, 0x30($sp)
    ctx->pc = 0x1a88fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 3));
    // 0x1a8900: 0x24e60018  addiu       $a2, $a3, 0x18
    ctx->pc = 0x1a8900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 24));
    // 0x1a8904: 0x7fa90040  sq          $t1, 0x40($sp)
    ctx->pc = 0x1a8904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 9));
    // 0x1a8908: 0x7fb80050  sq          $t8, 0x50($sp)
    ctx->pc = 0x1a8908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 24));
    // 0x1a890c: 0x24e7001a  addiu       $a3, $a3, 0x1A
    ctx->pc = 0x1a890cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26));
    // 0x1a8910: 0x7fb90060  sq          $t9, 0x60($sp)
    ctx->pc = 0x1a8910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 25));
    // 0x1a8914: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a8914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8918: 0xc06b202  jal         func_1AC808
    ctx->pc = 0x1A8918u;
    SET_GPR_U32(ctx, 31, 0x1A8920u);
    ctx->pc = 0x1A891Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8918u;
    // 0x1a891c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC808u, 0x1A8918u, 0x1A8920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8920u;
label_1a8920:
    // 0x1a8920: 0x7ba30030  lq          $v1, 0x30($sp)
    ctx->pc = 0x1a8920u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8924: 0x7ba90040  lq          $t1, 0x40($sp)
    ctx->pc = 0x1a8924u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a8928: 0x7bb80050  lq          $t8, 0x50($sp)
    ctx->pc = 0x1a8928u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a892c: 0x1000fefe  b           . + 4 + (-0x102 << 2)
    ctx->pc = 0x1A892Cu;
    {
        const bool branch_taken_0x1a892c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A892Cu;
        // 0x1a8930: 0x7bb90060  lq          $t9, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a892c) {
            ctx->pc = 0x1A8528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8528;
        }
    }
    ctx->pc = 0x1A8934u;
label_1a8934:
    // 0x1a8934: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x1a8934u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8938: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a8938u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a893c: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a893cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a8940: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a8940u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a8944: 0x920d0001  lbu         $t5, 0x1($s0)
    ctx->pc = 0x1a8944u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a8948: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a8948u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a894c: 0x920c0002  lbu         $t4, 0x2($s0)
    ctx->pc = 0x1a894cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a8950: 0x10e4025  or          $t0, $t0, $t6
    ctx->pc = 0x1a8950u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x1a8954: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a8954u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a8958: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x1a8958u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x1a895c: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a895cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a8960: 0x3c0eff00  lui         $t6, 0xFF00
    ctx->pc = 0x1a8960u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65280 << 16));
    // 0x1a8964: 0x10d4025  or          $t0, $t0, $t5
    ctx->pc = 0x1a8964u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 13));
    // 0x1a8968: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a8968u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a896c: 0x920d0003  lbu         $t5, 0x3($s0)
    ctx->pc = 0x1a896cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a8970: 0xc6400  sll         $t4, $t4, 16
    ctx->pc = 0x1a8970u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1a8974: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1a8974u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1a8978: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a8978u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a897c: 0x10c4025  or          $t0, $t0, $t4
    ctx->pc = 0x1a897cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 12));
    // 0x1a8980: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a8980u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a8984: 0xd6e00  sll         $t5, $t5, 24
    ctx->pc = 0x1a8984u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x1a8988: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a8988u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a898c: 0x10d4025  or          $t0, $t0, $t5
    ctx->pc = 0x1a898cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 13));
    // 0x1a8990: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x1a8990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x1a8994: 0x1000fee4  b           . + 4 + (-0x11C << 2)
    ctx->pc = 0x1A8994u;
    {
        const bool branch_taken_0x1a8994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8994u;
        // 0x1a8998: 0xace80000  sw          $t0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8994) {
            ctx->pc = 0x1A8528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8528;
        }
    }
    ctx->pc = 0x1A899Cu;
label_1a899c:
    // 0x1a899c: 0x8fad0014  lw          $t5, 0x14($sp)
    ctx->pc = 0x1a899cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1a89a0: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a89a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a89a4: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a89a4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a89a8: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1a89a8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1a89ac: 0xafad0014  sw          $t5, 0x14($sp)
    ctx->pc = 0x1a89acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 13));
    // 0x1a89b0: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a89b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a89b4: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a89b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a89b8: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x1a89b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1a89bc: 0x920d0001  lbu         $t5, 0x1($s0)
    ctx->pc = 0x1a89bcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a89c0: 0x10e4025  or          $t0, $t0, $t6
    ctx->pc = 0x1a89c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x1a89c4: 0x920c0002  lbu         $t4, 0x2($s0)
    ctx->pc = 0x1a89c4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a89c8: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x1a89c8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x1a89cc: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a89ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a89d0: 0x3c0eff00  lui         $t6, 0xFF00
    ctx->pc = 0x1a89d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65280 << 16));
    // 0x1a89d4: 0x10d4025  or          $t0, $t0, $t5
    ctx->pc = 0x1a89d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 13));
    // 0x1a89d8: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a89d8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a89dc: 0x920d0003  lbu         $t5, 0x3($s0)
    ctx->pc = 0x1a89dcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a89e0: 0xc6400  sll         $t4, $t4, 16
    ctx->pc = 0x1a89e0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1a89e4: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1a89e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1a89e8: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a89e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a89ec: 0x10c4025  or          $t0, $t0, $t4
    ctx->pc = 0x1a89ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 12));
    // 0x1a89f0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a89f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a89f4: 0xd6e00  sll         $t5, $t5, 24
    ctx->pc = 0x1a89f4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x1a89f8: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a89f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a89fc: 0x10d4025  or          $t0, $t0, $t5
    ctx->pc = 0x1a89fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 13));
    // 0x1a8a00: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x1a8a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x1a8a04: 0x1000fec8  b           . + 4 + (-0x138 << 2)
    ctx->pc = 0x1A8A04u;
    {
        const bool branch_taken_0x1a8a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8A04u;
        // 0x1a8a08: 0xace80004  sw          $t0, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8a04) {
            ctx->pc = 0x1A8528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8528;
        }
    }
    ctx->pc = 0x1A8A0Cu;
label_1a8a0c:
    // 0x1a8a0c: 0x8fad0018  lw          $t5, 0x18($sp)
    ctx->pc = 0x1a8a0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a8a10: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a8a10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a8a14: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a8a14u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a8a18: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1a8a18u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1a8a1c: 0xafad0018  sw          $t5, 0x18($sp)
    ctx->pc = 0x1a8a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    // 0x1a8a20: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1a8a20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1a8a24: 0x35ef00ff  ori         $t7, $t7, 0xFF
    ctx->pc = 0x1a8a24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)255);
    // 0x1a8a28: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x1a8a28u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a8a2c: 0x920d0001  lbu         $t5, 0x1($s0)
    ctx->pc = 0x1a8a2cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a8a30: 0x10e4025  or          $t0, $t0, $t6
    ctx->pc = 0x1a8a30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x1a8a34: 0x920c0002  lbu         $t4, 0x2($s0)
    ctx->pc = 0x1a8a34u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a8a38: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x1a8a38u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x1a8a3c: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a8a3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a8a40: 0x3c0eff00  lui         $t6, 0xFF00
    ctx->pc = 0x1a8a40u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65280 << 16));
    // 0x1a8a44: 0x10d4025  or          $t0, $t0, $t5
    ctx->pc = 0x1a8a44u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 13));
    // 0x1a8a48: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a8a48u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a8a4c: 0x920d0003  lbu         $t5, 0x3($s0)
    ctx->pc = 0x1a8a4cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a8a50: 0xc6400  sll         $t4, $t4, 16
    ctx->pc = 0x1a8a50u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1a8a54: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1a8a54u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1a8a58: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a8a58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a8a5c: 0x10c4025  or          $t0, $t0, $t4
    ctx->pc = 0x1a8a5cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 12));
    // 0x1a8a60: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a8a60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a8a64: 0xd6e00  sll         $t5, $t5, 24
    ctx->pc = 0x1a8a64u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x1a8a68: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a8a68u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a8a6c: 0x10d4025  or          $t0, $t0, $t5
    ctx->pc = 0x1a8a6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 13));
    // 0x1a8a70: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x1a8a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
label_1a8a74:
    // 0x1a8a74: 0x1000feab  b           . + 4 + (-0x155 << 2)
    ctx->pc = 0x1A8A74u;
    {
        const bool branch_taken_0x1a8a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8A74u;
        // 0x1a8a78: 0x44880000  mtc1        $t0, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8a74) {
            ctx->pc = 0x1A8524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8524;
        }
    }
    ctx->pc = 0x1A8A7Cu;
label_1a8a7c:
    // 0x1a8a7c: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x1a8a7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1a8a80: 0x240dff00  addiu       $t5, $zero, -0x100
    ctx->pc = 0x1a8a80u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a8a84: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a8a84u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a8a88: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x1a8a88u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x1a8a8c: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1a8a8cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a8a90: 0x10d4024  and         $t0, $t0, $t5
    ctx->pc = 0x1a8a90u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 13));
    // 0x1a8a94: 0x354a00ff  ori         $t2, $t2, 0xFF
    ctx->pc = 0x1a8a94u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)255);
    // 0x1a8a98: 0x10e4025  or          $t0, $t0, $t6
    ctx->pc = 0x1a8a98u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x1a8a9c: 0x920e0002  lbu         $t6, 0x2($s0)
    ctx->pc = 0x1a8a9cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a8aa0: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8aa4: 0x10a4024  and         $t0, $t0, $t2
    ctx->pc = 0x1a8aa4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 10));
    // 0x1a8aa8: 0x3c0bff00  lui         $t3, 0xFF00
    ctx->pc = 0x1a8aa8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65280 << 16));
    // 0x1a8aac: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x1a8aacu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x1a8ab0: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1a8ab0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1a8ab4: 0x920f0003  lbu         $t7, 0x3($s0)
    ctx->pc = 0x1a8ab4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a8ab8: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a8ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a8abc: 0x10b4024  and         $t0, $t0, $t3
    ctx->pc = 0x1a8abcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 11));
    // 0x1a8ac0: 0x3c0c00ff  lui         $t4, 0xFF
    ctx->pc = 0x1a8ac0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)255 << 16));
    // 0x1a8ac4: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1a8ac4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1a8ac8: 0x10e4025  or          $t0, $t0, $t6
    ctx->pc = 0x1a8ac8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x1a8acc: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a8accu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a8ad0: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x1a8ad0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8ad4: 0x10c4024  and         $t0, $t0, $t4
    ctx->pc = 0x1a8ad4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 12));
    // 0x1a8ad8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1a8ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1a8adc: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1a8adcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1a8ae0: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x1a8ae0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x1a8ae4: 0xafa8001c  sw          $t0, 0x1C($sp)
    ctx->pc = 0x1a8ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 8));
    // 0x1a8ae8: 0x100782d  daddu       $t7, $t0, $zero
    ctx->pc = 0x1a8ae8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8aec: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x1a8aecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1a8af0: 0xacef0000  sw          $t7, 0x0($a3)
    ctx->pc = 0x1a8af0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 15));
    // 0x1a8af4: 0x10d4024  and         $t0, $t0, $t5
    ctx->pc = 0x1a8af4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 13));
    // 0x1a8af8: 0x920d0000  lbu         $t5, 0x0($s0)
    ctx->pc = 0x1a8af8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a8afc: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1a8afcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a8b00: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1a8b00u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1a8b04: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x1a8b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x1a8b08: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8b08u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8b0c: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x1a8b0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8b10: 0x920e0002  lbu         $t6, 0x2($s0)
    ctx->pc = 0x1a8b10u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a8b14: 0x1aa6824  and         $t5, $t5, $t2
    ctx->pc = 0x1a8b14u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 10));
    // 0x1a8b18: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1a8b18u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1a8b1c: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a8b1cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a8b20: 0x920f0003  lbu         $t7, 0x3($s0)
    ctx->pc = 0x1a8b20u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a8b24: 0x1ab6824  and         $t5, $t5, $t3
    ctx->pc = 0x1a8b24u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 11));
    // 0x1a8b28: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1a8b28u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1a8b2c: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1a8b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1a8b30: 0x1ac6824  and         $t5, $t5, $t4
    ctx->pc = 0x1a8b30u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 12));
    // 0x1a8b34: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1a8b34u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1a8b38: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1a8b38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1a8b3c: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x1a8b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x1a8b40: 0xaced0004  sw          $t5, 0x4($a3)
    ctx->pc = 0x1a8b40u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 13));
    // 0x1a8b44: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1a8b44u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a8b48: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1a8b48u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a8b4c: 0x10e4025  or          $t0, $t0, $t6
    ctx->pc = 0x1a8b4cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x1a8b50: 0x920d0002  lbu         $t5, 0x2($s0)
    ctx->pc = 0x1a8b50u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a8b54: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a8b54u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8b58: 0x920e0003  lbu         $t6, 0x3($s0)
    ctx->pc = 0x1a8b58u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a8b5c: 0x10a4024  and         $t0, $t0, $t2
    ctx->pc = 0x1a8b5cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 10));
    // 0x1a8b60: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a8b60u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a8b64: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1a8b64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1a8b68: 0xe7600  sll         $t6, $t6, 24
    ctx->pc = 0x1a8b68u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x1a8b6c: 0x10b4024  and         $t0, $t0, $t3
    ctx->pc = 0x1a8b6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 11));
    // 0x1a8b70: 0x10d4025  or          $t0, $t0, $t5
    ctx->pc = 0x1a8b70u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 13));
    // 0x1a8b74: 0x10c4024  and         $t0, $t0, $t4
    ctx->pc = 0x1a8b74u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 12));
    // 0x1a8b78: 0x10e4025  or          $t0, $t0, $t6
    ctx->pc = 0x1a8b78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x1a8b7c: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x1A8B7Cu;
    {
        const bool branch_taken_0x1a8b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8B7Cu;
        // 0x1a8b80: 0xafa80024  sw          $t0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8b7c) {
            ctx->pc = 0x1A8A74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8a74;
        }
    }
    ctx->pc = 0x1A8B84u;
    // 0x1a8b84: 0x0  nop
    ctx->pc = 0x1a8b84u;
    // NOP
    ctx->pc = 0x1a8b88u;
}
