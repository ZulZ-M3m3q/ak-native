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

// Function: sub_00108EC0
// Address: 0x108ec0 - 0x1091a0
void sub_00108EC0_0x108ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108EC0_0x108ec0");
#endif

    switch (ctx->pc) {
        case 0x108fe8u: goto label_108fe8;
        case 0x109048u: goto label_109048;
        case 0x10909cu: goto label_10909c;
        case 0x1090d8u: goto label_1090d8;
        case 0x109110u: goto label_109110;
        case 0x10914cu: goto label_10914c;
        default: break;
    }

    ctx->pc = 0x108ec0u;

    // 0x108ec0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x108ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x108ec4: 0x2caf0009  sltiu       $t7, $a1, 0x9
    ctx->pc = 0x108ec4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x108ec8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x108ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x108ecc: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x108eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x108ed0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x108ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x108ed4: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x108ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x108ed8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x108ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x108edc: 0xffb60048  sd          $s6, 0x48($sp)
    ctx->pc = 0x108edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 22));
    // 0x108ee0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x108ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x108ee4: 0xe7bf0084  swc1        $f31, 0x84($sp)
    ctx->pc = 0x108ee4u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x108ee8: 0xe7be0080  swc1        $f30, 0x80($sp)
    ctx->pc = 0x108ee8u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x108eec: 0xe7bd007c  swc1        $f29, 0x7C($sp)
    ctx->pc = 0x108eecu;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x108ef0: 0xe7bc0078  swc1        $f28, 0x78($sp)
    ctx->pc = 0x108ef0u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x108ef4: 0xe7bb0074  swc1        $f27, 0x74($sp)
    ctx->pc = 0x108ef4u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x108ef8: 0xe7ba0070  swc1        $f26, 0x70($sp)
    ctx->pc = 0x108ef8u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x108efc: 0xe7b9006c  swc1        $f25, 0x6C($sp)
    ctx->pc = 0x108efcu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x108f00: 0xe7b80068  swc1        $f24, 0x68($sp)
    ctx->pc = 0x108f00u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x108f04: 0xe7b70064  swc1        $f23, 0x64($sp)
    ctx->pc = 0x108f04u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x108f08: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x108f08u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x108f0c: 0xe7b5005c  swc1        $f21, 0x5C($sp)
    ctx->pc = 0x108f0cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x108f10: 0xe7b40058  swc1        $f20, 0x58($sp)
    ctx->pc = 0x108f10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x108f14: 0x11e0008d  beqz        $t7, . + 4 + (0x8D << 2)
    ctx->pc = 0x108F14u;
    {
        const bool branch_taken_0x108f14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x108F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108F14u;
        // 0x108f18: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108f14) {
            ctx->pc = 0x10914Cu;
            goto label_10914c;
        }
    }
    ctx->pc = 0x108F1Cu;
    // 0x108f1c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108f20: 0x4485b000  mtc1        $a1, $f22
    ctx->pc = 0x108f20u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x108f24: 0x25ef9d44  addiu       $t7, $t7, -0x62BC
    ctx->pc = 0x108f24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942020));
    // 0x108f28: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x108f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x108f2c: 0xc5f70000  lwc1        $f23, 0x0($t7)
    ctx->pc = 0x108f2cu;
    { uint32_t bits = FAST_READ32(0x379D44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x108f30: 0x3c134280  lui         $s3, 0x4280
    ctx->pc = 0x108f30u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17024 << 16));
    // 0x108f34: 0x4680b5a0  cvt.s.w     $f22, $f22
    ctx->pc = 0x108f34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[22], sizeof(tmp)); ctx->f[22] = FPU_CVT_S_W(tmp); }
    // 0x108f38: 0x3c124380  lui         $s2, 0x4380
    ctx->pc = 0x108f38u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17280 << 16));
    // 0x108f3c: 0x57843  sra         $t7, $a1, 1
    ctx->pc = 0x108f3cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 5), 1));
    // 0x108f40: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x108f40u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108f44: 0x448fc800  mtc1        $t7, $f25
    ctx->pc = 0x108f44u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x108f48: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x108f48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x108f4c: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x108f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x108f50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x108f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108f54: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108f54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108f58: 0x4616b580  add.s       $f22, $f22, $f22
    ctx->pc = 0x108f58u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[22]);
    // 0x108f5c: 0x25ef9d48  addiu       $t7, $t7, -0x62B8
    ctx->pc = 0x108f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942024));
    // 0x108f60: 0x4680ce60  cvt.s.w     $f25, $f25
    ctx->pc = 0x108f60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[25], sizeof(tmp)); ctx->f[25] = FPU_CVT_S_W(tmp); }
    // 0x108f64: 0xc5f80000  lwc1        $f24, 0x0($t7)
    ctx->pc = 0x108f64u;
    { uint32_t bits = FAST_READ32(0x379D48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x108f68: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x108f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108f6c: 0xe7b70014  swc1        $f23, 0x14($sp)
    ctx->pc = 0x108f6cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x108f70: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x108f70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x108f74: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108f74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108f78: 0x4600b680  add.s       $f26, $f22, $f0
    ctx->pc = 0x108f78u;
    ctx->f[26] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x108f7c: 0x25ef9d4c  addiu       $t7, $t7, -0x62B4
    ctx->pc = 0x108f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942028));
    // 0x108f80: 0xe7b80018  swc1        $f24, 0x18($sp)
    ctx->pc = 0x108f80u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x108f84: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x108f84u;
    { uint32_t bits = FAST_READ32(0x379D4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x108f88: 0x3c164240  lui         $s6, 0x4240
    ctx->pc = 0x108f88u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16960 << 16));
    // 0x108f8c: 0xe7b7001c  swc1        $f23, 0x1C($sp)
    ctx->pc = 0x108f8cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x108f90: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108f90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108f94: 0x4615b542  mul.s       $f21, $f22, $f21
    ctx->pc = 0x108f94u;
    ctx->f[21] = FPU_MUL_S(ctx->f[22], ctx->f[21]);
    // 0x108f98: 0x25ef9d50  addiu       $t7, $t7, -0x62B0
    ctx->pc = 0x108f98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942032));
    // 0x108f9c: 0xe7ba0000  swc1        $f26, 0x0($sp)
    ctx->pc = 0x108f9cu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x108fa0: 0xc5fe0000  lwc1        $f30, 0x0($t7)
    ctx->pc = 0x108fa0u;
    { uint32_t bits = FAST_READ32(0x379D50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x108fa4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108fa8: 0x4617a840  add.s       $f1, $f21, $f23
    ctx->pc = 0x108fa8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[23]);
    // 0x108fac: 0x25ef9d54  addiu       $t7, $t7, -0x62AC
    ctx->pc = 0x108facu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942036));
    // 0x108fb0: 0x4615bd01  sub.s       $f20, $f23, $f21
    ctx->pc = 0x108fb0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[23], ctx->f[21]);
    // 0x108fb4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x108fb4u;
    { uint32_t bits = FAST_READ32(0x379D54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108fb8: 0xe7be000c  swc1        $f30, 0xC($sp)
    ctx->pc = 0x108fb8u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x108fbc: 0x4600ce42  mul.s       $f25, $f25, $f0
    ctx->pc = 0x108fbcu;
    ctx->f[25] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
    // 0x108fc0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108fc4: 0x25ef9d58  addiu       $t7, $t7, -0x62A8
    ctx->pc = 0x108fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942040));
    // 0x108fc8: 0x44140800  mfc1        $s4, $f1
    ctx->pc = 0x108fc8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x108fcc: 0xc5fc0000  lwc1        $f28, 0x0($t7)
    ctx->pc = 0x108fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x108fd0: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x108fd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x108fd4: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x108fd4u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108fd8: 0x461ecf42  mul.s       $f29, $f25, $f30
    ctx->pc = 0x108fd8u;
    ctx->f[29] = FPU_MUL_S(ctx->f[25], ctx->f[30]);
    // 0x108fdc: 0x461607c1  sub.s       $f31, $f0, $f22
    ctx->pc = 0x108fdcu;
    ctx->f[31] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
    // 0x108fe0: 0xc042162  jal         func_108588
    ctx->pc = 0x108FE0u;
    SET_GPR_U32(ctx, 31, 0x108FE8u);
    ctx->pc = 0x108FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108FE0u;
    // 0x108fe4: 0x461ceec2  mul.s       $f27, $f29, $f28 (Delay Slot)
    ctx->f[27] = FPU_MUL_S(ctx->f[29], ctx->f[28]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x108588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108588u, 0x108FE0u, 0x108FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108FE8u;
label_108fe8:
    // 0x108fe8: 0x461da501  sub.s       $f20, $f20, $f29
    ctx->pc = 0x108fe8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[29]);
    // 0x108fec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108fecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108ff0: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x108ff0u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108ff4: 0x25ef9d5c  addiu       $t7, $t7, -0x62A4
    ctx->pc = 0x108ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942044));
    // 0x108ff8: 0xe7bd000c  swc1        $f29, 0xC($sp)
    ctx->pc = 0x108ff8u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x108ffc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x108ffcu;
    { uint32_t bits = FAST_READ32(0x379D5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109000: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x109000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109004: 0x461bb881  sub.s       $f2, $f23, $f27
    ctx->pc = 0x109004u;
    ctx->f[2] = FPU_SUB_S(ctx->f[23], ctx->f[27]);
    // 0x109008: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x109008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10900c: 0x4601c840  add.s       $f1, $f25, $f1
    ctx->pc = 0x10900cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[25], ctx->f[1]);
    // 0x109010: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x109010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109014: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x109014u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x109018: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x109018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10901c: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x10901cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x109020: 0x3c1343c8  lui         $s3, 0x43C8
    ctx->pc = 0x109020u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17352 << 16));
    // 0x109024: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x109024u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x109028: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x109028u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x10902c: 0xe7ba0000  swc1        $f26, 0x0($sp)
    ctx->pc = 0x10902cu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x109030: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x109030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x109034: 0x4616c581  sub.s       $f22, $f24, $f22
    ctx->pc = 0x109034u;
    ctx->f[22] = FPU_SUB_S(ctx->f[24], ctx->f[22]);
    // 0x109038: 0x461c0802  mul.s       $f0, $f1, $f28
    ctx->pc = 0x109038u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[28]);
    // 0x10903c: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x10903cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x109040: 0xc042162  jal         func_108588
    ctx->pc = 0x109040u;
    SET_GPR_U32(ctx, 31, 0x109048u);
    ctx->pc = 0x109044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109040u;
    // 0x109044: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x108588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108588u, 0x109040u, 0x109048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109048u;
