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

// Function: sub_001AA188
// Address: 0x1aa188 - 0x1aa308
void sub_001AA188_0x1aa188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AA188_0x1aa188");
#endif

    ctx->pc = 0x1aa188u;

    // 0x1aa188: 0x84ad000c  lh          $t5, 0xC($a1)
    ctx->pc = 0x1aa188u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1aa18c: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x1aa18cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x1aa190: 0x848f000c  lh          $t7, 0xC($a0)
    ctx->pc = 0x1aa190u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1aa194: 0x258cba00  addiu       $t4, $t4, -0x4600
    ctx->pc = 0x1aa194u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294949376));
    // 0x1aa198: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x1aa198u;
    { uint32_t bits = FAST_READ32(0x37BA00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa19c: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1aa19cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1aa1a0: 0x460c6100  add.s       $f4, $f12, $f12
    ctx->pc = 0x1aa1a0u;
    ctx->f[4] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x1aa1a4: 0x448f4000  mtc1        $t7, $f8
    ctx->pc = 0x1aa1a4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x1aa1a8: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x1aa1a8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x1aa1ac: 0x46016081  sub.s       $f2, $f12, $f1
    ctx->pc = 0x1aa1acu;
    ctx->f[2] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x1aa1b0: 0x84ce000c  lh          $t6, 0xC($a2)
    ctx->pc = 0x1aa1b0u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1aa1b4: 0x460c08c1  sub.s       $f3, $f1, $f12
    ctx->pc = 0x1aa1b4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x1aa1b8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1aa1b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1aa1bc: 0x25efba08  addiu       $t7, $t7, -0x45F8
    ctx->pc = 0x1aa1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949384));
    // 0x1aa1c0: 0x460c61c2  mul.s       $f7, $f12, $f12
    ctx->pc = 0x1aa1c0u;
    ctx->f[7] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x1aa1c4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1aa1c4u;
    { uint32_t bits = FAST_READ32(0x37BA08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa1c8: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x1aa1c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1aa1cc: 0x46021182  mul.s       $f6, $f2, $f2
    ctx->pc = 0x1aa1ccu;
    ctx->f[6] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x1aa1d0: 0x258cba04  addiu       $t4, $t4, -0x45FC
    ctx->pc = 0x1aa1d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294949380));
    // 0x1aa1d4: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x1aa1d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x1aa1d8: 0x94af0000  lhu         $t7, 0x0($a1)
    ctx->pc = 0x1aa1d8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1aa1dc: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x1aa1dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x1aa1e0: 0x1ed6821  addu        $t5, $t7, $t5
    ctx->pc = 0x1aa1e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1aa1e4: 0x448f5000  mtc1        $t7, $f10
    ctx->pc = 0x1aa1e4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x1aa1e8: 0x46804220  cvt.s.w     $f8, $f8
    ctx->pc = 0x1aa1e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[8], sizeof(tmp)); ctx->f[8] = FPU_CVT_S_W(tmp); }
    // 0x1aa1ec: 0x460318c2  mul.s       $f3, $f3, $f3
    ctx->pc = 0x1aa1ecu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[3]);
    // 0x1aa1f0: 0x448e2000  mtc1        $t6, $f4
    ctx->pc = 0x1aa1f0u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1aa1f4: 0x460039c2  mul.s       $f7, $f7, $f0
    ctx->pc = 0x1aa1f4u;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x1aa1f8: 0x46013182  mul.s       $f6, $f6, $f1
    ctx->pc = 0x1aa1f8u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x1aa1fc: 0x448d4800  mtc1        $t5, $f9
    ctx->pc = 0x1aa1fcu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x1aa200: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x1aa200u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1aa204: 0x460c1082  mul.s       $f2, $f2, $f12
    ctx->pc = 0x1aa204u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x1aa208: 0xc5850000  lwc1        $f5, 0x0($t4)
    ctx->pc = 0x1aa208u;
    { uint32_t bits = FAST_READ32(0x37BA04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1aa20c: 0x468052a0  cvt.s.w     $f10, $f10
    ctx->pc = 0x1aa20cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[10], sizeof(tmp)); ctx->f[10] = FPU_CVT_S_W(tmp); }
    // 0x1aa210: 0x46804a60  cvt.s.w     $f9, $f9
    ctx->pc = 0x1aa210u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[9], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
    // 0x1aa214: 0x460c18c2  mul.s       $f3, $f3, $f12
    ctx->pc = 0x1aa214u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[12]);
    // 0x1aa218: 0x46054002  mul.s       $f0, $f8, $f5
    ctx->pc = 0x1aa218u;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[5]);
    // 0x1aa21c: 0x460c1082  mul.s       $f2, $f2, $f12
    ctx->pc = 0x1aa21cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x1aa220: 0x46052042  mul.s       $f1, $f4, $f5
    ctx->pc = 0x1aa220u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x1aa224: 0x460a301a  mula.s      $f6, $f10
    ctx->pc = 0x1aa224u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[10]));
    // 0x1aa228: 0x4609381e  madda.s     $f7, $f9
    ctx->pc = 0x1aa228u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[9])));
    // 0x1aa22c: 0x4600181e  madda.s     $f3, $f0
    ctx->pc = 0x1aa22cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0])));
    // 0x1aa230: 0x4601101c  madd.s      $f0, $f2, $f1
    ctx->pc = 0x1aa230u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1aa234: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa234u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1aa238: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1aa238u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1aa23c: 0xa4ef0000  sh          $t7, 0x0($a3)
    ctx->pc = 0x1aa23cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x1aa240: 0x84ad000e  lh          $t5, 0xE($a1)
    ctx->pc = 0x1aa240u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x1aa244: 0x848f000e  lh          $t7, 0xE($a0)
    ctx->pc = 0x1aa244u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1aa248: 0x84ce000e  lh          $t6, 0xE($a2)
    ctx->pc = 0x1aa248u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x1aa24c: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1aa24cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1aa250: 0x94ac0002  lhu         $t4, 0x2($a1)
    ctx->pc = 0x1aa250u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1aa254: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x1aa254u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1aa258: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1aa258u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa25c: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x1aa25cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aa260: 0x18d6821  addu        $t5, $t4, $t5
    ctx->pc = 0x1aa260u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1aa264: 0x448c5000  mtc1        $t4, $f10
    ctx->pc = 0x1aa264u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x1aa268: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aa268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aa26c: 0x448d4800  mtc1        $t5, $f9
    ctx->pc = 0x1aa26cu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x1aa270: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1aa270u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1aa274: 0x468052a0  cvt.s.w     $f10, $f10
    ctx->pc = 0x1aa274u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[10], sizeof(tmp)); ctx->f[10] = FPU_CVT_S_W(tmp); }
    // 0x1aa278: 0x46804a60  cvt.s.w     $f9, $f9
    ctx->pc = 0x1aa278u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[9], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
    // 0x1aa27c: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x1aa27cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x1aa280: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x1aa280u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x1aa284: 0x460a301a  mula.s      $f6, $f10
    ctx->pc = 0x1aa284u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[10]));
    // 0x1aa288: 0x4609381e  madda.s     $f7, $f9
    ctx->pc = 0x1aa288u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[9])));
    // 0x1aa28c: 0x4600181e  madda.s     $f3, $f0
    ctx->pc = 0x1aa28cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0])));
    // 0x1aa290: 0x4601101c  madd.s      $f0, $f2, $f1
    ctx->pc = 0x1aa290u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1aa294: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa294u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1aa298: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1aa298u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1aa29c: 0xa50f0000  sh          $t7, 0x0($t0)
    ctx->pc = 0x1aa29cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x1aa2a0: 0x84ad0010  lh          $t5, 0x10($a1)
    ctx->pc = 0x1aa2a0u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1aa2a4: 0x848f0010  lh          $t7, 0x10($a0)
    ctx->pc = 0x1aa2a4u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1aa2a8: 0x84ce0010  lh          $t6, 0x10($a2)
    ctx->pc = 0x1aa2a8u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1aa2ac: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x1aa2acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1aa2b0: 0x94ac0004  lhu         $t4, 0x4($a1)
    ctx->pc = 0x1aa2b0u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1aa2b4: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x1aa2b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1aa2b8: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1aa2b8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa2bc: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x1aa2bcu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aa2c0: 0x18d6821  addu        $t5, $t4, $t5
    ctx->pc = 0x1aa2c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1aa2c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aa2c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aa2c8: 0x448c5000  mtc1        $t4, $f10
    ctx->pc = 0x1aa2c8u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x1aa2cc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1aa2ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1aa2d0: 0x448d4800  mtc1        $t5, $f9
    ctx->pc = 0x1aa2d0u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x1aa2d4: 0x468052a0  cvt.s.w     $f10, $f10
    ctx->pc = 0x1aa2d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[10], sizeof(tmp)); ctx->f[10] = FPU_CVT_S_W(tmp); }
    // 0x1aa2d8: 0x46804a60  cvt.s.w     $f9, $f9
    ctx->pc = 0x1aa2d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[9], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
    // 0x1aa2dc: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x1aa2dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x1aa2e0: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x1aa2e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x1aa2e4: 0x460a301a  mula.s      $f6, $f10
    ctx->pc = 0x1aa2e4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[10]));
    // 0x1aa2e8: 0x4609381e  madda.s     $f7, $f9
    ctx->pc = 0x1aa2e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[9])));
    // 0x1aa2ec: 0x4600181e  madda.s     $f3, $f0
    ctx->pc = 0x1aa2ecu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0])));
    // 0x1aa2f0: 0x4601109c  madd.s      $f2, $f2, $f1
    ctx->pc = 0x1aa2f0u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1aa2f4: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa2f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aa2f8: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x1aa2f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1aa2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2FCu;
        // 0x1aa300: 0xa52f0000  sh          $t7, 0x0($t1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA304u;
    // 0x1aa304: 0x0  nop
    ctx->pc = 0x1aa304u;
    // NOP
    ctx->pc = 0x1aa308u;
}
