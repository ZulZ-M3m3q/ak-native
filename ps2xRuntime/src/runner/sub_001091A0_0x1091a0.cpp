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

// Function: sub_001091A0
// Address: 0x1091a0 - 0x1094c0
void sub_001091A0_0x1091a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001091A0_0x1091a0");
#endif

    switch (ctx->pc) {
        case 0x1092c0u: goto label_1092c0;
        case 0x109328u: goto label_109328;
        case 0x109378u: goto label_109378;
        case 0x1093c8u: goto label_1093c8;
        case 0x109418u: goto label_109418;
        case 0x109468u: goto label_109468;
        default: break;
    }

    ctx->pc = 0x1091a0u;

    // 0x1091a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1091a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1091a4: 0x2caf0005  sltiu       $t7, $a1, 0x5
    ctx->pc = 0x1091a4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1091a8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1091a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1091ac: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1091acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1091b0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1091b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1091b4: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1091b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1091b8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1091b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1091bc: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x1091bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x1091c0: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x1091c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x1091c4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1091c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1091c8: 0xe7bf008c  swc1        $f31, 0x8C($sp)
    ctx->pc = 0x1091c8u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x1091cc: 0xe7be0088  swc1        $f30, 0x88($sp)
    ctx->pc = 0x1091ccu;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1091d0: 0xe7bd0084  swc1        $f29, 0x84($sp)
    ctx->pc = 0x1091d0u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1091d4: 0xe7bc0080  swc1        $f28, 0x80($sp)
    ctx->pc = 0x1091d4u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1091d8: 0xe7bb007c  swc1        $f27, 0x7C($sp)
    ctx->pc = 0x1091d8u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1091dc: 0xe7ba0078  swc1        $f26, 0x78($sp)
    ctx->pc = 0x1091dcu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1091e0: 0xe7b90074  swc1        $f25, 0x74($sp)
    ctx->pc = 0x1091e0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1091e4: 0xe7b80070  swc1        $f24, 0x70($sp)
    ctx->pc = 0x1091e4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1091e8: 0xe7b7006c  swc1        $f23, 0x6C($sp)
    ctx->pc = 0x1091e8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1091ec: 0xe7b60068  swc1        $f22, 0x68($sp)
    ctx->pc = 0x1091ecu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1091f0: 0xe7b50064  swc1        $f21, 0x64($sp)
    ctx->pc = 0x1091f0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1091f4: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x1091f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1091f8: 0x11e0009b  beqz        $t7, . + 4 + (0x9B << 2)
    ctx->pc = 0x1091F8u;
    {
        const bool branch_taken_0x1091f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1091FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1091F8u;
        // 0x1091fc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1091f8) {
            ctx->pc = 0x109468u;
            goto label_109468;
        }
    }
    ctx->pc = 0x109200u;
    // 0x109200: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109200u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x109204: 0x4485a800  mtc1        $a1, $f21
    ctx->pc = 0x109204u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x109208: 0x25ef9d64  addiu       $t7, $t7, -0x629C
    ctx->pc = 0x109208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942052));
    // 0x10920c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x10920cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x109210: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x109210u;
    { uint32_t bits = FAST_READ32(0x379D64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109214: 0x3c164280  lui         $s6, 0x4280
    ctx->pc = 0x109214u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17024 << 16));
    // 0x109218: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x109218u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x10921c: 0x3c134240  lui         $s3, 0x4240
    ctx->pc = 0x10921cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)16960 << 16));
    // 0x109220: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109220u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x109224: 0x44960800  mtc1        $s6, $f1
    ctx->pc = 0x109224u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x109228: 0x25ef9d68  addiu       $t7, $t7, -0x6298
    ctx->pc = 0x109228u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942056));
    // 0x10922c: 0x3c154396  lui         $s5, 0x4396
    ctx->pc = 0x10922cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17302 << 16));
    // 0x109230: 0xc5fe0000  lwc1        $f30, 0x0($t7)
    ctx->pc = 0x109230u;
    { uint32_t bits = FAST_READ32(0x379D68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x109234: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x109234u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x109238: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x109238u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x10923c: 0xafb5001c  sw          $s5, 0x1C($sp)
    ctx->pc = 0x10923cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 21));
    // 0x109240: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109240u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x109244: 0xe7be0010  swc1        $f30, 0x10($sp)
    ctx->pc = 0x109244u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x109248: 0x25ef9d6c  addiu       $t7, $t7, -0x6294
    ctx->pc = 0x109248u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942060));
    // 0x10924c: 0xe7be0018  swc1        $f30, 0x18($sp)
    ctx->pc = 0x10924cu;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x109250: 0xc5f80000  lwc1        $f24, 0x0($t7)
    ctx->pc = 0x109250u;
    { uint32_t bits = FAST_READ32(0x379D6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x109254: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x109254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109258: 0x4601a802  mul.s       $f0, $f21, $f1
    ctx->pc = 0x109258u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x10925c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x10925cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109260: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109260u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x109264: 0xe7b8000c  swc1        $f24, 0xC($sp)
    ctx->pc = 0x109264u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x109268: 0x25ef9d70  addiu       $t7, $t7, -0x6290
    ctx->pc = 0x109268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942064));
    // 0x10926c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x10926cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x109270: 0xc5f70000  lwc1        $f23, 0x0($t7)
    ctx->pc = 0x109270u;
    { uint32_t bits = FAST_READ32(0x379D70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x109274: 0x4600f001  sub.s       $f0, $f30, $f0
    ctx->pc = 0x109274u;
    ctx->f[0] = FPU_SUB_S(ctx->f[30], ctx->f[0]);
    // 0x109278: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109278u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10927c: 0x4617adc2  mul.s       $f23, $f21, $f23
    ctx->pc = 0x10927cu;
    ctx->f[23] = FPU_MUL_S(ctx->f[21], ctx->f[23]);
    // 0x109280: 0x25ef9d74  addiu       $t7, $t7, -0x628C
    ctx->pc = 0x109280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942068));
    // 0x109284: 0xc5fb0000  lwc1        $f27, 0x0($t7)
    ctx->pc = 0x109284u;
    { uint32_t bits = FAST_READ32(0x379D74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x109288: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x109288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x10928c: 0x461ba842  mul.s       $f1, $f21, $f27
    ctx->pc = 0x10928cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[27]);
    // 0x109290: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109290u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x109294: 0x25ef9d78  addiu       $t7, $t7, -0x6288
    ctx->pc = 0x109294u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942072));
    // 0x109298: 0xe7bb0008  swc1        $f27, 0x8($sp)
    ctx->pc = 0x109298u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x10929c: 0xc5f90000  lwc1        $f25, 0x0($t7)
    ctx->pc = 0x10929cu;
    { uint32_t bits = FAST_READ32(0x379D78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1092a0: 0x44140800  mfc1        $s4, $f1
    ctx->pc = 0x1092a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x1092a4: 0x4615cd01  sub.s       $f20, $f25, $f21
    ctx->pc = 0x1092a4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[25], ctx->f[21]);
    // 0x1092a8: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x1092a8u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1092ac: 0x46170e81  sub.s       $f26, $f1, $f23
    ctx->pc = 0x1092acu;
    ctx->f[26] = FPU_SUB_S(ctx->f[1], ctx->f[23]);
    // 0x1092b0: 0x461ba702  mul.s       $f28, $f20, $f27
    ctx->pc = 0x1092b0u;
    ctx->f[28] = FPU_MUL_S(ctx->f[20], ctx->f[27]);
    // 0x1092b4: 0x4619ae40  add.s       $f25, $f21, $f25
    ctx->pc = 0x1092b4u;
    ctx->f[25] = FPU_ADD_S(ctx->f[21], ctx->f[25]);
    // 0x1092b8: 0xc042278  jal         func_1089E0
    ctx->pc = 0x1092B8u;
    SET_GPR_U32(ctx, 31, 0x1092C0u);
    ctx->pc = 0x1092BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1092B8u;
    // 0x1092bc: 0xe7ba0004  swc1        $f26, 0x4($sp) (Delay Slot)
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1089E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1089E0u, 0x1092B8u, 0x1092C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1092C0u;
label_1092c0:
    // 0x1092c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1092c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1092c4: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x1092c4u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1092c8: 0x25ef9d7c  addiu       $t7, $t7, -0x6284
    ctx->pc = 0x1092c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942076));
    // 0x1092cc: 0x44960800  mtc1        $s6, $f1
    ctx->pc = 0x1092ccu;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1092d0: 0xc5f60000  lwc1        $f22, 0x0($t7)
    ctx->pc = 0x1092d0u;
    { uint32_t bits = FAST_READ32(0x379D7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1092d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1092d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1092d8: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x1092d8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1092dc: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x1092dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
    // 0x1092e0: 0x46160742  mul.s       $f29, $f0, $f22
    ctx->pc = 0x1092e0u;
    ctx->f[29] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x1092e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1092e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1092e8: 0x25ef9d80  addiu       $t7, $t7, -0x6280
    ctx->pc = 0x1092e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942080));
    // 0x1092ec: 0xe7ba0004  swc1        $f26, 0x4($sp)
    ctx->pc = 0x1092ecu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1092f0: 0xc5ff0000  lwc1        $f31, 0x0($t7)
    ctx->pc = 0x1092f0u;
    { uint32_t bits = FAST_READ32(0x379D80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x1092f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1092f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1092f8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1092f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1092fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1092fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109300: 0x4616e002  mul.s       $f0, $f28, $f22
    ctx->pc = 0x109300u;
    ctx->f[0] = FPU_MUL_S(ctx->f[28], ctx->f[22]);
    // 0x109304: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x109304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x109308: 0xe7bd0018  swc1        $f29, 0x18($sp)
    ctx->pc = 0x109308u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x10930c: 0xe7bf000c  swc1        $f31, 0xC($sp)
    ctx->pc = 0x10930cu;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x109310: 0xe7b8001c  swc1        $f24, 0x1C($sp)
    ctx->pc = 0x109310u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x109314: 0x44120000  mfc1        $s2, $f0
    ctx->pc = 0x109314u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x109318: 0x461ca000  add.s       $f0, $f20, $f28
    ctx->pc = 0x109318u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[28]);
    // 0x10931c: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x10931cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x109320: 0xc042278  jal         func_1089E0
    ctx->pc = 0x109320u;
    SET_GPR_U32(ctx, 31, 0x109328u);
    ctx->pc = 0x109324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109320u;
    // 0x109324: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1089E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1089E0u, 0x109320u, 0x109328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109328u;
label_109328:
    // 0x109328: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109328u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10932c: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x10932cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x109330: 0x25ef9d84  addiu       $t7, $t7, -0x627C
    ctx->pc = 0x109330u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942084));
    // 0x109334: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x109334u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x109338: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x109338u;
    { uint32_t bits = FAST_READ32(0x379D84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10933c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10933cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109340: 0xe7ba0004  swc1        $f26, 0x4($sp)
    ctx->pc = 0x109340u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x109344: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x109344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109348: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x109348u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x10934c: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x10934cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x109350: 0xe7bc0008  swc1        $f28, 0x8($sp)
    ctx->pc = 0x109350u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x109354: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x109354u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109358: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x109358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x10935c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x10935cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x109360: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x109360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x109364: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x109364u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x109368: 0x46160582  mul.s       $f22, $f0, $f22
    ctx->pc = 0x109368u;
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x10936c: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x10936cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x109370: 0xc042278  jal         func_1089E0
    ctx->pc = 0x109370u;
    SET_GPR_U32(ctx, 31, 0x109378u);
    ctx->pc = 0x109374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109370u;
    // 0x109374: 0xe7b6001c  swc1        $f22, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1089E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1089E0u, 0x109370u, 0x109378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109378u;
label_109378:
    // 0x109378: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109378u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10937c: 0x461fb840  add.s       $f1, $f23, $f31
    ctx->pc = 0x10937cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[31]);
    // 0x109380: 0x25ef9d88  addiu       $t7, $t7, -0x6278
    ctx->pc = 0x109380u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942088));
    // 0x109384: 0xe7bb0008  swc1        $f27, 0x8($sp)
    ctx->pc = 0x109384u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x109388: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x109388u;
    { uint32_t bits = FAST_READ32(0x379D88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10938c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10938cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109390: 0xafb5001c  sw          $s5, 0x1C($sp)
    ctx->pc = 0x109390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 21));
    // 0x109394: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x109394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109398: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x109398u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x10939c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x10939cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1093a0: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x1093a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1093a4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1093a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1093a8: 0x44960000  mtc1        $s6, $f0
    ctx->pc = 0x1093a8u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1093ac: 0xe7b8000c  swc1        $f24, 0xC($sp)
    ctx->pc = 0x1093acu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1093b0: 0x4600ce42  mul.s       $f25, $f25, $f0
    ctx->pc = 0x1093b0u;
    ctx->f[25] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
    // 0x1093b4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1093b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1093b8: 0xe7be0018  swc1        $f30, 0x18($sp)
    ctx->pc = 0x1093b8u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1093bc: 0x4618bdc0  add.s       $f23, $f23, $f24
    ctx->pc = 0x1093bcu;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[24]);
    // 0x1093c0: 0xc042278  jal         func_1089E0
    ctx->pc = 0x1093C0u;
    SET_GPR_U32(ctx, 31, 0x1093C8u);
    ctx->pc = 0x1093C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1093C0u;
    // 0x1093c4: 0xe7b90000  swc1        $f25, 0x0($sp) (Delay Slot)
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1089E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1089E0u, 0x1093C0u, 0x1093C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1093C8u;
label_1093c8:
    // 0x1093c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1093c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1093cc: 0x44960000  mtc1        $s6, $f0
    ctx->pc = 0x1093ccu;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1093d0: 0x25ef9d8c  addiu       $t7, $t7, -0x6274
    ctx->pc = 0x1093d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942092));
    // 0x1093d4: 0xe7bd0018  swc1        $f29, 0x18($sp)
    ctx->pc = 0x1093d4u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1093d8: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x1093d8u;
    { uint32_t bits = FAST_READ32(0x379D8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1093dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1093dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1093e0: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x1093e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
    // 0x1093e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1093e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1093e8: 0x4614ad00  add.s       $f20, $f21, $f20
    ctx->pc = 0x1093e8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    // 0x1093ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1093ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1093f0: 0xe7bf000c  swc1        $f31, 0xC($sp)
    ctx->pc = 0x1093f0u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1093f4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1093f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1093f8: 0xe7be0010  swc1        $f30, 0x10($sp)
    ctx->pc = 0x1093f8u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1093fc: 0xe7b70004  swc1        $f23, 0x4($sp)
    ctx->pc = 0x1093fcu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x109400: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x109400u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x109404: 0xe7b80014  swc1        $f24, 0x14($sp)
    ctx->pc = 0x109404u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x109408: 0xe7b8001c  swc1        $f24, 0x1C($sp)
    ctx->pc = 0x109408u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x10940c: 0x461eef40  add.s       $f29, $f29, $f30
    ctx->pc = 0x10940cu;
    ctx->f[29] = FPU_ADD_S(ctx->f[29], ctx->f[30]);
    // 0x109410: 0xc042278  jal         func_1089E0
    ctx->pc = 0x109410u;
    SET_GPR_U32(ctx, 31, 0x109418u);
    ctx->pc = 0x109414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109410u;
    // 0x109414: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1089E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1089E0u, 0x109410u, 0x109418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109418u;
label_109418:
    // 0x109418: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109418u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10941c: 0x44940800  mtc1        $s4, $f1
    ctx->pc = 0x10941cu;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x109420: 0x25ef9d90  addiu       $t7, $t7, -0x6270
    ctx->pc = 0x109420u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942096));
    // 0x109424: 0xe7bc0008  swc1        $f28, 0x8($sp)
    ctx->pc = 0x109424u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x109428: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x109428u;
    { uint32_t bits = FAST_READ32(0x379D90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10942c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10942cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109430: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x109430u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x109434: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x109434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x109438: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x109438u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x10943c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10943cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109440: 0xe7bf000c  swc1        $f31, 0xC($sp)
    ctx->pc = 0x109440u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x109444: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x109444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109448: 0xe7bd0010  swc1        $f29, 0x10($sp)
    ctx->pc = 0x109448u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x10944c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x10944cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x109450: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x109450u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x109454: 0x4618ad40  add.s       $f21, $f21, $f24
    ctx->pc = 0x109454u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[24]);
    // 0x109458: 0xe7b8001c  swc1        $f24, 0x1C($sp)
    ctx->pc = 0x109458u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x10945c: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x10945cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x109460: 0xc042278  jal         func_1089E0
    ctx->pc = 0x109460u;
    SET_GPR_U32(ctx, 31, 0x109468u);
    ctx->pc = 0x109464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109460u;
    // 0x109464: 0xe7b50004  swc1        $f21, 0x4($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1089E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1089E0u, 0x109460u, 0x109468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109468u;
label_109468:
    // 0x109468: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x109468u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10946c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x10946cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x109470: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x109470u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x109474: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x109474u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x109478: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x109478u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10947c: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x10947cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x109480: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x109480u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x109484: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x109484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x109488: 0xc7bf008c  lwc1        $f31, 0x8C($sp)
    ctx->pc = 0x109488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x10948c: 0xc7be0088  lwc1        $f30, 0x88($sp)
    ctx->pc = 0x10948cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x109490: 0xc7bd0084  lwc1        $f29, 0x84($sp)
    ctx->pc = 0x109490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x109494: 0xc7bc0080  lwc1        $f28, 0x80($sp)
    ctx->pc = 0x109494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x109498: 0xc7bb007c  lwc1        $f27, 0x7C($sp)
    ctx->pc = 0x109498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x10949c: 0xc7ba0078  lwc1        $f26, 0x78($sp)
    ctx->pc = 0x10949cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1094a0: 0xc7b90074  lwc1        $f25, 0x74($sp)
    ctx->pc = 0x1094a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1094a4: 0xc7b80070  lwc1        $f24, 0x70($sp)
    ctx->pc = 0x1094a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1094a8: 0xc7b7006c  lwc1        $f23, 0x6C($sp)
    ctx->pc = 0x1094a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1094ac: 0xc7b60068  lwc1        $f22, 0x68($sp)
    ctx->pc = 0x1094acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1094b0: 0xc7b50064  lwc1        $f21, 0x64($sp)
    ctx->pc = 0x1094b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1094b4: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x1094b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1094b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1094B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1094BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1094B8u;
        // 0x1094bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1094B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1094C0u;
}