label_109048:
    // 0x109048: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109048u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10904c: 0x44960800  mtc1        $s6, $f1
    ctx->pc = 0x10904cu;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x109050: 0x25ef9d60  addiu       $t7, $t7, -0x62A0
    ctx->pc = 0x109050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942048));
    // 0x109054: 0xe7ba0000  swc1        $f26, 0x0($sp)
    ctx->pc = 0x109054u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x109058: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x109058u;
    { uint32_t bits = FAST_READ32(0x379D60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10905c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10905cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109060: 0x46150801  sub.s       $f0, $f1, $f21
    ctx->pc = 0x109060u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x109064: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x109064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x109068: 0x4619a501  sub.s       $f20, $f20, $f25
    ctx->pc = 0x109068u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[25]);
    // 0x10906c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10906cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109070: 0xe7b80008  swc1        $f24, 0x8($sp)
    ctx->pc = 0x109070u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x109074: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x109074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109078: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x109078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x10907c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x10907cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x109080: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x109080u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x109084: 0x461ea502  mul.s       $f20, $f20, $f30
    ctx->pc = 0x109084u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[30]);
    // 0x109088: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x109088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x10908c: 0x461ca702  mul.s       $f28, $f20, $f28
    ctx->pc = 0x10908cu;
    ctx->f[28] = FPU_MUL_S(ctx->f[20], ctx->f[28]);
    // 0x109090: 0xe7b4000c  swc1        $f20, 0xC($sp)
    ctx->pc = 0x109090u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x109094: 0xc042162  jal         func_108588
    ctx->pc = 0x109094u;
    SET_GPR_U32(ctx, 31, 0x10909Cu);
    ctx->pc = 0x109098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109094u;
    // 0x109098: 0xe7bc001c  swc1        $f28, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x108588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108588u, 0x109094u, 0x10909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10909Cu;
label_10909c:
    // 0x10909c: 0x44960000  mtc1        $s6, $f0
    ctx->pc = 0x10909cu;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1090a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1090a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090a4: 0xe7be000c  swc1        $f30, 0xC($sp)
    ctx->pc = 0x1090a4u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1090a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1090a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090ac: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x1090acu;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x1090b0: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x1090b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x1090b4: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x1090b4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1090b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1090b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090bc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1090bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1090c0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1090c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1090c4: 0xe7b60000  swc1        $f22, 0x0($sp)
    ctx->pc = 0x1090c4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1090c8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1090c8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1090cc: 0xe7b80018  swc1        $f24, 0x18($sp)
    ctx->pc = 0x1090ccu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1090d0: 0xc042162  jal         func_108588
    ctx->pc = 0x1090D0u;
    SET_GPR_U32(ctx, 31, 0x1090D8u);
    ctx->pc = 0x1090D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1090D0u;
    // 0x1090d4: 0xe7b7001c  swc1        $f23, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x108588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108588u, 0x1090D0u, 0x1090D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1090D8u;
label_1090d8:
    // 0x1090d8: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x1090d8u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1090dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1090dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090e0: 0xe7bf0000  swc1        $f31, 0x0($sp)
    ctx->pc = 0x1090e0u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1090e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1090e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090e8: 0xafb40004  sw          $s4, 0x4($sp)
    ctx->pc = 0x1090e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
    // 0x1090ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1090ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090f0: 0xe7b80008  swc1        $f24, 0x8($sp)
    ctx->pc = 0x1090f0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1090f4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1090f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1090f8: 0xe7bd000c  swc1        $f29, 0xC($sp)
    ctx->pc = 0x1090f8u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1090fc: 0xe7b70010  swc1        $f23, 0x10($sp)
    ctx->pc = 0x1090fcu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x109100: 0xe7b70014  swc1        $f23, 0x14($sp)
    ctx->pc = 0x109100u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x109104: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x109104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x109108: 0xc042162  jal         func_108588
    ctx->pc = 0x109108u;
    SET_GPR_U32(ctx, 31, 0x109110u);
    ctx->pc = 0x10910Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109108u;
    // 0x10910c: 0x4617dec0  add.s       $f27, $f27, $f23 (Delay Slot)
    ctx->f[27] = FPU_ADD_S(ctx->f[27], ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x108588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108588u, 0x109108u, 0x109110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109110u;
label_109110:
    // 0x109110: 0x44940800  mtc1        $s4, $f1
    ctx->pc = 0x109110u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x109114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x109114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109118: 0xe7bf0000  swc1        $f31, 0x0($sp)
    ctx->pc = 0x109118u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x10911c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10911cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109120: 0x461d0840  add.s       $f1, $f1, $f29
    ctx->pc = 0x109120u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[29]);
    // 0x109124: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x109124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x109128: 0xe7b80008  swc1        $f24, 0x8($sp)
    ctx->pc = 0x109128u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x10912c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x10912cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109130: 0xe7b4000c  swc1        $f20, 0xC($sp)
    ctx->pc = 0x109130u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x109134: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x109134u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x109138: 0xe7bb0014  swc1        $f27, 0x14($sp)
    ctx->pc = 0x109138u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x10913c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x10913cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x109140: 0xe7bc001c  swc1        $f28, 0x1C($sp)
    ctx->pc = 0x109140u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x109144: 0xc042162  jal         func_108588
    ctx->pc = 0x109144u;
    SET_GPR_U32(ctx, 31, 0x10914Cu);
    ctx->pc = 0x109148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109144u;
    // 0x109148: 0xe7b70010  swc1        $f23, 0x10($sp) (Delay Slot)
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x108588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108588u, 0x109144u, 0x10914Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10914Cu;
label_10914c:
    // 0x10914c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x10914cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x109150: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x109150u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x109154: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x109154u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x109158: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x109158u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x10915c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x10915cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x109160: 0xdfb60048  ld          $s6, 0x48($sp)
    ctx->pc = 0x109160u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x109164: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x109164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x109168: 0xc7bf0084  lwc1        $f31, 0x84($sp)
    ctx->pc = 0x109168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x10916c: 0xc7be0080  lwc1        $f30, 0x80($sp)
    ctx->pc = 0x10916cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x109170: 0xc7bd007c  lwc1        $f29, 0x7C($sp)
    ctx->pc = 0x109170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x109174: 0xc7bc0078  lwc1        $f28, 0x78($sp)
    ctx->pc = 0x109174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x109178: 0xc7bb0074  lwc1        $f27, 0x74($sp)
    ctx->pc = 0x109178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x10917c: 0xc7ba0070  lwc1        $f26, 0x70($sp)
    ctx->pc = 0x10917cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x109180: 0xc7b9006c  lwc1        $f25, 0x6C($sp)
    ctx->pc = 0x109180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x109184: 0xc7b80068  lwc1        $f24, 0x68($sp)
    ctx->pc = 0x109184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x109188: 0xc7b70064  lwc1        $f23, 0x64($sp)
    ctx->pc = 0x109188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x10918c: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x10918cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x109190: 0xc7b5005c  lwc1        $f21, 0x5C($sp)
    ctx->pc = 0x109190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x109194: 0xc7b40058  lwc1        $f20, 0x58($sp)
    ctx->pc = 0x109194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x109198: 0x3e00008  jr          $ra
    ctx->pc = 0x109198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109198u;
        // 0x10919c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1091A0u;
}
