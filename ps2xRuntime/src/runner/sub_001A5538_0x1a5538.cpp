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

// Function: sub_001A5538
// Address: 0x1a5538 - 0x1a8338
void sub_001A5538_0x1a5538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5538_0x1a5538");
#endif

    switch (ctx->pc) {
        case 0x1a56c0u: goto label_1a56c0;
        case 0x1a56ccu: goto label_1a56cc;
        case 0x1a5744u: goto label_1a5744;
        case 0x1a5788u: goto label_1a5788;
        case 0x1a57a0u: goto label_1a57a0;
        case 0x1a57b8u: goto label_1a57b8;
        case 0x1a57f0u: goto label_1a57f0;
        case 0x1a5820u: goto label_1a5820;
        case 0x1a5838u: goto label_1a5838;
        case 0x1a5860u: goto label_1a5860;
        case 0x1a5894u: goto label_1a5894;
        case 0x1a58c8u: goto label_1a58c8;
        case 0x1a58fcu: goto label_1a58fc;
        case 0x1a5c5cu: goto label_1a5c5c;
        case 0x1a5cfcu: goto label_1a5cfc;
        case 0x1a5d9cu: goto label_1a5d9c;
        case 0x1a5e3cu: goto label_1a5e3c;
        case 0x1a5e54u: goto label_1a5e54;
        case 0x1a5e6cu: goto label_1a5e6c;
        case 0x1a5e74u: goto label_1a5e74;
        case 0x1a6080u: goto label_1a6080;
        case 0x1a60b8u: goto label_1a60b8;
        case 0x1a60f0u: goto label_1a60f0;
        case 0x1a6128u: goto label_1a6128;
        case 0x1a6500u: goto label_1a6500;
        case 0x1a6544u: goto label_1a6544;
        case 0x1a655cu: goto label_1a655c;
        case 0x1a6574u: goto label_1a6574;
        case 0x1a658cu: goto label_1a658c;
        case 0x1a65c0u: goto label_1a65c0;
        case 0x1a65f0u: goto label_1a65f0;
        case 0x1a6608u: goto label_1a6608;
        case 0x1a6630u: goto label_1a6630;
        case 0x1a6664u: goto label_1a6664;
        case 0x1a6698u: goto label_1a6698;
        case 0x1a66ccu: goto label_1a66cc;
        case 0x1a6a14u: goto label_1a6a14;
        case 0x1a6ab4u: goto label_1a6ab4;
        case 0x1a6b54u: goto label_1a6b54;
        case 0x1a6bf4u: goto label_1a6bf4;
        case 0x1a6d70u: goto label_1a6d70;
        case 0x1a6d88u: goto label_1a6d88;
        case 0x1a6d90u: goto label_1a6d90;
        case 0x1a6f9cu: goto label_1a6f9c;
        case 0x1a6fd4u: goto label_1a6fd4;
        case 0x1a700cu: goto label_1a700c;
        case 0x1a7044u: goto label_1a7044;
        case 0x1a7390u: goto label_1a7390;
        case 0x1a7400u: goto label_1a7400;
        case 0x1a7444u: goto label_1a7444;
        case 0x1a745cu: goto label_1a745c;
        case 0x1a7474u: goto label_1a7474;
        case 0x1a748cu: goto label_1a748c;
        case 0x1a74ccu: goto label_1a74cc;
        case 0x1a74fcu: goto label_1a74fc;
        case 0x1a7514u: goto label_1a7514;
        case 0x1a753cu: goto label_1a753c;
        case 0x1a7570u: goto label_1a7570;
        case 0x1a75a4u: goto label_1a75a4;
        case 0x1a75d8u: goto label_1a75d8;
        case 0x1a7950u: goto label_1a7950;
        case 0x1a79f0u: goto label_1a79f0;
        case 0x1a7a90u: goto label_1a7a90;
        case 0x1a7b30u: goto label_1a7b30;
        case 0x1a7cc0u: goto label_1a7cc0;
        case 0x1a7cd8u: goto label_1a7cd8;
        case 0x1a7ce0u: goto label_1a7ce0;
        case 0x1a7eecu: goto label_1a7eec;
        case 0x1a7f24u: goto label_1a7f24;
        case 0x1a7f5cu: goto label_1a7f5c;
        case 0x1a7f94u: goto label_1a7f94;
        case 0x1a8310u: goto label_1a8310;
        default: break;
    }

    ctx->pc = 0x1a5538u;

label_1a5538:
    // 0x1a5538: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1a5538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a553c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a553cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a5540: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1a5540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a5544: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x1a5544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x1a5548: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1a5548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1a554c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1a554cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1a5550: 0x97af0000  lhu         $t7, 0x0($sp)
    ctx->pc = 0x1a5550u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5554: 0x97a90006  lhu         $t1, 0x6($sp)
    ctx->pc = 0x1a5554u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x1a5558: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1a5558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1a555c: 0x12f4823  subu        $t1, $t1, $t7
    ctx->pc = 0x1a555cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x1a5560: 0x97ad0002  lhu         $t5, 0x2($sp)
    ctx->pc = 0x1a5560u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1a5564: 0x3129ffff  andi        $t1, $t1, 0xFFFF
    ctx->pc = 0x1a5564u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1a5568: 0x97aa0008  lhu         $t2, 0x8($sp)
    ctx->pc = 0x1a5568u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a556c: 0x97c00  sll         $t7, $t1, 16
    ctx->pc = 0x1a556cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x1a5570: 0x97ac0004  lhu         $t4, 0x4($sp)
    ctx->pc = 0x1a5570u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a5574: 0xf7c03  sra         $t7, $t7, 16
    ctx->pc = 0x1a5574u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 16));
    // 0x1a5578: 0x97ae000a  lhu         $t6, 0xA($sp)
    ctx->pc = 0x1a5578u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 10)));
    // 0x1a557c: 0x14d5023  subu        $t2, $t2, $t5
    ctx->pc = 0x1a557cu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 13)));
    // 0x1a5580: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a5580u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5584: 0x314affff  andi        $t2, $t2, 0xFFFF
    ctx->pc = 0x1a5584u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x1a5588: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1a5588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1a558c: 0xa7c00  sll         $t7, $t2, 16
    ctx->pc = 0x1a558cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 16));
    // 0x1a5590: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a5590u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a5594: 0xf7c03  sra         $t7, $t7, 16
    ctx->pc = 0x1a5594u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 16));
    // 0x1a5598: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1a5598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1a559c: 0x1cc7023  subu        $t6, $t6, $t4
    ctx->pc = 0x1a559cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1a55a0: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1a55a0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a55a4: 0x31ceffff  andi        $t6, $t6, 0xFFFF
    ctx->pc = 0x1a55a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65535);
    // 0x1a55a8: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x1a55a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1a55ac: 0xe7c00  sll         $t7, $t6, 16
    ctx->pc = 0x1a55acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a55b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a55b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a55b4: 0xf7c03  sra         $t7, $t7, 16
    ctx->pc = 0x1a55b4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 16));
    // 0x1a55b8: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1a55b8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1a55bc: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x1a55bcu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a55c0: 0x240c8000  addiu       $t4, $zero, -0x8000
    ctx->pc = 0x1a55c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x1a55c4: 0x8c870010  lw          $a3, 0x10($a0)
    ctx->pc = 0x1a55c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a55c8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a55c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a55cc: 0x97af0028  lhu         $t7, 0x28($sp)
    ctx->pc = 0x1a55ccu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a55d0: 0x4601081e  madda.s     $f1, $f1
    ctx->pc = 0x1a55d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1])));
    // 0x1a55d4: 0x97ab0026  lhu         $t3, 0x26($sp)
    ctx->pc = 0x1a55d4u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 38)));
    // 0x1a55d8: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x1a55d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
    // 0x1a55dc: 0x18f6023  subu        $t4, $t4, $t7
    ctx->pc = 0x1a55dcu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1a55e0: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1a55e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1a55e4: 0x256b8000  addiu       $t3, $t3, -0x8000
    ctx->pc = 0x1a55e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294934528));
    // 0x1a55e8: 0x4602109c  madd.s      $f2, $f2, $f2
    ctx->pc = 0x1a55e8u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x1a55ec: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x1a55ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x1a55f0: 0x97ad002a  lhu         $t5, 0x2A($sp)
    ctx->pc = 0x1a55f0u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 42)));
    // 0x1a55f4: 0xa7aa000e  sh          $t2, 0xE($sp)
    ctx->pc = 0x1a55f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 10));
    // 0x1a55f8: 0xa7ae0010  sh          $t6, 0x10($sp)
    ctx->pc = 0x1a55f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 14));
    // 0x1a55fc: 0x25ad8000  addiu       $t5, $t5, -0x8000
    ctx->pc = 0x1a55fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294934528));
    // 0x1a5600: 0xa7ab0026  sh          $t3, 0x26($sp)
    ctx->pc = 0x1a5600u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 11));
    // 0x1a5604: 0xa7ac0028  sh          $t4, 0x28($sp)
    ctx->pc = 0x1a5604u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 12));
    // 0x1a5608: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x1a5608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x1a560c: 0xafa8002c  sw          $t0, 0x2C($sp)
    ctx->pc = 0x1a560cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    // 0x1a5610: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x1a5610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x1a5614: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x1a5614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x1a5618: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1a5618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1a561c: 0xa7a9000c  sh          $t1, 0xC($sp)
    ctx->pc = 0x1a561cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 9));
    // 0x1a5620: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x1a5620u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1a5624: 0xa7ad002a  sh          $t5, 0x2A($sp)
    ctx->pc = 0x1a5624u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 42), (uint16_t)GPR_U32(ctx, 13));
    // 0x1a5628: 0x97af0020  lhu         $t7, 0x20($sp)
    ctx->pc = 0x1a5628u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a562c: 0x97ae0022  lhu         $t6, 0x22($sp)
    ctx->pc = 0x1a562cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x1a5630: 0x16f5823  subu        $t3, $t3, $t7
    ctx->pc = 0x1a5630u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x1a5634: 0x97aa0024  lhu         $t2, 0x24($sp)
    ctx->pc = 0x1a5634u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1a5638: 0x18e6023  subu        $t4, $t4, $t6
    ctx->pc = 0x1a5638u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1a563c: 0x316bffff  andi        $t3, $t3, 0xFFFF
    ctx->pc = 0x1a563cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x1a5640: 0xb7400  sll         $t6, $t3, 16
    ctx->pc = 0x1a5640u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x1a5644: 0xa7ab002c  sh          $t3, 0x2C($sp)
    ctx->pc = 0x1a5644u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 44), (uint16_t)GPR_U32(ctx, 11));
    // 0x1a5648: 0xe7403  sra         $t6, $t6, 16
    ctx->pc = 0x1a5648u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 16));
    // 0x1a564c: 0x318cffff  andi        $t4, $t4, 0xFFFF
    ctx->pc = 0x1a564cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x1a5650: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1a5650u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5654: 0xc7c00  sll         $t7, $t4, 16
    ctx->pc = 0x1a5654u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1a5658: 0xf7c03  sra         $t7, $t7, 16
    ctx->pc = 0x1a5658u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 16));
    // 0x1a565c: 0xa7ac002e  sh          $t4, 0x2E($sp)
    ctx->pc = 0x1a565cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 46), (uint16_t)GPR_U32(ctx, 12));
    // 0x1a5660: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a5660u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a5664: 0x1aa6823  subu        $t5, $t5, $t2
    ctx->pc = 0x1a5664u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x1a5668: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1a5668u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a566c: 0x31adffff  andi        $t5, $t5, 0xFFFF
    ctx->pc = 0x1a566cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x1a5670: 0xa7ad0030  sh          $t5, 0x30($sp)
    ctx->pc = 0x1a5670u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 13));
    // 0x1a5674: 0xd7c00  sll         $t7, $t5, 16
    ctx->pc = 0x1a5674u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a5678: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a5678u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a567c: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1a567cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1a5680: 0xf7c03  sra         $t7, $t7, 16
    ctx->pc = 0x1a5680u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 16));
    // 0x1a5684: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a5684u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5688: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a5688u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a568c: 0x4601081e  madda.s     $f1, $f1
    ctx->pc = 0x1a568cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1])));
    // 0x1a5690: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->pc = 0x1a5690u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1a5694: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1a5694u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a5698: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x1A5698u;
    {
        const bool branch_taken_0x1a5698 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5698u;
        // 0x1a569c: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5698) {
            ctx->pc = 0x1A56CCu;
            goto label_1a56cc;
        }
    }
    ctx->pc = 0x1A56A0u;
    // 0x1a56a0: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x1a56a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1a56a4: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x1a56a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a56a8: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x1a56a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
    // 0x1a56ac: 0xac860018  sw          $a2, 0x18($a0)
    ctx->pc = 0x1a56acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 6));
    // 0x1a56b0: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1a56b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x1a56b4: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x1a56b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x1a56b8: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x1a56b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x1a56bc: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x1a56bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1a56c0:
    // 0x1a56c0: 0xac8f0014  sw          $t7, 0x14($a0)
    ctx->pc = 0x1a56c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 15));
    // 0x1a56c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A56C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A56C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A56C4u;
        // 0x1a56c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A56C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A56CCu;
label_1a56cc:
    // 0x1a56cc: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x1a56ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1a56d0: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x1a56d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a56d4: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x1a56d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x1a56d8: 0xac8e0008  sw          $t6, 0x8($a0)
    ctx->pc = 0x1a56d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
    // 0x1a56dc: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x1a56dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a56e0: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x1a56e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a56e4: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x1a56e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
    // 0x1a56e8: 0xac860018  sw          $a2, 0x18($a0)
    ctx->pc = 0x1a56e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 6));
    // 0x1a56ec: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1a56ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1a56f0: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x1a56f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x1a56f4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1A56F4u;
    {
        const bool branch_taken_0x1a56f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A56F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A56F4u;
        // 0x1a56f8: 0x8faf0034  lw          $t7, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a56f4) {
            ctx->pc = 0x1A56C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a56c0;
        }
    }
    ctx->pc = 0x1A56FCu;
    // 0x1a56fc: 0x0  nop
    ctx->pc = 0x1a56fcu;
    // NOP
    // 0x1a5700: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1a5700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1a5704: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x1a5704u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1a5708: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1a5708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x1a570c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1a570cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1a5710: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x1a5710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
    // 0x1a5714: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x1a5714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x1a5718: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1a5718u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a571c: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x1a571cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x1a5720: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1a5720u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5724: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x1a5724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x1a5728: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x1a5728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
    // 0x1a572c: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x1a572cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x1a5730: 0xffb70088  sd          $s7, 0x88($sp)
    ctx->pc = 0x1a5730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 23));
    // 0x1a5734: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x1a5734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x1a5738: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x1a5738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x1a573c: 0xc068490  jal         func_1A1240
    ctx->pc = 0x1A573Cu;
    SET_GPR_U32(ctx, 31, 0x1A5744u);
    ctx->pc = 0x1A5740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A573Cu;
    // 0x1a5740: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x1A573Cu, 0x1A5744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5744u;
label_1a5744:
    // 0x1a5744: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1a5744u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a5748: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1a5748u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a574c: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1a574cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a5750: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1a5750u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a5754: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1a5754u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a5758: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1a5758u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a575c: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1a575cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a5760: 0x8e95000c  lw          $s5, 0xC($s4)
    ctx->pc = 0x1a5760u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1a5764: 0x92af0001  lbu         $t7, 0x1($s5)
    ctx->pc = 0x1a5764u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x1a5768: 0x92ae0000  lbu         $t6, 0x0($s5)
    ctx->pc = 0x1a5768u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1a576c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a576cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a5770: 0x1cf3025  or          $a2, $t6, $t7
    ctx->pc = 0x1a5770u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a5774: 0x6bc00  sll         $s7, $a2, 16
    ctx->pc = 0x1a5774u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1a5778: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1a5778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1a577c: 0x17bc03  sra         $s7, $s7, 16
    ctx->pc = 0x1a577cu;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 23), 16));
    // 0x1a5780: 0x12ef0035  beq         $s7, $t7, . + 4 + (0x35 << 2)
    ctx->pc = 0x1A5780u;
    {
        const bool branch_taken_0x1a5780 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 15));
        ctx->pc = 0x1A5784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5780u;
        // 0x1a5784: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5780) {
            ctx->pc = 0x1A5858u;
            goto label_1a5858;
        }
    }
    ctx->pc = 0x1A5788u;
label_1a5788:
    // 0x1a5788: 0x12ef0341  beq         $s7, $t7, . + 4 + (0x341 << 2)
    ctx->pc = 0x1A5788u;
    {
        const bool branch_taken_0x1a5788 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 15));
        ctx->pc = 0x1A578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5788u;
        // 0x1a578c: 0x26b50002  addiu       $s5, $s5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5788) {
            ctx->pc = 0x1A6490u;
            goto label_1a6490;
        }
    }
    ctx->pc = 0x1A5790u;
    // 0x1a5790: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x1a5790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1a5794: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a5794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5798: 0xc069076  jal         func_1A41D8
    ctx->pc = 0x1A5798u;
    SET_GPR_U32(ctx, 31, 0x1A57A0u);
    ctx->pc = 0x1A579Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5798u;
    // 0x1a579c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A41D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A41D8u, 0x1A5798u, 0x1A57A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A57A0u;
label_1a57a0:
    // 0x1a57a0: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1A57A0u;
    {
        const bool branch_taken_0x1a57a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A57A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A57A0u;
        // 0x1a57a4: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a57a0) {
            ctx->pc = 0x1A5834u;
            goto label_1a5834;
        }
    }
    ctx->pc = 0x1A57A8u;
    // 0x1a57a8: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x1a57a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1a57ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a57acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a57b0: 0xc069020  jal         func_1A4080
    ctx->pc = 0x1A57B0u;
    SET_GPR_U32(ctx, 31, 0x1A57B8u);
    ctx->pc = 0x1A57B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A57B0u;
    // 0x1a57b4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4080u, 0x1A57B0u, 0x1A57B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A57B8u;
label_1a57b8:
    // 0x1a57b8: 0x8e8f0008  lw          $t7, 0x8($s4)
    ctx->pc = 0x1a57b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1a57bc: 0x177100  sll         $t6, $s7, 4
    ctx->pc = 0x1a57bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x1a57c0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a57c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a57c4: 0x91ef0004  lbu         $t7, 0x4($t7)
    ctx->pc = 0x1a57c4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1a57c8: 0x2dee0010  sltiu       $t6, $t7, 0x10
    ctx->pc = 0x1a57c8u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1a57cc: 0x11c00013  beqz        $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A57CCu;
    {
        const bool branch_taken_0x1a57cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A57D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A57CCu;
        // 0x1a57d0: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a57cc) {
            ctx->pc = 0x1A581Cu;
            goto label_1a581c;
        }
    }
    ctx->pc = 0x1A57D4u;
    // 0x1a57d4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1a57d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1a57d8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1a57d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1a57dc: 0x25cec4c8  addiu       $t6, $t6, -0x3B38
    ctx->pc = 0x1a57dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294952136));
    // 0x1a57e0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a57e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a57e4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a57e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a57e8: 0x1a00008  jr          $t5
    ctx->pc = 0x1A57E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A57F0u: goto label_1a57f0;
            case 0x1A581Cu: goto label_1a581c;
            case 0x1A5894u: goto label_1a5894;
            case 0x1A58C8u: goto label_1a58c8;
            case 0x1A58FCu: goto label_1a58fc;
            case 0x1A5C5Cu: goto label_1a5c5c;
            case 0x1A5CFCu: goto label_1a5cfc;
            case 0x1A5D9Cu: goto label_1a5d9c;
            case 0x1A5E3Cu: goto label_1a5e3c;
            case 0x1A6080u: goto label_1a6080;
            case 0x1A60B8u: goto label_1a60b8;
            case 0x1A60F0u: goto label_1a60f0;
            case 0x1A6128u: goto label_1a6128;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A57E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A57F0u;
label_1a57f0:
    // 0x1a57f0: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a57f0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a57f4: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a57f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a57f8: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a57f8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a57fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a57fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a5800: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a5800u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a5804: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1a5804u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a5808: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a5808u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a580c: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a580cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a5810: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a5810u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a5814: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a5814u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a5818: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a5818u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
label_1a581c:
    // 0x1a581c: 0x177980  sll         $t7, $s7, 6
    ctx->pc = 0x1a581cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
label_1a5820:
    // 0x1a5820: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x1a5820u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x1a5824: 0xf9fc0000  sqc2        $vf28, 0x0($t7)
    ctx->pc = 0x1a5824u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1a5828: 0xf9fd0010  sqc2        $vf29, 0x10($t7)
    ctx->pc = 0x1a5828u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1a582c: 0xf9fe0020  sqc2        $vf30, 0x20($t7)
    ctx->pc = 0x1a582cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1a5830: 0xf9ff0030  sqc2        $vf31, 0x30($t7)
    ctx->pc = 0x1a5830u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 48), _mm_castps_si128(ctx->vu0_vf[31]));
label_1a5834:
    // 0x1a5834: 0x92af0001  lbu         $t7, 0x1($s5)
    ctx->pc = 0x1a5834u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
label_1a5838:
    // 0x1a5838: 0x92ae0000  lbu         $t6, 0x0($s5)
    ctx->pc = 0x1a5838u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1a583c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a583cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a5840: 0x1cf3025  or          $a2, $t6, $t7
    ctx->pc = 0x1a5840u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a5844: 0x6bc00  sll         $s7, $a2, 16
    ctx->pc = 0x1a5844u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1a5848: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1a5848u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1a584c: 0x17bc03  sra         $s7, $s7, 16
    ctx->pc = 0x1a584cu;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 23), 16));
    // 0x1a5850: 0x16efffcd  bne         $s7, $t7, . + 4 + (-0x33 << 2)
    ctx->pc = 0x1A5850u;
    {
        const bool branch_taken_0x1a5850 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 15));
        ctx->pc = 0x1A5854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5850u;
        // 0x1a5854: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5850) {
            ctx->pc = 0x1A5788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5788;
        }
    }
    ctx->pc = 0x1A5858u;
label_1a5858:
    // 0x1a5858: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x1A5858u;
    SET_GPR_U32(ctx, 31, 0x1A5860u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x1A5858u, 0x1A5860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5860u;
label_1a5860:
    // 0x1a5860: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x1a5860u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a5864: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x1a5864u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a5868: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1a5868u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a586c: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x1a586cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1a5870: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x1a5870u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a5874: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x1a5874u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1a5878: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x1a5878u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a587c: 0xdfb70088  ld          $s7, 0x88($sp)
    ctx->pc = 0x1a587cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a5880: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x1a5880u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a5884: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x1a5884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1a5888: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x1a5888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a588c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A588Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A588Cu;
        // 0x1a5890: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A588Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5894u;
label_1a5894:
    // 0x1a5894: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a5894u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a5898: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a5898u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a589c: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x1a589cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a58a0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a58a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a58a4: 0x440d1000  mfc1        $t5, $f2
    ctx->pc = 0x1a58a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a58a8: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a58a8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a58ac: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1a58acu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a58b0: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a58b0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a58b4: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a58b4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a58b8: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a58b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a58bc: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a58bcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a58c0: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x1A58C0u;
    {
        const bool branch_taken_0x1a58c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A58C0u;
        // 0x1a58c4: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a58c0) {
            ctx->pc = 0x1A5820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5820;
        }
    }
    ctx->pc = 0x1A58C8u;
label_1a58c8:
    // 0x1a58c8: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a58c8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a58cc: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a58ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a58d0: 0x448f1800  mtc1        $t7, $f3
    ctx->pc = 0x1a58d0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a58d4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a58d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a58d8: 0x440d1800  mfc1        $t5, $f3
    ctx->pc = 0x1a58d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a58dc: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a58dcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a58e0: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a58e0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a58e4: 0x48ad1800  qmtc2.ni    $t5, $vf3
    ctx->pc = 0x1a58e4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a58e8: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a58e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a58ec: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a58ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a58f0: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a58f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a58f4: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1A58F4u;
    {
        const bool branch_taken_0x1a58f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A58F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A58F4u;
        // 0x1a58f8: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a58f4) {
            ctx->pc = 0x1A5820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5820;
        }
    }
    ctx->pc = 0x1A58FCu;
label_1a58fc:
    // 0x1a58fc: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x1a58fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a5900: 0x2405ff00  addiu       $a1, $zero, -0x100
    ctx->pc = 0x1a5900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a5904: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a5904u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a5908: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x1a5908u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x1a590c: 0x92c60001  lbu         $a2, 0x1($s6)
    ctx->pc = 0x1a590cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a5910: 0x1054024  and         $t0, $t0, $a1
    ctx->pc = 0x1a5910u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 5));
    // 0x1a5914: 0x8fac0020  lw          $t4, 0x20($sp)
    ctx->pc = 0x1a5914u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5918: 0x354a00ff  ori         $t2, $t2, 0xFF
    ctx->pc = 0x1a5918u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)255);
    // 0x1a591c: 0xafa80034  sw          $t0, 0x34($sp)
    ctx->pc = 0x1a591cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 8));
    // 0x1a5920: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x1a5920u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1a5924: 0x1856024  and         $t4, $t4, $a1
    ctx->pc = 0x1a5924u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 5));
    // 0x1a5928: 0x8fad0028  lw          $t5, 0x28($sp)
    ctx->pc = 0x1a5928u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a592c: 0x92c20002  lbu         $v0, 0x2($s6)
    ctx->pc = 0x1a592cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a5930: 0x1a56824  and         $t5, $t5, $a1
    ctx->pc = 0x1a5930u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 5));
    // 0x1a5934: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x1a5934u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a5938: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x1a5938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x1a593c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a593cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a5940: 0x1054024  and         $t0, $t0, $a1
    ctx->pc = 0x1a5940u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 5));
    // 0x1a5944: 0x92d10003  lbu         $s1, 0x3($s6)
    ctx->pc = 0x1a5944u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a5948: 0x8fac0030  lw          $t4, 0x30($sp)
    ctx->pc = 0x1a5948u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a594c: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x1a594cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x1a5950: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1a5950u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1a5954: 0x1856024  and         $t4, $t4, $a1
    ctx->pc = 0x1a5954u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 5));
    // 0x1a5958: 0x118e00  sll         $s1, $s1, 24
    ctx->pc = 0x1a5958u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x1a595c: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x1a595cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a5960: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x1a5960u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5964: 0xafa8002c  sw          $t0, 0x2C($sp)
    ctx->pc = 0x1a5964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    // 0x1a5968: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1a5968u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1a596c: 0x93c80001  lbu         $t0, 0x1($fp)
    ctx->pc = 0x1a596cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a5970: 0x93c30002  lbu         $v1, 0x2($fp)
    ctx->pc = 0x1a5970u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a5974: 0x84200  sll         $t0, $t0, 8
    ctx->pc = 0x1a5974u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x1a5978: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x1a5978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x1a597c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1a597cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1a5980: 0x92d80000  lbu         $t8, 0x0($s6)
    ctx->pc = 0x1a5980u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a5984: 0x93d00003  lbu         $s0, 0x3($fp)
    ctx->pc = 0x1a5984u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a5988: 0x8fac002c  lw          $t4, 0x2C($sp)
    ctx->pc = 0x1a5988u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a598c: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x1a598cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x1a5990: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1a5990u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1a5994: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1a5994u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x1a5998: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x1a5998u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x1a599c: 0x92d90001  lbu         $t9, 0x1($s6)
    ctx->pc = 0x1a599cu;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a59a0: 0x92ce0002  lbu         $t6, 0x2($s6)
    ctx->pc = 0x1a59a0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a59a4: 0xafac002c  sw          $t4, 0x2C($sp)
    ctx->pc = 0x1a59a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 12));
    // 0x1a59a8: 0x1c00011  mthi        $t6
    ctx->pc = 0x1a59a8u;
    ctx->hi = GPR_U64(ctx, 14);
    // 0x1a59ac: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x1a59acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a59b0: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x1a59b0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a59b4: 0x92cd0003  lbu         $t5, 0x3($s6)
    ctx->pc = 0x1a59b4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a59b8: 0x93c90001  lbu         $t1, 0x1($fp)
    ctx->pc = 0x1a59b8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a59bc: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a59bcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a59c0: 0x93c70002  lbu         $a3, 0x2($fp)
    ctx->pc = 0x1a59c0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a59c4: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1a59c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1a59c8: 0x1a00013  mtlo        $t5
    ctx->pc = 0x1a59c8u;
    ctx->lo = GPR_U64(ctx, 13);
    // 0x1a59cc: 0x94a00  sll         $t1, $t1, 8
    ctx->pc = 0x1a59ccu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x1a59d0: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x1a59d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    // 0x1a59d4: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1a59d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1a59d8: 0x8fad0028  lw          $t5, 0x28($sp)
    ctx->pc = 0x1a59d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a59dc: 0x93c40003  lbu         $a0, 0x3($fp)
    ctx->pc = 0x1a59dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a59e0: 0x92cc0000  lbu         $t4, 0x0($s6)
    ctx->pc = 0x1a59e0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a59e4: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1a59e4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1a59e8: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a59e8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a59ec: 0x93ce0000  lbu         $t6, 0x0($fp)
    ctx->pc = 0x1a59ecu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a59f0: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1a59f0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1a59f4: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a59f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a59f8: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x1a59f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1a59fc: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x1a59fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x1a5a00: 0x71e00011  mthi1       $t7
    ctx->pc = 0x1a5a00u;
    ctx->hi1 = GPR_U64(ctx, 15);
    // 0x1a5a04: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x1a5a04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a5a08: 0x93cd0001  lbu         $t5, 0x1($fp)
    ctx->pc = 0x1a5a08u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a5a0c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1a5a0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1a5a10: 0x8fac0020  lw          $t4, 0x20($sp)
    ctx->pc = 0x1a5a10u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5a14: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x1a5a14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a5a18: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x1a5a18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x1a5a1c: 0xafaf0034  sw          $t7, 0x34($sp)
    ctx->pc = 0x1a5a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
    // 0x1a5a20: 0x18a6024  and         $t4, $t4, $t2
    ctx->pc = 0x1a5a20u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 10));
    // 0x1a5a24: 0x1ca7024  and         $t6, $t6, $t2
    ctx->pc = 0x1a5a24u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 10));
    // 0x1a5a28: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x1a5a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x1a5a2c: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x1a5a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x1a5a30: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x1a5a30u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x1a5a34: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x1a5a34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a5a38: 0x92cc0002  lbu         $t4, 0x2($s6)
    ctx->pc = 0x1a5a38u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a5a3c: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x1a5a3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a5a40: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x1a5a40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x1a5a44: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x1a5a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    // 0x1a5a48: 0xc6400  sll         $t4, $t4, 16
    ctx->pc = 0x1a5a48u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1a5a4c: 0x1ca7024  and         $t6, $t6, $t2
    ctx->pc = 0x1a5a4cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 10));
    // 0x1a5a50: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x1a5a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    // 0x1a5a54: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x1a5a54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5a58: 0x93cb0002  lbu         $t3, 0x2($fp)
    ctx->pc = 0x1a5a58u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a5a5c: 0x3c0eff00  lui         $t6, 0xFF00
    ctx->pc = 0x1a5a5cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65280 << 16));
    // 0x1a5a60: 0x1e67825  or          $t7, $t7, $a2
    ctx->pc = 0x1a5a60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 6));
    // 0x1a5a64: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a5a64u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a5a68: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x1a5a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x1a5a6c: 0xb5c00  sll         $t3, $t3, 16
    ctx->pc = 0x1a5a6cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x1a5a70: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1a5a70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a5a74: 0x70007810  mfhi1       $t7
    ctx->pc = 0x1a5a74u;
    SET_GPR_U64(ctx, 15, ctx->hi1);
    // 0x1a5a78: 0xcf3025  or          $a2, $a2, $t7
    ctx->pc = 0x1a5a78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    // 0x1a5a7c: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1a5a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1a5a80: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x1a5a80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a5a84: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1a5a84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a5a88: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1a5a88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1a5a8c: 0xc83025  or          $a2, $a2, $t0
    ctx->pc = 0x1a5a8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x1a5a90: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a5a90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a5a94: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x1a5a94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a5a98: 0xafa6002c  sw          $a2, 0x2C($sp)
    ctx->pc = 0x1a5a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
    // 0x1a5a9c: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x1a5a9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x1a5aa0: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1a5aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1a5aa4: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1a5aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5aa8: 0x92c90003  lbu         $t1, 0x3($s6)
    ctx->pc = 0x1a5aa8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a5aac: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x1a5aacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a5ab0: 0xce3024  and         $a2, $a2, $t6
    ctx->pc = 0x1a5ab0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x1a5ab4: 0xafaf0034  sw          $t7, 0x34($sp)
    ctx->pc = 0x1a5ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
    // 0x1a5ab8: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x1a5ab8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x1a5abc: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1a5abcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1a5ac0: 0x93cd0003  lbu         $t5, 0x3($fp)
    ctx->pc = 0x1a5ac0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a5ac4: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x1a5ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a5ac8: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1a5ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1a5acc: 0xd6e00  sll         $t5, $t5, 24
    ctx->pc = 0x1a5accu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x1a5ad0: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x1a5ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x1a5ad4: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a5ad4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a5ad8: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x1a5ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a5adc: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1a5adcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5ae0: 0xce3024  and         $a2, $a2, $t6
    ctx->pc = 0x1a5ae0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x1a5ae4: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x1a5ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    // 0x1a5ae8: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x1a5ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x1a5aec: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x1a5aecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x1a5af0: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a5af0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a5af4: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1a5af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1a5af8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a5af8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a5afc: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1a5afcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a5b00: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x1a5b00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a5b04: 0xcc3025  or          $a2, $a2, $t4
    ctx->pc = 0x1a5b04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 12));
    // 0x1a5b08: 0x8fac0030  lw          $t4, 0x30($sp)
    ctx->pc = 0x1a5b08u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a5b0c: 0x1034025  or          $t0, $t0, $v1
    ctx->pc = 0x1a5b0cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x1a5b10: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1a5b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1a5b14: 0x1876025  or          $t4, $t4, $a3
    ctx->pc = 0x1a5b14u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 7));
    // 0x1a5b18: 0xafa8002c  sw          $t0, 0x2C($sp)
    ctx->pc = 0x1a5b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    // 0x1a5b1c: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x1a5b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x1a5b20: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x1a5b20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a5b24: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1a5b24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5b28: 0x8fac0028  lw          $t4, 0x28($sp)
    ctx->pc = 0x1a5b28u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a5b2c: 0xcb3025  or          $a2, $a2, $t3
    ctx->pc = 0x1a5b2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 11));
    // 0x1a5b30: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a5b30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a5b34: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a5b34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a5b38: 0x18f6024  and         $t4, $t4, $t7
    ctx->pc = 0x1a5b38u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x1a5b3c: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1a5b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1a5b40: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x1a5b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x1a5b44: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x1a5b44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
    // 0x1a5b48: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x1a5b48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a5b4c: 0x8fac0020  lw          $t4, 0x20($sp)
    ctx->pc = 0x1a5b4cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5b50: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1a5b50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a5b54: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a5b54u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a5b58: 0x1916025  or          $t4, $t4, $s1
    ctx->pc = 0x1a5b58u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 17));
    // 0x1a5b5c: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1a5b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1a5b60: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x1a5b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x1a5b64: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a5b64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a5b68: 0xafa6002c  sw          $a2, 0x2C($sp)
    ctx->pc = 0x1a5b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
    // 0x1a5b6c: 0x8fac0030  lw          $t4, 0x30($sp)
    ctx->pc = 0x1a5b6cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a5b70: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1a5b70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a5b74: 0x1846025  or          $t4, $t4, $a0
    ctx->pc = 0x1a5b74u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 4));
    // 0x1a5b78: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x1a5b78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a5b7c: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x1a5b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x1a5b80: 0xc93025  or          $a2, $a2, $t1
    ctx->pc = 0x1a5b80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 9));
    // 0x1a5b84: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1a5b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1a5b88: 0x1104025  or          $t0, $t0, $s0
    ctx->pc = 0x1a5b88u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 16));
    // 0x1a5b8c: 0x8fac0024  lw          $t4, 0x24($sp)
    ctx->pc = 0x1a5b8cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1a5b90: 0xafa8002c  sw          $t0, 0x2C($sp)
    ctx->pc = 0x1a5b90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    // 0x1a5b94: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x1a5b94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a5b98: 0x1856024  and         $t4, $t4, $a1
    ctx->pc = 0x1a5b98u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 5));
    // 0x1a5b9c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1a5b9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5ba0: 0x1986025  or          $t4, $t4, $t8
    ctx->pc = 0x1a5ba0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 24));
    // 0x1a5ba4: 0xcd3025  or          $a2, $a2, $t5
    ctx->pc = 0x1a5ba4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 13));
    // 0x1a5ba8: 0x18a6024  and         $t4, $t4, $t2
    ctx->pc = 0x1a5ba8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 10));
    // 0x1a5bac: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x1a5bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
    // 0x1a5bb0: 0x44882000  mtc1        $t0, $f4
    ctx->pc = 0x1a5bb0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1a5bb4: 0xafac0024  sw          $t4, 0x24($sp)
    ctx->pc = 0x1a5bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 12));
    // 0x1a5bb8: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1a5bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a5bbc: 0x8fad0028  lw          $t5, 0x28($sp)
    ctx->pc = 0x1a5bbcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a5bc0: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x1a5bc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a5bc4: 0x8fac0034  lw          $t4, 0x34($sp)
    ctx->pc = 0x1a5bc4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a5bc8: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x1a5bc8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a5bcc: 0x448d2800  mtc1        $t5, $f5
    ctx->pc = 0x1a5bccu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1a5bd0: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1a5bd0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a5bd4: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1a5bd4u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5bd8: 0x196a00  sll         $t5, $t9, 8
    ctx->pc = 0x1a5bd8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 25), 8));
    // 0x1a5bdc: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x1a5bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1a5be0: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x1a5be0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x1a5be4: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x1a5be4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x1a5be8: 0x4010  mfhi        $t0
    ctx->pc = 0x1a5be8u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x1a5bec: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x1a5becu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x1a5bf0: 0xcd3025  or          $a2, $a2, $t5
    ctx->pc = 0x1a5bf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 13));
    // 0x1a5bf4: 0x86c00  sll         $t5, $t0, 16
    ctx->pc = 0x1a5bf4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x1a5bf8: 0xce3024  and         $a2, $a2, $t6
    ctx->pc = 0x1a5bf8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x1a5bfc: 0xcd3025  or          $a2, $a2, $t5
    ctx->pc = 0x1a5bfcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 13));
    // 0x1a5c00: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x1a5c00u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x1a5c04: 0x6012  mflo        $t4
    ctx->pc = 0x1a5c04u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1a5c08: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1a5c08u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1a5c0c: 0xc7600  sll         $t6, $t4, 24
    ctx->pc = 0x1a5c0cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a5c10: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1a5c10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1a5c14: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a5c14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a5c18: 0xce3025  or          $a2, $a2, $t6
    ctx->pc = 0x1a5c18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 14));
    // 0x1a5c1c: 0x46022080  add.s       $f2, $f4, $f2
    ctx->pc = 0x1a5c1cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x1a5c20: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x1a5c20u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a5c24: 0x46002800  add.s       $f0, $f5, $f0
    ctx->pc = 0x1a5c24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
    // 0x1a5c28: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x1a5c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x1a5c2c: 0x46011840  add.s       $f1, $f3, $f1
    ctx->pc = 0x1a5c2cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x1a5c30: 0x440e1000  mfc1        $t6, $f2
    ctx->pc = 0x1a5c30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1a5c34: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x1a5c34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1a5c38: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1a5c38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a5c3c: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a5c3cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a5c40: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a5c40u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a5c44: 0x48a61800  qmtc2.ni    $a2, $vf3
    ctx->pc = 0x1a5c44u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x1a5c48: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a5c48u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a5c4c: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a5c4cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a5c50: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a5c50u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a5c54: 0x1000fef2  b           . + 4 + (-0x10E << 2)
    ctx->pc = 0x1A5C54u;
    {
        const bool branch_taken_0x1a5c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5C54u;
        // 0x1a5c58: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5c54) {
            ctx->pc = 0x1A5820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5820;
        }
    }
    ctx->pc = 0x1A5C5Cu;
label_1a5c5c:
    // 0x1a5c5c: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a5c5cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a5c60: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a5c60u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a5c64: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a5c64u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a5c68: 0x1cf6825  or          $t5, $t6, $t7
    ctx->pc = 0x1a5c68u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a5c6c: 0x31aa3fff  andi        $t2, $t5, 0x3FFF
    ctx->pc = 0x1a5c6cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16383);
    // 0x1a5c70: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1a5c70u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5c74: 0x25ad4000  addiu       $t5, $t5, 0x4000
    ctx->pc = 0x1a5c74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16384));
    // 0x1a5c78: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a5c78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a5c7c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5C7Cu;
    {
        const bool branch_taken_0x1a5c7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5C7Cu;
        // 0x1a5c80: 0x140702d  daddu       $t6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5c7c) {
            ctx->pc = 0x1A5C8Cu;
            goto label_1a5c8c;
        }
    }
    ctx->pc = 0x1A5C84u;
    // 0x1a5c84: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a5c84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a5c88: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a5c88u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a5c8c:
    // 0x1a5c8c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a5c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a5c90: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a5c90u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a5c94: 0x25e87b40  addiu       $t0, $t7, 0x7B40
    ctx->pc = 0x1a5c94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a5c98: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a5c98u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a5c9c: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x1a5c9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x1a5ca0: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5ca0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a5ca4: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a5ca4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a5ca8: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a5ca8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a5cac: 0x140702d  daddu       $t6, $t2, $zero
    ctx->pc = 0x1a5cacu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5cb0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5CB0u;
    {
        const bool branch_taken_0x1a5cb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5CB0u;
        // 0x1a5cb4: 0x18d4825  or          $t1, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5cb0) {
            ctx->pc = 0x1A5CC0u;
            goto label_1a5cc0;
        }
    }
    ctx->pc = 0x1A5CB8u;
    // 0x1a5cb8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a5cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a5cbc: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a5cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a5cc0:
    // 0x1a5cc0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a5cc0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a5cc4: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a5cc4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a5cc8: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x1a5cc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x1a5ccc: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5cccu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a5cd0: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a5cd0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a5cd4: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a5cd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a5cd8: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a5cd8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a5cdc: 0x48a90800  qmtc2.ni    $t1, $vf1
    ctx->pc = 0x1a5cdcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x1a5ce0: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x1a5ce0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5ce4: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x1a5ce4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a5ce8: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x1a5ce8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5cec: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x1a5cecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a5cf0: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x1a5cf0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a5cf4: 0x1000feca  b           . + 4 + (-0x136 << 2)
    ctx->pc = 0x1A5CF4u;
    {
        const bool branch_taken_0x1a5cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5CF4u;
        // 0x1a5cf8: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5cf4) {
            ctx->pc = 0x1A5820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5820;
        }
    }
    ctx->pc = 0x1A5CFCu;
label_1a5cfc:
    // 0x1a5cfc: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a5cfcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a5d00: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a5d00u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a5d04: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a5d04u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a5d08: 0x1cf6825  or          $t5, $t6, $t7
    ctx->pc = 0x1a5d08u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a5d0c: 0x31aa3fff  andi        $t2, $t5, 0x3FFF
    ctx->pc = 0x1a5d0cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16383);
    // 0x1a5d10: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1a5d10u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5d14: 0x25ad4000  addiu       $t5, $t5, 0x4000
    ctx->pc = 0x1a5d14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16384));
    // 0x1a5d18: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a5d18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a5d1c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5D1Cu;
    {
        const bool branch_taken_0x1a5d1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5D1Cu;
        // 0x1a5d20: 0x140702d  daddu       $t6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5d1c) {
            ctx->pc = 0x1A5D2Cu;
            goto label_1a5d2c;
        }
    }
    ctx->pc = 0x1A5D24u;
    // 0x1a5d24: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a5d24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a5d28: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a5d28u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a5d2c:
    // 0x1a5d2c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a5d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a5d30: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a5d30u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a5d34: 0x25e87b40  addiu       $t0, $t7, 0x7B40
    ctx->pc = 0x1a5d34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a5d38: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a5d38u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a5d3c: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x1a5d3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x1a5d40: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5d40u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a5d44: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a5d44u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a5d48: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a5d48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a5d4c: 0x140702d  daddu       $t6, $t2, $zero
    ctx->pc = 0x1a5d4cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5d50: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5D50u;
    {
        const bool branch_taken_0x1a5d50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5D50u;
        // 0x1a5d54: 0x18d4825  or          $t1, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5d50) {
            ctx->pc = 0x1A5D60u;
            goto label_1a5d60;
        }
    }
    ctx->pc = 0x1A5D58u;
    // 0x1a5d58: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a5d58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a5d5c: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a5d5cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a5d60:
    // 0x1a5d60: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a5d60u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a5d64: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a5d64u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a5d68: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x1a5d68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x1a5d6c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5d6cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a5d70: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a5d70u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a5d74: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a5d74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a5d78: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a5d78u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a5d7c: 0x48a90800  qmtc2.ni    $t1, $vf1
    ctx->pc = 0x1a5d7cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x1a5d80: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x1a5d80u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5d84: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x1a5d84u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a5d88: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a5d88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5d8c: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x1a5d8cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a5d90: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x1a5d90u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a5d94: 0x1000fea2  b           . + 4 + (-0x15E << 2)
    ctx->pc = 0x1A5D94u;
    {
        const bool branch_taken_0x1a5d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5D94u;
        // 0x1a5d98: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5d94) {
            ctx->pc = 0x1A5820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5820;
        }
    }
    ctx->pc = 0x1A5D9Cu;
label_1a5d9c:
    // 0x1a5d9c: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a5d9cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a5da0: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a5da0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a5da4: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a5da4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a5da8: 0x1cf6825  or          $t5, $t6, $t7
    ctx->pc = 0x1a5da8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a5dac: 0x31aa3fff  andi        $t2, $t5, 0x3FFF
    ctx->pc = 0x1a5dacu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16383);
    // 0x1a5db0: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1a5db0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5db4: 0x25ad4000  addiu       $t5, $t5, 0x4000
    ctx->pc = 0x1a5db4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16384));
    // 0x1a5db8: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a5db8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a5dbc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5DBCu;
    {
        const bool branch_taken_0x1a5dbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5DBCu;
        // 0x1a5dc0: 0x140702d  daddu       $t6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5dbc) {
            ctx->pc = 0x1A5DCCu;
            goto label_1a5dcc;
        }
    }
    ctx->pc = 0x1A5DC4u;
    // 0x1a5dc4: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a5dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a5dc8: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a5dc8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a5dcc:
    // 0x1a5dcc: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a5dccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a5dd0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a5dd0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a5dd4: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1a5dd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a5dd8: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a5dd8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a5ddc: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a5ddcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a5de0: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5de0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a5de4: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a5de4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a5de8: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a5de8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a5dec: 0x140702d  daddu       $t6, $t2, $zero
    ctx->pc = 0x1a5decu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5df0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5DF0u;
    {
        const bool branch_taken_0x1a5df0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5DF0u;
        // 0x1a5df4: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5df0) {
            ctx->pc = 0x1A5E00u;
            goto label_1a5e00;
        }
    }
    ctx->pc = 0x1A5DF8u;
    // 0x1a5df8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a5df8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a5dfc: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a5dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a5e00:
    // 0x1a5e00: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a5e00u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a5e04: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a5e04u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a5e08: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a5e08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a5e0c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5e0cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a5e10: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a5e10u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a5e14: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a5e14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a5e18: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a5e18u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a5e1c: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a5e1cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a5e20: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a5e20u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5e24: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x1a5e24u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a5e28: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1a5e28u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5e2c: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1a5e2cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a5e30: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1a5e30u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a5e34: 0x1000fe7a  b           . + 4 + (-0x186 << 2)
    ctx->pc = 0x1A5E34u;
    {
        const bool branch_taken_0x1a5e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5E34u;
        // 0x1a5e38: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5e34) {
            ctx->pc = 0x1A5820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5820;
        }
    }
    ctx->pc = 0x1A5E3Cu;
label_1a5e3c:
    // 0x1a5e3c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1a5e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5e40: 0x27a70002  addiu       $a3, $sp, 0x2
    ctx->pc = 0x1a5e40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x1a5e44: 0x27a80004  addiu       $t0, $sp, 0x4
    ctx->pc = 0x1a5e44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1a5e48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a5e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5e4c: 0xc06b202  jal         func_1AC808
    ctx->pc = 0x1A5E4Cu;
    SET_GPR_U32(ctx, 31, 0x1A5E54u);
    ctx->pc = 0x1A5E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5E4Cu;
    // 0x1a5e50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC808u, 0x1A5E4Cu, 0x1A5E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5E54u;
label_1a5e54:
    // 0x1a5e54: 0x27a8000a  addiu       $t0, $sp, 0xA
    ctx->pc = 0x1a5e54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 10));
    // 0x1a5e58: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1a5e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5e5c: 0x27a60006  addiu       $a2, $sp, 0x6
    ctx->pc = 0x1a5e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 6));
    // 0x1a5e60: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x1a5e60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1a5e64: 0xc06b202  jal         func_1AC808
    ctx->pc = 0x1A5E64u;
    SET_GPR_U32(ctx, 31, 0x1A5E6Cu);
    ctx->pc = 0x1A5E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5E64u;
    // 0x1a5e68: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC808u, 0x1A5E64u, 0x1A5E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5E6Cu;
label_1a5e6c:
    // 0x1a5e6c: 0xc06954e  jal         func_1A5538
    ctx->pc = 0x1A5E6Cu;
    SET_GPR_U32(ctx, 31, 0x1A5E74u);
    ctx->pc = 0x1A5E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5E6Cu;
    // 0x1a5e70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5538u;
    goto label_1a5538;
    ctx->pc = 0x1A5E74u;
label_1a5e74:
    // 0x1a5e74: 0x87af000c  lh          $t7, 0xC($sp)
    ctx->pc = 0x1a5e74u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1a5e78: 0x87ad000e  lh          $t5, 0xE($sp)
    ctx->pc = 0x1a5e78u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x1a5e7c: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1a5e7cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a5e80: 0x448d1800  mtc1        $t5, $f3
    ctx->pc = 0x1a5e80u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a5e84: 0x87ae0010  lh          $t6, 0x10($sp)
    ctx->pc = 0x1a5e84u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a5e88: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a5e88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a5e8c: 0x97ad0000  lhu         $t5, 0x0($sp)
    ctx->pc = 0x1a5e8cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5e90: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a5e90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a5e94: 0x448e2000  mtc1        $t6, $f4
    ctx->pc = 0x1a5e94u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1a5e98: 0x448d1000  mtc1        $t5, $f2
    ctx->pc = 0x1a5e98u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a5e9c: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1a5e9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1a5ea0: 0x97ae0002  lhu         $t6, 0x2($sp)
    ctx->pc = 0x1a5ea0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1a5ea4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a5ea4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a5ea8: 0x97af0004  lhu         $t7, 0x4($sp)
    ctx->pc = 0x1a5ea8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a5eac: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1a5eacu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a5eb0: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x1a5eb0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x1a5eb4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a5eb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a5eb8: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x1a5eb8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1a5ebc: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x1a5ebcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1a5ec0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1a5ec0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1a5ec4: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1a5ec4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a5ec8: 0x4604a102  mul.s       $f4, $f20, $f4
    ctx->pc = 0x1a5ec8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x1a5ecc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a5eccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a5ed0: 0x460010e4  .word       0x460010E4                   # cvt.w.s     $f3, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a5ed0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1a5ed4: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x1a5ed4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x1a5ed8: 0x440f1800  mfc1        $t7, $f3
    ctx->pc = 0x1a5ed8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a5edc: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a5edcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a5ee0: 0x31ebffff  andi        $t3, $t7, 0xFFFF
    ctx->pc = 0x1a5ee0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x1a5ee4: 0x460008e4  .word       0x460008E4                   # cvt.w.s     $f3, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a5ee4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1a5ee8: 0x256a4000  addiu       $t2, $t3, 0x4000
    ctx->pc = 0x1a5ee8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1a5eec: 0x316c3fff  andi        $t4, $t3, 0x3FFF
    ctx->pc = 0x1a5eecu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a5ef0: 0x314f4000  andi        $t7, $t2, 0x4000
    ctx->pc = 0x1a5ef0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16384);
    // 0x1a5ef4: 0x440e1000  mfc1        $t6, $f2
    ctx->pc = 0x1a5ef4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1a5ef8: 0x440d1800  mfc1        $t5, $f3
    ctx->pc = 0x1a5ef8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a5efc: 0x31c9ffff  andi        $t1, $t6, 0xFFFF
    ctx->pc = 0x1a5efcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65535);
    // 0x1a5f00: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5F00u;
    {
        const bool branch_taken_0x1a5f00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5F00u;
        // 0x1a5f04: 0x31a8ffff  andi        $t0, $t5, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5f00) {
            ctx->pc = 0x1A5F10u;
            goto label_1a5f10;
        }
    }
    ctx->pc = 0x1A5F08u;
    // 0x1a5f08: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a5f08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a5f0c: 0x1ec6023  subu        $t4, $t7, $t4
    ctx->pc = 0x1a5f0cu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_1a5f10:
    // 0x1a5f10: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a5f10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a5f14: 0xc7080  sll         $t6, $t4, 2
    ctx->pc = 0x1a5f14u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1a5f18: 0x25e77b40  addiu       $a3, $t7, 0x7B40
    ctx->pc = 0x1a5f18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a5f1c: 0x314d8000  andi        $t5, $t2, 0x8000
    ctx->pc = 0x1a5f1cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)32768);
    // 0x1a5f20: 0x1c77021  addu        $t6, $t6, $a3
    ctx->pc = 0x1a5f20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x1a5f24: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5f24u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a5f28: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a5f28u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a5f2c: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a5f2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a5f30: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1a5f30u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a5f34: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5F34u;
    {
        const bool branch_taken_0x1a5f34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5F34u;
        // 0x1a5f38: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5f34) {
            ctx->pc = 0x1A5F44u;
            goto label_1a5f44;
        }
    }
    ctx->pc = 0x1A5F3Cu;
    // 0x1a5f3c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a5f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a5f40: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a5f40u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a5f44:
    // 0x1a5f44: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a5f44u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a5f48: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a5f48u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a5f4c: 0x1c77021  addu        $t6, $t6, $a3
    ctx->pc = 0x1a5f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x1a5f50: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5f50u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a5f54: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a5f54u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a5f58: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a5f58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a5f5c: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a5f5cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a5f60: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a5f60u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a5f64: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x1a5f64u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5f68: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x1a5f68u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a5f6c: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x1a5f6cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5f70: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x1a5f70u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a5f74: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x1a5f74u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a5f78: 0x252d4000  addiu       $t5, $t1, 0x4000
    ctx->pc = 0x1a5f78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), 16384));
    // 0x1a5f7c: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a5f7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a5f80: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5F80u;
    {
        const bool branch_taken_0x1a5f80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5F80u;
        // 0x1a5f84: 0x312e3fff  andi        $t6, $t1, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5f80) {
            ctx->pc = 0x1A5F90u;
            goto label_1a5f90;
        }
    }
    ctx->pc = 0x1A5F88u;
    // 0x1a5f88: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a5f88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a5f8c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a5f8cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a5f90:
    // 0x1a5f90: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a5f90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a5f94: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a5f94u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a5f98: 0x25ea7b40  addiu       $t2, $t7, 0x7B40
    ctx->pc = 0x1a5f98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a5f9c: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a5f9cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a5fa0: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1a5fa0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1a5fa4: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5fa4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a5fa8: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a5fa8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a5fac: 0x312f4000  andi        $t7, $t1, 0x4000
    ctx->pc = 0x1a5facu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)16384);
    // 0x1a5fb0: 0x312e3fff  andi        $t6, $t1, 0x3FFF
    ctx->pc = 0x1a5fb0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)16383);
    // 0x1a5fb4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5FB4u;
    {
        const bool branch_taken_0x1a5fb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5FB4u;
        // 0x1a5fb8: 0x18d5825  or          $t3, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5fb4) {
            ctx->pc = 0x1A5FC4u;
            goto label_1a5fc4;
        }
    }
    ctx->pc = 0x1A5FBCu;
    // 0x1a5fbc: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a5fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a5fc0: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a5fc0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a5fc4:
    // 0x1a5fc4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a5fc4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a5fc8: 0x312d8000  andi        $t5, $t1, 0x8000
    ctx->pc = 0x1a5fc8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)32768);
    // 0x1a5fcc: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1a5fccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1a5fd0: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a5fd0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a5fd4: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a5fd4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a5fd8: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a5fd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a5fdc: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a5fdcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a5fe0: 0x48ab0800  qmtc2.ni    $t3, $vf1
    ctx->pc = 0x1a5fe0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 11));
    // 0x1a5fe4: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x1a5fe4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5fe8: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x1a5fe8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a5fec: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a5fecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a5ff0: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x1a5ff0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a5ff4: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x1a5ff4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a5ff8: 0x250d4000  addiu       $t5, $t0, 0x4000
    ctx->pc = 0x1a5ff8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), 16384));
    // 0x1a5ffc: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a5ffcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a6000: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6000u;
    {
        const bool branch_taken_0x1a6000 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6000u;
        // 0x1a6004: 0x310e3fff  andi        $t6, $t0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6000) {
            ctx->pc = 0x1A6010u;
            goto label_1a6010;
        }
    }
    ctx->pc = 0x1A6008u;
    // 0x1a6008: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a6008u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a600c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a600cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a6010:
    // 0x1a6010: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a6010u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a6014: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a6014u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a6018: 0x25ea7b40  addiu       $t2, $t7, 0x7B40
    ctx->pc = 0x1a6018u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a601c: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a601cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a6020: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1a6020u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1a6024: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a6024u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a6028: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a6028u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a602c: 0x310f4000  andi        $t7, $t0, 0x4000
    ctx->pc = 0x1a602cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16384);
    // 0x1a6030: 0x310e3fff  andi        $t6, $t0, 0x3FFF
    ctx->pc = 0x1a6030u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16383);
    // 0x1a6034: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6034u;
    {
        const bool branch_taken_0x1a6034 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6034u;
        // 0x1a6038: 0x18d5825  or          $t3, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6034) {
            ctx->pc = 0x1A6044u;
            goto label_1a6044;
        }
    }
    ctx->pc = 0x1A603Cu;
    // 0x1a603c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a603cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a6040: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a6040u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a6044:
    // 0x1a6044: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a6044u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a6048: 0x310d8000  andi        $t5, $t0, 0x8000
    ctx->pc = 0x1a6048u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)32768);
    // 0x1a604c: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1a604cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1a6050: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a6050u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a6054: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a6054u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a6058: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a6058u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a605c: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a605cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a6060: 0x48ab0800  qmtc2.ni    $t3, $vf1
    ctx->pc = 0x1a6060u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 11));
    // 0x1a6064: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a6064u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6068: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x1a6068u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a606c: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1a606cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6070: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1a6070u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a6074: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1a6074u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a6078: 0x1000fde9  b           . + 4 + (-0x217 << 2)
    ctx->pc = 0x1A6078u;
    {
        const bool branch_taken_0x1a6078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6078u;
        // 0x1a607c: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6078) {
            ctx->pc = 0x1A5820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5820;
        }
    }
    ctx->pc = 0x1A6080u;
label_1a6080:
    // 0x1a6080: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a6080u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a6084: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a6084u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6088: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a6088u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a608c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a608cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a6090: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a6090u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a6094: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1a6094u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a6098: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a6098u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a609c: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a609cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a60a0: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a60a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a60a4: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a60a4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a60a8: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a60a8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a60ac: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a60acu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a60b0: 0x1000fddb  b           . + 4 + (-0x225 << 2)
    ctx->pc = 0x1A60B0u;
    {
        const bool branch_taken_0x1a60b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A60B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A60B0u;
        // 0x1a60b4: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a60b0) {
            ctx->pc = 0x1A5820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5820;
        }
    }
    ctx->pc = 0x1A60B8u;
label_1a60b8:
    // 0x1a60b8: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a60b8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a60bc: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a60bcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a60c0: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x1a60c0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a60c4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a60c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a60c8: 0x440d1000  mfc1        $t5, $f2
    ctx->pc = 0x1a60c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a60cc: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a60ccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a60d0: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1a60d0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a60d4: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a60d4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a60d8: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a60d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a60dc: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a60dcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a60e0: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a60e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a60e4: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a60e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a60e8: 0x1000fdcd  b           . + 4 + (-0x233 << 2)
    ctx->pc = 0x1A60E8u;
    {
        const bool branch_taken_0x1a60e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A60ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A60E8u;
        // 0x1a60ec: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a60e8) {
            ctx->pc = 0x1A5820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5820;
        }
    }
    ctx->pc = 0x1A60F0u;
label_1a60f0:
    // 0x1a60f0: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a60f0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a60f4: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a60f4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a60f8: 0x448f1800  mtc1        $t7, $f3
    ctx->pc = 0x1a60f8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a60fc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a60fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a6100: 0x440d1800  mfc1        $t5, $f3
    ctx->pc = 0x1a6100u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a6104: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a6104u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a6108: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a6108u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a610c: 0x48ad1800  qmtc2.ni    $t5, $vf3
    ctx->pc = 0x1a610cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a6110: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a6110u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6114: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a6114u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6118: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a6118u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a611c: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a611cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a6120: 0x1000fdbf  b           . + 4 + (-0x241 << 2)
    ctx->pc = 0x1A6120u;
    {
        const bool branch_taken_0x1a6120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6120u;
        // 0x1a6124: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6120) {
            ctx->pc = 0x1A5820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5820;
        }
    }
    ctx->pc = 0x1A6128u;
label_1a6128:
    // 0x1a6128: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x1a6128u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a612c: 0x2405ff00  addiu       $a1, $zero, -0x100
    ctx->pc = 0x1a612cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a6130: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a6130u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a6134: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x1a6134u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x1a6138: 0x92c60001  lbu         $a2, 0x1($s6)
    ctx->pc = 0x1a6138u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a613c: 0x1054024  and         $t0, $t0, $a1
    ctx->pc = 0x1a613cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 5));
    // 0x1a6140: 0x8fac0038  lw          $t4, 0x38($sp)
    ctx->pc = 0x1a6140u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a6144: 0x354a00ff  ori         $t2, $t2, 0xFF
    ctx->pc = 0x1a6144u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)255);
    // 0x1a6148: 0xafa8004c  sw          $t0, 0x4C($sp)
    ctx->pc = 0x1a6148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 8));
    // 0x1a614c: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x1a614cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1a6150: 0x1856024  and         $t4, $t4, $a1
    ctx->pc = 0x1a6150u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 5));
    // 0x1a6154: 0x8fad0040  lw          $t5, 0x40($sp)
    ctx->pc = 0x1a6154u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a6158: 0x92c20002  lbu         $v0, 0x2($s6)
    ctx->pc = 0x1a6158u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a615c: 0x1a56824  and         $t5, $t5, $a1
    ctx->pc = 0x1a615cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 5));
    // 0x1a6160: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x1a6160u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a6164: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x1a6164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x1a6168: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a6168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a616c: 0x1054024  and         $t0, $t0, $a1
    ctx->pc = 0x1a616cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 5));
    // 0x1a6170: 0x92d10003  lbu         $s1, 0x3($s6)
    ctx->pc = 0x1a6170u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a6174: 0x8fac0048  lw          $t4, 0x48($sp)
    ctx->pc = 0x1a6174u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a6178: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x1a6178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x1a617c: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1a617cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1a6180: 0x1856024  and         $t4, $t4, $a1
    ctx->pc = 0x1a6180u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 5));
    // 0x1a6184: 0x118e00  sll         $s1, $s1, 24
    ctx->pc = 0x1a6184u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x1a6188: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x1a6188u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a618c: 0x8fad0038  lw          $t5, 0x38($sp)
    ctx->pc = 0x1a618cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a6190: 0xafa80044  sw          $t0, 0x44($sp)
    ctx->pc = 0x1a6190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 8));
    // 0x1a6194: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1a6194u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1a6198: 0x93c80001  lbu         $t0, 0x1($fp)
    ctx->pc = 0x1a6198u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a619c: 0x93c30002  lbu         $v1, 0x2($fp)
    ctx->pc = 0x1a619cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a61a0: 0x84200  sll         $t0, $t0, 8
    ctx->pc = 0x1a61a0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x1a61a4: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x1a61a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x1a61a8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1a61a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1a61ac: 0x92d80000  lbu         $t8, 0x0($s6)
    ctx->pc = 0x1a61acu;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a61b0: 0x93d00003  lbu         $s0, 0x3($fp)
    ctx->pc = 0x1a61b0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a61b4: 0x8fac0044  lw          $t4, 0x44($sp)
    ctx->pc = 0x1a61b4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a61b8: 0xafad0038  sw          $t5, 0x38($sp)
    ctx->pc = 0x1a61b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 13));
    // 0x1a61bc: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1a61bcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1a61c0: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1a61c0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x1a61c4: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x1a61c4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x1a61c8: 0x92d90001  lbu         $t9, 0x1($s6)
    ctx->pc = 0x1a61c8u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a61cc: 0x92ce0002  lbu         $t6, 0x2($s6)
    ctx->pc = 0x1a61ccu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a61d0: 0xafac0044  sw          $t4, 0x44($sp)
    ctx->pc = 0x1a61d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 12));
    // 0x1a61d4: 0x1c00011  mthi        $t6
    ctx->pc = 0x1a61d4u;
    ctx->hi = GPR_U64(ctx, 14);
    // 0x1a61d8: 0x8fae0048  lw          $t6, 0x48($sp)
    ctx->pc = 0x1a61d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a61dc: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x1a61dcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a61e0: 0x92cd0003  lbu         $t5, 0x3($s6)
    ctx->pc = 0x1a61e0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a61e4: 0x93c90001  lbu         $t1, 0x1($fp)
    ctx->pc = 0x1a61e4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a61e8: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a61e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a61ec: 0x93c70002  lbu         $a3, 0x2($fp)
    ctx->pc = 0x1a61ecu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a61f0: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1a61f0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1a61f4: 0x1a00013  mtlo        $t5
    ctx->pc = 0x1a61f4u;
    ctx->lo = GPR_U64(ctx, 13);
    // 0x1a61f8: 0x94a00  sll         $t1, $t1, 8
    ctx->pc = 0x1a61f8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x1a61fc: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x1a61fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    // 0x1a6200: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1a6200u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1a6204: 0x8fad0040  lw          $t5, 0x40($sp)
    ctx->pc = 0x1a6204u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a6208: 0x93c40003  lbu         $a0, 0x3($fp)
    ctx->pc = 0x1a6208u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a620c: 0x92cc0000  lbu         $t4, 0x0($s6)
    ctx->pc = 0x1a620cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a6210: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1a6210u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1a6214: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a6214u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a6218: 0x93ce0000  lbu         $t6, 0x0($fp)
    ctx->pc = 0x1a6218u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a621c: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1a621cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1a6220: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a6220u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a6224: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x1a6224u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1a6228: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x1a6228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x1a622c: 0x71e00011  mthi1       $t7
    ctx->pc = 0x1a622cu;
    ctx->hi1 = GPR_U64(ctx, 15);
    // 0x1a6230: 0x8faf004c  lw          $t7, 0x4C($sp)
    ctx->pc = 0x1a6230u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a6234: 0x93cd0001  lbu         $t5, 0x1($fp)
    ctx->pc = 0x1a6234u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a6238: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1a6238u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1a623c: 0x8fac0038  lw          $t4, 0x38($sp)
    ctx->pc = 0x1a623cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a6240: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x1a6240u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a6244: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x1a6244u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x1a6248: 0xafaf004c  sw          $t7, 0x4C($sp)
    ctx->pc = 0x1a6248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 15));
    // 0x1a624c: 0x18a6024  and         $t4, $t4, $t2
    ctx->pc = 0x1a624cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 10));
    // 0x1a6250: 0x1ca7024  and         $t6, $t6, $t2
    ctx->pc = 0x1a6250u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 10));
    // 0x1a6254: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x1a6254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x1a6258: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x1a6258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x1a625c: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x1a625cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x1a6260: 0x8faf0044  lw          $t7, 0x44($sp)
    ctx->pc = 0x1a6260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a6264: 0x92cc0002  lbu         $t4, 0x2($s6)
    ctx->pc = 0x1a6264u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a6268: 0x8fae0048  lw          $t6, 0x48($sp)
    ctx->pc = 0x1a6268u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a626c: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x1a626cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x1a6270: 0xafaf0044  sw          $t7, 0x44($sp)
    ctx->pc = 0x1a6270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
    // 0x1a6274: 0xc6400  sll         $t4, $t4, 16
    ctx->pc = 0x1a6274u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1a6278: 0x1ca7024  and         $t6, $t6, $t2
    ctx->pc = 0x1a6278u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 10));
    // 0x1a627c: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x1a627cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    // 0x1a6280: 0x8faf0038  lw          $t7, 0x38($sp)
    ctx->pc = 0x1a6280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a6284: 0x93cb0002  lbu         $t3, 0x2($fp)
    ctx->pc = 0x1a6284u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a6288: 0x3c0eff00  lui         $t6, 0xFF00
    ctx->pc = 0x1a6288u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65280 << 16));
    // 0x1a628c: 0x1e67825  or          $t7, $t7, $a2
    ctx->pc = 0x1a628cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 6));
    // 0x1a6290: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a6290u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a6294: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x1a6294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x1a6298: 0xb5c00  sll         $t3, $t3, 16
    ctx->pc = 0x1a6298u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x1a629c: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x1a629cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a62a0: 0x70007810  mfhi1       $t7
    ctx->pc = 0x1a62a0u;
    SET_GPR_U64(ctx, 15, ctx->hi1);
    // 0x1a62a4: 0xcf3025  or          $a2, $a2, $t7
    ctx->pc = 0x1a62a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    // 0x1a62a8: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x1a62a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x1a62ac: 0x8faf004c  lw          $t7, 0x4C($sp)
    ctx->pc = 0x1a62acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a62b0: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x1a62b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a62b4: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1a62b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1a62b8: 0xc83025  or          $a2, $a2, $t0
    ctx->pc = 0x1a62b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x1a62bc: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a62bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a62c0: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x1a62c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a62c4: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x1a62c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
    // 0x1a62c8: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x1a62c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x1a62cc: 0xafa80048  sw          $t0, 0x48($sp)
    ctx->pc = 0x1a62ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 8));
    // 0x1a62d0: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x1a62d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a62d4: 0x92c90003  lbu         $t1, 0x3($s6)
    ctx->pc = 0x1a62d4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a62d8: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x1a62d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a62dc: 0xce3024  and         $a2, $a2, $t6
    ctx->pc = 0x1a62dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x1a62e0: 0xafaf004c  sw          $t7, 0x4C($sp)
    ctx->pc = 0x1a62e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 15));
    // 0x1a62e4: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x1a62e4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x1a62e8: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1a62e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1a62ec: 0x93cd0003  lbu         $t5, 0x3($fp)
    ctx->pc = 0x1a62ecu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a62f0: 0x8faf0044  lw          $t7, 0x44($sp)
    ctx->pc = 0x1a62f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a62f4: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x1a62f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x1a62f8: 0xd6e00  sll         $t5, $t5, 24
    ctx->pc = 0x1a62f8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x1a62fc: 0xafa80040  sw          $t0, 0x40($sp)
    ctx->pc = 0x1a62fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 8));
    // 0x1a6300: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a6300u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a6304: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x1a6304u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a6308: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x1a6308u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a630c: 0xce3024  and         $a2, $a2, $t6
    ctx->pc = 0x1a630cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x1a6310: 0xafaf0044  sw          $t7, 0x44($sp)
    ctx->pc = 0x1a6310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
    // 0x1a6314: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x1a6314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x1a6318: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x1a6318u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x1a631c: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a631cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a6320: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x1a6320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x1a6324: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a6324u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a6328: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x1a6328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a632c: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x1a632cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a6330: 0xcc3025  or          $a2, $a2, $t4
    ctx->pc = 0x1a6330u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 12));
    // 0x1a6334: 0x8fac0048  lw          $t4, 0x48($sp)
    ctx->pc = 0x1a6334u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a6338: 0x1034025  or          $t0, $t0, $v1
    ctx->pc = 0x1a6338u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x1a633c: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x1a633cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x1a6340: 0x1876025  or          $t4, $t4, $a3
    ctx->pc = 0x1a6340u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 7));
    // 0x1a6344: 0xafa80044  sw          $t0, 0x44($sp)
    ctx->pc = 0x1a6344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 8));
    // 0x1a6348: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x1a6348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x1a634c: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x1a634cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a6350: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x1a6350u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a6354: 0x8fac0040  lw          $t4, 0x40($sp)
    ctx->pc = 0x1a6354u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a6358: 0xcb3025  or          $a2, $a2, $t3
    ctx->pc = 0x1a6358u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 11));
    // 0x1a635c: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a635cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a6360: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a6360u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a6364: 0x18f6024  and         $t4, $t4, $t7
    ctx->pc = 0x1a6364u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x1a6368: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x1a6368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x1a636c: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1a636cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1a6370: 0xafa6004c  sw          $a2, 0x4C($sp)
    ctx->pc = 0x1a6370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 6));
    // 0x1a6374: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x1a6374u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a6378: 0x8fac0038  lw          $t4, 0x38($sp)
    ctx->pc = 0x1a6378u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a637c: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x1a637cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a6380: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a6380u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a6384: 0x1916025  or          $t4, $t4, $s1
    ctx->pc = 0x1a6384u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 17));
    // 0x1a6388: 0xafa80048  sw          $t0, 0x48($sp)
    ctx->pc = 0x1a6388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 8));
    // 0x1a638c: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x1a638cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x1a6390: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a6390u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a6394: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x1a6394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
    // 0x1a6398: 0x8fac0048  lw          $t4, 0x48($sp)
    ctx->pc = 0x1a6398u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a639c: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x1a639cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a63a0: 0x1846025  or          $t4, $t4, $a0
    ctx->pc = 0x1a63a0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 4));
    // 0x1a63a4: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x1a63a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a63a8: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x1a63a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x1a63ac: 0xc93025  or          $a2, $a2, $t1
    ctx->pc = 0x1a63acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 9));
    // 0x1a63b0: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x1a63b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x1a63b4: 0x1104025  or          $t0, $t0, $s0
    ctx->pc = 0x1a63b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 16));
    // 0x1a63b8: 0x8fac003c  lw          $t4, 0x3C($sp)
    ctx->pc = 0x1a63b8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a63bc: 0xafa80044  sw          $t0, 0x44($sp)
    ctx->pc = 0x1a63bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 8));
    // 0x1a63c0: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x1a63c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a63c4: 0x1856024  and         $t4, $t4, $a1
    ctx->pc = 0x1a63c4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 5));
    // 0x1a63c8: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x1a63c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a63cc: 0x1986025  or          $t4, $t4, $t8
    ctx->pc = 0x1a63ccu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 24));
    // 0x1a63d0: 0xcd3025  or          $a2, $a2, $t5
    ctx->pc = 0x1a63d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 13));
    // 0x1a63d4: 0x18a6024  and         $t4, $t4, $t2
    ctx->pc = 0x1a63d4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 10));
    // 0x1a63d8: 0xafa6004c  sw          $a2, 0x4C($sp)
    ctx->pc = 0x1a63d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 6));
    // 0x1a63dc: 0x44882000  mtc1        $t0, $f4
    ctx->pc = 0x1a63dcu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1a63e0: 0xafac003c  sw          $t4, 0x3C($sp)
    ctx->pc = 0x1a63e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 12));
    // 0x1a63e4: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x1a63e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a63e8: 0x8fad0040  lw          $t5, 0x40($sp)
    ctx->pc = 0x1a63e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a63ec: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x1a63ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a63f0: 0x8fac004c  lw          $t4, 0x4C($sp)
    ctx->pc = 0x1a63f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a63f4: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x1a63f4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a63f8: 0x448d2800  mtc1        $t5, $f5
    ctx->pc = 0x1a63f8u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1a63fc: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1a63fcu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a6400: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1a6400u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6404: 0x196a00  sll         $t5, $t9, 8
    ctx->pc = 0x1a6404u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 25), 8));
    // 0x1a6408: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x1a6408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a640c: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x1a640cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x1a6410: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x1a6410u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x1a6414: 0x4010  mfhi        $t0
    ctx->pc = 0x1a6414u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x1a6418: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x1a6418u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x1a641c: 0xcd3025  or          $a2, $a2, $t5
    ctx->pc = 0x1a641cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 13));
    // 0x1a6420: 0x86c00  sll         $t5, $t0, 16
    ctx->pc = 0x1a6420u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x1a6424: 0xce3024  and         $a2, $a2, $t6
    ctx->pc = 0x1a6424u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x1a6428: 0xcd3025  or          $a2, $a2, $t5
    ctx->pc = 0x1a6428u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 13));
    // 0x1a642c: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x1a642cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x1a6430: 0x6012  mflo        $t4
    ctx->pc = 0x1a6430u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1a6434: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1a6434u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1a6438: 0xc7600  sll         $t6, $t4, 24
    ctx->pc = 0x1a6438u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a643c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1a643cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1a6440: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a6440u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a6444: 0xce3025  or          $a2, $a2, $t6
    ctx->pc = 0x1a6444u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 14));
    // 0x1a6448: 0x46022080  add.s       $f2, $f4, $f2
    ctx->pc = 0x1a6448u;
    ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x1a644c: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x1a644cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a6450: 0x46002800  add.s       $f0, $f5, $f0
    ctx->pc = 0x1a6450u;
    ctx->f[0] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
    // 0x1a6454: 0xafa6003c  sw          $a2, 0x3C($sp)
    ctx->pc = 0x1a6454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
    // 0x1a6458: 0x46011840  add.s       $f1, $f3, $f1
    ctx->pc = 0x1a6458u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x1a645c: 0x440e1000  mfc1        $t6, $f2
    ctx->pc = 0x1a645cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1a6460: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x1a6460u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1a6464: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1a6464u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a6468: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a6468u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a646c: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a646cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a6470: 0x48a61800  qmtc2.ni    $a2, $vf3
    ctx->pc = 0x1a6470u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x1a6474: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a6474u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6478: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a6478u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a647c: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a647cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6480: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a6480u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a6484: 0x1000fce6  b           . + 4 + (-0x31A << 2)
    ctx->pc = 0x1A6484u;
    {
        const bool branch_taken_0x1a6484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6484u;
        // 0x1a6488: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6484) {
            ctx->pc = 0x1A5820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5820;
        }
    }
    ctx->pc = 0x1A648Cu;
    // 0x1a648c: 0x0  nop
    ctx->pc = 0x1a648cu;
    // NOP
label_1a6490:
    // 0x1a6490: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1a6490u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a6494: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1a6494u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a6498: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1a6498u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a649c: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1a649cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a64a0: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1a64a0u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a64a4: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1a64a4u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a64a8: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1a64a8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a64ac: 0x1000fce2  b           . + 4 + (-0x31E << 2)
    ctx->pc = 0x1A64ACu;
    {
        const bool branch_taken_0x1a64ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A64B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A64ACu;
        // 0x1a64b0: 0x92af0001  lbu         $t7, 0x1($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a64ac) {
            ctx->pc = 0x1A5838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5838;
        }
    }
    ctx->pc = 0x1A64B4u;
    // 0x1a64b4: 0x0  nop
    ctx->pc = 0x1a64b4u;
    // NOP
    // 0x1a64b8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1a64b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1a64bc: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x1a64bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x1a64c0: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x1a64c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x1a64c4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1a64c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1a64c8: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x1a64c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x1a64cc: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x1a64ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x1a64d0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1a64d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a64d4: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x1a64d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x1a64d8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1a64d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a64dc: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x1a64dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x1a64e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1a64e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a64e4: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x1a64e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x1a64e8: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x1a64e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x1a64ec: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x1a64ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
    // 0x1a64f0: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x1a64f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x1a64f4: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x1a64f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x1a64f8: 0xc068490  jal         func_1A1240
    ctx->pc = 0x1A64F8u;
    SET_GPR_U32(ctx, 31, 0x1A6500u);
    ctx->pc = 0x1A64FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A64F8u;
    // 0x1a64fc: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x1A64F8u, 0x1A6500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6500u;
label_1a6500:
    // 0x1a6500: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1a6500u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a6504: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1a6504u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a6508: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1a6508u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a650c: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1a650cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a6510: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1a6510u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a6514: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1a6514u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a6518: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1a6518u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a651c: 0x8e95000c  lw          $s5, 0xC($s4)
    ctx->pc = 0x1a651cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1a6520: 0x92af0001  lbu         $t7, 0x1($s5)
    ctx->pc = 0x1a6520u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x1a6524: 0x92ae0000  lbu         $t6, 0x0($s5)
    ctx->pc = 0x1a6524u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1a6528: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a6528u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a652c: 0x1cf3025  or          $a2, $t6, $t7
    ctx->pc = 0x1a652cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a6530: 0x6bc00  sll         $s7, $a2, 16
    ctx->pc = 0x1a6530u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1a6534: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1a6534u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1a6538: 0x17bc03  sra         $s7, $s7, 16
    ctx->pc = 0x1a6538u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 23), 16));
    // 0x1a653c: 0x12ef003a  beq         $s7, $t7, . + 4 + (0x3A << 2)
    ctx->pc = 0x1A653Cu;
    {
        const bool branch_taken_0x1a653c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 15));
        ctx->pc = 0x1A6540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A653Cu;
        // 0x1a6540: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a653c) {
            ctx->pc = 0x1A6628u;
            goto label_1a6628;
        }
    }
    ctx->pc = 0x1A6544u;
label_1a6544:
    // 0x1a6544: 0x12ef0392  beq         $s7, $t7, . + 4 + (0x392 << 2)
    ctx->pc = 0x1A6544u;
    {
        const bool branch_taken_0x1a6544 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 15));
        ctx->pc = 0x1A6548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6544u;
        // 0x1a6548: 0x26b50002  addiu       $s5, $s5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6544) {
            ctx->pc = 0x1A7390u;
            goto label_1a7390;
        }
    }
    ctx->pc = 0x1A654Cu;
    // 0x1a654c: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x1a654cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1a6550: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a6550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6554: 0xc069076  jal         func_1A41D8
    ctx->pc = 0x1A6554u;
    SET_GPR_U32(ctx, 31, 0x1A655Cu);
    ctx->pc = 0x1A6558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6554u;
    // 0x1a6558: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A41D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A41D8u, 0x1A6554u, 0x1A655Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A655Cu;
label_1a655c:
    // 0x1a655c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1A655Cu;
    {
        const bool branch_taken_0x1a655c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A655Cu;
        // 0x1a6560: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a655c) {
            ctx->pc = 0x1A6604u;
            goto label_1a6604;
        }
    }
    ctx->pc = 0x1A6564u;
    // 0x1a6564: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x1a6564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1a6568: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a6568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a656c: 0xc069076  jal         func_1A41D8
    ctx->pc = 0x1A656Cu;
    SET_GPR_U32(ctx, 31, 0x1A6574u);
    ctx->pc = 0x1A6570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A656Cu;
    // 0x1a6570: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A41D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A41D8u, 0x1A656Cu, 0x1A6574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6574u;
label_1a6574:
    // 0x1a6574: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1A6574u;
    {
        const bool branch_taken_0x1a6574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6574u;
        // 0x1a6578: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6574) {
            ctx->pc = 0x1A6604u;
            goto label_1a6604;
        }
    }
    ctx->pc = 0x1A657Cu;
    // 0x1a657c: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x1a657cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1a6580: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a6580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6584: 0xc069020  jal         func_1A4080
    ctx->pc = 0x1A6584u;
    SET_GPR_U32(ctx, 31, 0x1A658Cu);
    ctx->pc = 0x1A6588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6584u;
    // 0x1a6588: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4080u, 0x1A6584u, 0x1A658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A658Cu;
label_1a658c:
    // 0x1a658c: 0x8e8f0008  lw          $t7, 0x8($s4)
    ctx->pc = 0x1a658cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1a6590: 0x177100  sll         $t6, $s7, 4
    ctx->pc = 0x1a6590u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x1a6594: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a6594u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a6598: 0x91ef0004  lbu         $t7, 0x4($t7)
    ctx->pc = 0x1a6598u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1a659c: 0x2dee0010  sltiu       $t6, $t7, 0x10
    ctx->pc = 0x1a659cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1a65a0: 0x11c00012  beqz        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A65A0u;
    {
        const bool branch_taken_0x1a65a0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A65A0u;
        // 0x1a65a4: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a65a0) {
            ctx->pc = 0x1A65ECu;
            goto label_1a65ec;
        }
    }
    ctx->pc = 0x1A65A8u;
    // 0x1a65a8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1a65a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1a65ac: 0x25cec508  addiu       $t6, $t6, -0x3AF8
    ctx->pc = 0x1a65acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294952200));
    // 0x1a65b0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a65b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a65b4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a65b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a65b8: 0x1a00008  jr          $t5
    ctx->pc = 0x1A65B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A65C0u: goto label_1a65c0;
            case 0x1A65ECu: goto label_1a65ec;
            case 0x1A6664u: goto label_1a6664;
            case 0x1A6698u: goto label_1a6698;
            case 0x1A66CCu: goto label_1a66cc;
            case 0x1A6A14u: goto label_1a6a14;
            case 0x1A6AB4u: goto label_1a6ab4;
            case 0x1A6B54u: goto label_1a6b54;
            case 0x1A6BF4u: goto label_1a6bf4;
            case 0x1A6F9Cu: goto label_1a6f9c;
            case 0x1A6FD4u: goto label_1a6fd4;
            case 0x1A700Cu: goto label_1a700c;
            case 0x1A7044u: goto label_1a7044;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A65B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A65C0u;
label_1a65c0:
    // 0x1a65c0: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a65c0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a65c4: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a65c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a65c8: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a65c8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a65cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a65ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a65d0: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a65d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a65d4: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1a65d4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a65d8: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a65d8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a65dc: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a65dcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a65e0: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a65e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a65e4: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a65e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a65e8: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a65e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
label_1a65ec:
    // 0x1a65ec: 0x177980  sll         $t7, $s7, 6
    ctx->pc = 0x1a65ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
label_1a65f0:
    // 0x1a65f0: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x1a65f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x1a65f4: 0xf9fc0000  sqc2        $vf28, 0x0($t7)
    ctx->pc = 0x1a65f4u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1a65f8: 0xf9fd0010  sqc2        $vf29, 0x10($t7)
    ctx->pc = 0x1a65f8u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1a65fc: 0xf9fe0020  sqc2        $vf30, 0x20($t7)
    ctx->pc = 0x1a65fcu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1a6600: 0xf9ff0030  sqc2        $vf31, 0x30($t7)
    ctx->pc = 0x1a6600u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 48), _mm_castps_si128(ctx->vu0_vf[31]));
label_1a6604:
    // 0x1a6604: 0x92af0001  lbu         $t7, 0x1($s5)
    ctx->pc = 0x1a6604u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
label_1a6608:
    // 0x1a6608: 0x92ae0000  lbu         $t6, 0x0($s5)
    ctx->pc = 0x1a6608u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1a660c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a660cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a6610: 0x1cf3025  or          $a2, $t6, $t7
    ctx->pc = 0x1a6610u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a6614: 0x6bc00  sll         $s7, $a2, 16
    ctx->pc = 0x1a6614u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1a6618: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1a6618u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1a661c: 0x17bc03  sra         $s7, $s7, 16
    ctx->pc = 0x1a661cu;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 23), 16));
    // 0x1a6620: 0x16efffc8  bne         $s7, $t7, . + 4 + (-0x38 << 2)
    ctx->pc = 0x1A6620u;
    {
        const bool branch_taken_0x1a6620 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 15));
        ctx->pc = 0x1A6624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6620u;
        // 0x1a6624: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6620) {
            ctx->pc = 0x1A6544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6544;
        }
    }
    ctx->pc = 0x1A6628u;
label_1a6628:
    // 0x1a6628: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x1A6628u;
    SET_GPR_U32(ctx, 31, 0x1A6630u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x1A6628u, 0x1A6630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6630u;
label_1a6630:
    // 0x1a6630: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x1a6630u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a6634: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x1a6634u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1a6638: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x1a6638u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a663c: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x1a663cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1a6640: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x1a6640u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a6644: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x1a6644u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a6648: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x1a6648u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a664c: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x1a664cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1a6650: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x1a6650u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a6654: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x1a6654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1a6658: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x1a6658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a665c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A665Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A665Cu;
        // 0x1a6660: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A665Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6664u;
label_1a6664:
    // 0x1a6664: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a6664u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a6668: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a6668u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a666c: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x1a666cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a6670: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a6670u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a6674: 0x440d1000  mfc1        $t5, $f2
    ctx->pc = 0x1a6674u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a6678: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a6678u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a667c: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1a667cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a6680: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a6680u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a6684: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a6684u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a6688: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a6688u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a668c: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a668cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a6690: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x1A6690u;
    {
        const bool branch_taken_0x1a6690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6690u;
        // 0x1a6694: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6690) {
            ctx->pc = 0x1A65F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a65f0;
        }
    }
    ctx->pc = 0x1A6698u;
label_1a6698:
    // 0x1a6698: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a6698u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a669c: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a669cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a66a0: 0x448f1800  mtc1        $t7, $f3
    ctx->pc = 0x1a66a0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a66a4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a66a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a66a8: 0x440d1800  mfc1        $t5, $f3
    ctx->pc = 0x1a66a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a66ac: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a66acu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a66b0: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a66b0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a66b4: 0x48ad1800  qmtc2.ni    $t5, $vf3
    ctx->pc = 0x1a66b4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a66b8: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a66b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a66bc: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a66bcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a66c0: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a66c0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a66c4: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1A66C4u;
    {
        const bool branch_taken_0x1a66c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A66C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A66C4u;
        // 0x1a66c8: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a66c4) {
            ctx->pc = 0x1A65F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a65f0;
        }
    }
    ctx->pc = 0x1A66CCu;
label_1a66cc:
    // 0x1a66cc: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x1a66ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a66d0: 0x2405ff00  addiu       $a1, $zero, -0x100
    ctx->pc = 0x1a66d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a66d4: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a66d4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a66d8: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x1a66d8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x1a66dc: 0x92c60001  lbu         $a2, 0x1($s6)
    ctx->pc = 0x1a66dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a66e0: 0x1054024  and         $t0, $t0, $a1
    ctx->pc = 0x1a66e0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 5));
    // 0x1a66e4: 0x8fab0020  lw          $t3, 0x20($sp)
    ctx->pc = 0x1a66e4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a66e8: 0x354a00ff  ori         $t2, $t2, 0xFF
    ctx->pc = 0x1a66e8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)255);
    // 0x1a66ec: 0xafa80034  sw          $t0, 0x34($sp)
    ctx->pc = 0x1a66ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 8));
    // 0x1a66f0: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x1a66f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1a66f4: 0x1655824  and         $t3, $t3, $a1
    ctx->pc = 0x1a66f4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 5));
    // 0x1a66f8: 0x8fac0028  lw          $t4, 0x28($sp)
    ctx->pc = 0x1a66f8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a66fc: 0x92c20002  lbu         $v0, 0x2($s6)
    ctx->pc = 0x1a66fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a6700: 0x1856024  and         $t4, $t4, $a1
    ctx->pc = 0x1a6700u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 5));
    // 0x1a6704: 0x8fad002c  lw          $t5, 0x2C($sp)
    ctx->pc = 0x1a6704u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a6708: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x1a6708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x1a670c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a670cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a6710: 0x1a56824  and         $t5, $t5, $a1
    ctx->pc = 0x1a6710u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 5));
    // 0x1a6714: 0x92d80003  lbu         $t8, 0x3($s6)
    ctx->pc = 0x1a6714u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a6718: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x1a6718u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a671c: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x1a671cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x1a6720: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1a6720u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1a6724: 0x1655824  and         $t3, $t3, $a1
    ctx->pc = 0x1a6724u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 5));
    // 0x1a6728: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x1a6728u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a672c: 0x8fac0020  lw          $t4, 0x20($sp)
    ctx->pc = 0x1a672cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a6730: 0xafad002c  sw          $t5, 0x2C($sp)
    ctx->pc = 0x1a6730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 13));
    // 0x1a6734: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x1a6734u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1a6738: 0x93c80001  lbu         $t0, 0x1($fp)
    ctx->pc = 0x1a6738u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a673c: 0x93c30002  lbu         $v1, 0x2($fp)
    ctx->pc = 0x1a673cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a6740: 0x84200  sll         $t0, $t0, 8
    ctx->pc = 0x1a6740u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x1a6744: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x1a6744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
    // 0x1a6748: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1a6748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1a674c: 0x92d90000  lbu         $t9, 0x0($s6)
    ctx->pc = 0x1a674cu;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a6750: 0x93d00003  lbu         $s0, 0x3($fp)
    ctx->pc = 0x1a6750u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a6754: 0x8fab002c  lw          $t3, 0x2C($sp)
    ctx->pc = 0x1a6754u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a6758: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x1a6758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x1a675c: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1a675cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1a6760: 0x16f5825  or          $t3, $t3, $t7
    ctx->pc = 0x1a6760u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
    // 0x1a6764: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x1a6764u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x1a6768: 0x92cd0001  lbu         $t5, 0x1($s6)
    ctx->pc = 0x1a6768u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a676c: 0x92ce0002  lbu         $t6, 0x2($s6)
    ctx->pc = 0x1a676cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a6770: 0x1a00011  mthi        $t5
    ctx->pc = 0x1a6770u;
    ctx->hi = GPR_U64(ctx, 13);
    // 0x1a6774: 0xafab002c  sw          $t3, 0x2C($sp)
    ctx->pc = 0x1a6774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 11));
    // 0x1a6778: 0x1c00013  mtlo        $t6
    ctx->pc = 0x1a6778u;
    ctx->lo = GPR_U64(ctx, 14);
    // 0x1a677c: 0x8fad0030  lw          $t5, 0x30($sp)
    ctx->pc = 0x1a677cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a6780: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x1a6780u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a6784: 0x92cc0003  lbu         $t4, 0x3($s6)
    ctx->pc = 0x1a6784u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a6788: 0x93c90001  lbu         $t1, 0x1($fp)
    ctx->pc = 0x1a6788u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a678c: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1a678cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1a6790: 0x93c70002  lbu         $a3, 0x2($fp)
    ctx->pc = 0x1a6790u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a6794: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1a6794u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1a6798: 0x71800011  mthi1       $t4
    ctx->pc = 0x1a6798u;
    ctx->hi1 = GPR_U64(ctx, 12);
    // 0x1a679c: 0x8fab0028  lw          $t3, 0x28($sp)
    ctx->pc = 0x1a679cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a67a0: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x1a67a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
    // 0x1a67a4: 0x94a00  sll         $t1, $t1, 8
    ctx->pc = 0x1a67a4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x1a67a8: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1a67a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1a67ac: 0x92cc0000  lbu         $t4, 0x0($s6)
    ctx->pc = 0x1a67acu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a67b0: 0x93c40003  lbu         $a0, 0x3($fp)
    ctx->pc = 0x1a67b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a67b4: 0x16c5825  or          $t3, $t3, $t4
    ctx->pc = 0x1a67b4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 12));
    // 0x1a67b8: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a67b8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a67bc: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1a67bcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1a67c0: 0x8fac0034  lw          $t4, 0x34($sp)
    ctx->pc = 0x1a67c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a67c4: 0x93ce0000  lbu         $t6, 0x0($fp)
    ctx->pc = 0x1a67c4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a67c8: 0x16a5824  and         $t3, $t3, $t2
    ctx->pc = 0x1a67c8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 10));
    // 0x1a67cc: 0x93cd0001  lbu         $t5, 0x1($fp)
    ctx->pc = 0x1a67ccu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a67d0: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a67d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a67d4: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x1a67d4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1a67d8: 0x71e00013  mtlo1       $t7
    ctx->pc = 0x1a67d8u;
    ctx->lo1 = GPR_U64(ctx, 15);
    // 0x1a67dc: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x1a67dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a67e0: 0x18a6024  and         $t4, $t4, $t2
    ctx->pc = 0x1a67e0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 10));
    // 0x1a67e4: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x1a67e4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x1a67e8: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x1a67e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1a67ec: 0x1ca7024  and         $t6, $t6, $t2
    ctx->pc = 0x1a67ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 10));
    // 0x1a67f0: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x1a67f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x1a67f4: 0xafab0028  sw          $t3, 0x28($sp)
    ctx->pc = 0x1a67f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 11));
    // 0x1a67f8: 0x3c0eff00  lui         $t6, 0xFF00
    ctx->pc = 0x1a67f8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65280 << 16));
    // 0x1a67fc: 0xafac0034  sw          $t4, 0x34($sp)
    ctx->pc = 0x1a67fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 12));
    // 0x1a6800: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a6800u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a6804: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x1a6804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a6808: 0x92cc0002  lbu         $t4, 0x2($s6)
    ctx->pc = 0x1a6808u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a680c: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x1a680cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a6810: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x1a6810u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x1a6814: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x1a6814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    // 0x1a6818: 0xc6400  sll         $t4, $t4, 16
    ctx->pc = 0x1a6818u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1a681c: 0x16a5824  and         $t3, $t3, $t2
    ctx->pc = 0x1a681cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 10));
    // 0x1a6820: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x1a6820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
    // 0x1a6824: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x1a6824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a6828: 0x93cb0002  lbu         $t3, 0x2($fp)
    ctx->pc = 0x1a6828u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a682c: 0x1e67825  or          $t7, $t7, $a2
    ctx->pc = 0x1a682cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 6));
    // 0x1a6830: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x1a6830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x1a6834: 0xb5c00  sll         $t3, $t3, 16
    ctx->pc = 0x1a6834u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x1a6838: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1a6838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a683c: 0x70007812  mflo1       $t7
    ctx->pc = 0x1a683cu;
    SET_GPR_U64(ctx, 15, ctx->lo1);
    // 0x1a6840: 0xcf3025  or          $a2, $a2, $t7
    ctx->pc = 0x1a6840u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    // 0x1a6844: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1a6844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1a6848: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x1a6848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a684c: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1a684cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a6850: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1a6850u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1a6854: 0xc83025  or          $a2, $a2, $t0
    ctx->pc = 0x1a6854u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x1a6858: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a6858u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a685c: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x1a685cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a6860: 0xafa6002c  sw          $a2, 0x2C($sp)
    ctx->pc = 0x1a6860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
    // 0x1a6864: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x1a6864u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x1a6868: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1a6868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1a686c: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1a686cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a6870: 0x92c90003  lbu         $t1, 0x3($s6)
    ctx->pc = 0x1a6870u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a6874: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x1a6874u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a6878: 0xce3024  and         $a2, $a2, $t6
    ctx->pc = 0x1a6878u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x1a687c: 0xafaf0034  sw          $t7, 0x34($sp)
    ctx->pc = 0x1a687cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
    // 0x1a6880: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x1a6880u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x1a6884: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1a6884u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1a6888: 0x93cd0003  lbu         $t5, 0x3($fp)
    ctx->pc = 0x1a6888u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a688c: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x1a688cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a6890: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1a6890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1a6894: 0xd6e00  sll         $t5, $t5, 24
    ctx->pc = 0x1a6894u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x1a6898: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x1a6898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x1a689c: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a689cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a68a0: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x1a68a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a68a4: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1a68a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a68a8: 0xce3024  and         $a2, $a2, $t6
    ctx->pc = 0x1a68a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x1a68ac: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x1a68acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    // 0x1a68b0: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x1a68b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x1a68b4: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x1a68b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x1a68b8: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1a68b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1a68bc: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a68bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a68c0: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1a68c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a68c4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a68c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a68c8: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x1a68c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a68cc: 0xcc3025  or          $a2, $a2, $t4
    ctx->pc = 0x1a68ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 12));
    // 0x1a68d0: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1a68d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1a68d4: 0x1034025  or          $t0, $t0, $v1
    ctx->pc = 0x1a68d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x1a68d8: 0xafa8002c  sw          $t0, 0x2C($sp)
    ctx->pc = 0x1a68d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    // 0x1a68dc: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x1a68dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a68e0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1a68e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a68e4: 0xcb3025  or          $a2, $a2, $t3
    ctx->pc = 0x1a68e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 11));
    // 0x1a68e8: 0x8fac0030  lw          $t4, 0x30($sp)
    ctx->pc = 0x1a68e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a68ec: 0x8fab0028  lw          $t3, 0x28($sp)
    ctx->pc = 0x1a68ecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a68f0: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a68f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a68f4: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1a68f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1a68f8: 0x1876025  or          $t4, $t4, $a3
    ctx->pc = 0x1a68f8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 7));
    // 0x1a68fc: 0x16f5824  and         $t3, $t3, $t7
    ctx->pc = 0x1a68fcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
    // 0x1a6900: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x1a6900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x1a6904: 0xafab0028  sw          $t3, 0x28($sp)
    ctx->pc = 0x1a6904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 11));
    // 0x1a6908: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a6908u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a690c: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x1a690cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
    // 0x1a6910: 0x186600  sll         $t4, $t8, 24
    ctx->pc = 0x1a6910u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 24), 24));
    // 0x1a6914: 0x8fab0020  lw          $t3, 0x20($sp)
    ctx->pc = 0x1a6914u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a6918: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1a6918u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a691c: 0x16c5825  or          $t3, $t3, $t4
    ctx->pc = 0x1a691cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 12));
    // 0x1a6920: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x1a6920u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a6924: 0x448b2000  mtc1        $t3, $f4
    ctx->pc = 0x1a6924u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1a6928: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a6928u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a692c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x1a692cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x1a6930: 0xd03025  or          $a2, $a2, $s0
    ctx->pc = 0x1a6930u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 16));
    // 0x1a6934: 0xafa6002c  sw          $a2, 0x2C($sp)
    ctx->pc = 0x1a6934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
    // 0x1a6938: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a6938u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a693c: 0x8fab0024  lw          $t3, 0x24($sp)
    ctx->pc = 0x1a693cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1a6940: 0x1044025  or          $t0, $t0, $a0
    ctx->pc = 0x1a6940u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 4));
    // 0x1a6944: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x1a6944u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a6948: 0x1655824  and         $t3, $t3, $a1
    ctx->pc = 0x1a6948u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 5));
    // 0x1a694c: 0x8fac0028  lw          $t4, 0x28($sp)
    ctx->pc = 0x1a694cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a6950: 0x1795825  or          $t3, $t3, $t9
    ctx->pc = 0x1a6950u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 25));
    // 0x1a6954: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1a6954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1a6958: 0xcd3025  or          $a2, $a2, $t5
    ctx->pc = 0x1a6958u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 13));
    // 0x1a695c: 0x16a5824  and         $t3, $t3, $t2
    ctx->pc = 0x1a695cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 10));
    // 0x1a6960: 0xafab0024  sw          $t3, 0x24($sp)
    ctx->pc = 0x1a6960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 11));
    // 0x1a6964: 0x1896025  or          $t4, $t4, $t1
    ctx->pc = 0x1a6964u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 9));
    // 0x1a6968: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x1a6968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
    // 0x1a696c: 0x8fad002c  lw          $t5, 0x2C($sp)
    ctx->pc = 0x1a696cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a6970: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x1a6970u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a6974: 0x3010  mfhi        $a2
    ctx->pc = 0x1a6974u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x1a6978: 0x8fab0034  lw          $t3, 0x34($sp)
    ctx->pc = 0x1a6978u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a697c: 0x448c2800  mtc1        $t4, $f5
    ctx->pc = 0x1a697cu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1a6980: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x1a6980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x1a6984: 0x448d1000  mtc1        $t5, $f2
    ctx->pc = 0x1a6984u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a6988: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1a6988u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a698c: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1a698cu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6990: 0x66a00  sll         $t5, $a2, 8
    ctx->pc = 0x1a6990u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1a6994: 0x8fac0024  lw          $t4, 0x24($sp)
    ctx->pc = 0x1a6994u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1a6998: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x1a6998u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x1a699c: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x1a699cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x1a69a0: 0x3012  mflo        $a2
    ctx->pc = 0x1a69a0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1a69a4: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x1a69a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x1a69a8: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x1a69a8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a69ac: 0x66c00  sll         $t5, $a2, 16
    ctx->pc = 0x1a69acu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1a69b0: 0x18e6024  and         $t4, $t4, $t6
    ctx->pc = 0x1a69b0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x1a69b4: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x1a69b4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a69b8: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x1a69b8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x1a69bc: 0x70004010  mfhi1       $t0
    ctx->pc = 0x1a69bcu;
    SET_GPR_U64(ctx, 8, ctx->hi1);
    // 0x1a69c0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1a69c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1a69c4: 0x87600  sll         $t6, $t0, 24
    ctx->pc = 0x1a69c4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x1a69c8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1a69c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1a69cc: 0x18f6024  and         $t4, $t4, $t7
    ctx->pc = 0x1a69ccu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x1a69d0: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x1a69d0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1a69d4: 0x46022080  add.s       $f2, $f4, $f2
    ctx->pc = 0x1a69d4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x1a69d8: 0x448c1800  mtc1        $t4, $f3
    ctx->pc = 0x1a69d8u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a69dc: 0x46002800  add.s       $f0, $f5, $f0
    ctx->pc = 0x1a69dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
    // 0x1a69e0: 0xafac0024  sw          $t4, 0x24($sp)
    ctx->pc = 0x1a69e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 12));
    // 0x1a69e4: 0x46011840  add.s       $f1, $f3, $f1
    ctx->pc = 0x1a69e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x1a69e8: 0x440c1000  mfc1        $t4, $f2
    ctx->pc = 0x1a69e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1a69ec: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1a69ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1a69f0: 0x440d0800  mfc1        $t5, $f1
    ctx->pc = 0x1a69f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a69f4: 0x48ac0800  qmtc2.ni    $t4, $vf1
    ctx->pc = 0x1a69f4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x1a69f8: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1a69f8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a69fc: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a69fcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a6a00: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a6a00u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a6a04: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a6a04u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a6a08: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a6a08u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a6a0c: 0x1000fef8  b           . + 4 + (-0x108 << 2)
    ctx->pc = 0x1A6A0Cu;
    {
        const bool branch_taken_0x1a6a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A0Cu;
        // 0x1a6a10: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a0c) {
            ctx->pc = 0x1A65F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a65f0;
        }
    }
    ctx->pc = 0x1A6A14u;
label_1a6a14:
    // 0x1a6a14: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a6a14u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a6a18: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a6a18u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a6a1c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a6a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a6a20: 0x1cf6825  or          $t5, $t6, $t7
    ctx->pc = 0x1a6a20u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a6a24: 0x31aa3fff  andi        $t2, $t5, 0x3FFF
    ctx->pc = 0x1a6a24u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16383);
    // 0x1a6a28: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1a6a28u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6a2c: 0x25ad4000  addiu       $t5, $t5, 0x4000
    ctx->pc = 0x1a6a2cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16384));
    // 0x1a6a30: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a6a30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a6a34: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6A34u;
    {
        const bool branch_taken_0x1a6a34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A34u;
        // 0x1a6a38: 0x140702d  daddu       $t6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a34) {
            ctx->pc = 0x1A6A44u;
            goto label_1a6a44;
        }
    }
    ctx->pc = 0x1A6A3Cu;
    // 0x1a6a3c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a6a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a6a40: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a6a40u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a6a44:
    // 0x1a6a44: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a6a44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a6a48: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a6a48u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a6a4c: 0x25e87b40  addiu       $t0, $t7, 0x7B40
    ctx->pc = 0x1a6a4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a6a50: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a6a50u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a6a54: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x1a6a54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x1a6a58: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a6a58u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a6a5c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a6a5cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a6a60: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a6a60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a6a64: 0x140702d  daddu       $t6, $t2, $zero
    ctx->pc = 0x1a6a64u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6a68: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6A68u;
    {
        const bool branch_taken_0x1a6a68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6A68u;
        // 0x1a6a6c: 0x18d4825  or          $t1, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6a68) {
            ctx->pc = 0x1A6A78u;
            goto label_1a6a78;
        }
    }
    ctx->pc = 0x1A6A70u;
    // 0x1a6a70: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a6a70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a6a74: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a6a74u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a6a78:
    // 0x1a6a78: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a6a78u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a6a7c: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a6a7cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a6a80: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x1a6a80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x1a6a84: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a6a84u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a6a88: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a6a88u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a6a8c: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a6a8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a6a90: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a6a90u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a6a94: 0x48a90800  qmtc2.ni    $t1, $vf1
    ctx->pc = 0x1a6a94u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x1a6a98: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x1a6a98u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6a9c: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x1a6a9cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a6aa0: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x1a6aa0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6aa4: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x1a6aa4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a6aa8: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x1a6aa8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a6aac: 0x1000fed0  b           . + 4 + (-0x130 << 2)
    ctx->pc = 0x1A6AACu;
    {
        const bool branch_taken_0x1a6aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6AACu;
        // 0x1a6ab0: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6aac) {
            ctx->pc = 0x1A65F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a65f0;
        }
    }
    ctx->pc = 0x1A6AB4u;
label_1a6ab4:
    // 0x1a6ab4: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a6ab4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a6ab8: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a6ab8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a6abc: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a6abcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a6ac0: 0x1cf6825  or          $t5, $t6, $t7
    ctx->pc = 0x1a6ac0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a6ac4: 0x31aa3fff  andi        $t2, $t5, 0x3FFF
    ctx->pc = 0x1a6ac4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16383);
    // 0x1a6ac8: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1a6ac8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6acc: 0x25ad4000  addiu       $t5, $t5, 0x4000
    ctx->pc = 0x1a6accu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16384));
    // 0x1a6ad0: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a6ad0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a6ad4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6AD4u;
    {
        const bool branch_taken_0x1a6ad4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6AD4u;
        // 0x1a6ad8: 0x140702d  daddu       $t6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ad4) {
            ctx->pc = 0x1A6AE4u;
            goto label_1a6ae4;
        }
    }
    ctx->pc = 0x1A6ADCu;
    // 0x1a6adc: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a6adcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a6ae0: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a6ae0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a6ae4:
    // 0x1a6ae4: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a6ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a6ae8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a6ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a6aec: 0x25e87b40  addiu       $t0, $t7, 0x7B40
    ctx->pc = 0x1a6aecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a6af0: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a6af0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a6af4: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x1a6af4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x1a6af8: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a6af8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a6afc: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a6afcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a6b00: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a6b00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a6b04: 0x140702d  daddu       $t6, $t2, $zero
    ctx->pc = 0x1a6b04u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6b08: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6B08u;
    {
        const bool branch_taken_0x1a6b08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B08u;
        // 0x1a6b0c: 0x18d4825  or          $t1, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b08) {
            ctx->pc = 0x1A6B18u;
            goto label_1a6b18;
        }
    }
    ctx->pc = 0x1A6B10u;
    // 0x1a6b10: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a6b10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a6b14: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a6b14u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a6b18:
    // 0x1a6b18: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a6b18u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a6b1c: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a6b1cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a6b20: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x1a6b20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x1a6b24: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a6b24u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a6b28: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a6b28u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a6b2c: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a6b2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a6b30: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a6b30u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a6b34: 0x48a90800  qmtc2.ni    $t1, $vf1
    ctx->pc = 0x1a6b34u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x1a6b38: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x1a6b38u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6b3c: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x1a6b3cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a6b40: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a6b40u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6b44: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x1a6b44u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a6b48: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x1a6b48u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a6b4c: 0x1000fea8  b           . + 4 + (-0x158 << 2)
    ctx->pc = 0x1A6B4Cu;
    {
        const bool branch_taken_0x1a6b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B4Cu;
        // 0x1a6b50: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b4c) {
            ctx->pc = 0x1A65F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a65f0;
        }
    }
    ctx->pc = 0x1A6B54u;
label_1a6b54:
    // 0x1a6b54: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a6b54u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a6b58: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a6b58u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a6b5c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a6b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a6b60: 0x1cf6825  or          $t5, $t6, $t7
    ctx->pc = 0x1a6b60u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a6b64: 0x31aa3fff  andi        $t2, $t5, 0x3FFF
    ctx->pc = 0x1a6b64u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16383);
    // 0x1a6b68: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1a6b68u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6b6c: 0x25ad4000  addiu       $t5, $t5, 0x4000
    ctx->pc = 0x1a6b6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16384));
    // 0x1a6b70: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a6b70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a6b74: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6B74u;
    {
        const bool branch_taken_0x1a6b74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6B74u;
        // 0x1a6b78: 0x140702d  daddu       $t6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6b74) {
            ctx->pc = 0x1A6B84u;
            goto label_1a6b84;
        }
    }
    ctx->pc = 0x1A6B7Cu;
    // 0x1a6b7c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a6b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a6b80: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a6b80u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a6b84:
    // 0x1a6b84: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a6b84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a6b88: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a6b88u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a6b8c: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1a6b8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a6b90: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a6b90u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a6b94: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a6b94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a6b98: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a6b98u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a6b9c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a6b9cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a6ba0: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a6ba0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a6ba4: 0x140702d  daddu       $t6, $t2, $zero
    ctx->pc = 0x1a6ba4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6ba8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6BA8u;
    {
        const bool branch_taken_0x1a6ba8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6BA8u;
        // 0x1a6bac: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ba8) {
            ctx->pc = 0x1A6BB8u;
            goto label_1a6bb8;
        }
    }
    ctx->pc = 0x1A6BB0u;
    // 0x1a6bb0: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a6bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a6bb4: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a6bb4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a6bb8:
    // 0x1a6bb8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a6bb8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a6bbc: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a6bbcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a6bc0: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a6bc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a6bc4: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a6bc4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a6bc8: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a6bc8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a6bcc: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a6bccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a6bd0: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a6bd0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a6bd4: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a6bd4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a6bd8: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a6bd8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6bdc: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x1a6bdcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a6be0: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1a6be0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6be4: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1a6be4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a6be8: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1a6be8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a6bec: 0x1000fe80  b           . + 4 + (-0x180 << 2)
    ctx->pc = 0x1A6BECu;
    {
        const bool branch_taken_0x1a6bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6BECu;
        // 0x1a6bf0: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6bec) {
            ctx->pc = 0x1A65F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a65f0;
        }
    }
    ctx->pc = 0x1A6BF4u;
label_1a6bf4:
    // 0x1a6bf4: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x1a6bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a6bf8: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a6bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a6bfc: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a6bfcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a6c00: 0x3c0dff00  lui         $t5, 0xFF00
    ctx->pc = 0x1a6c00u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65280 << 16));
    // 0x1a6c04: 0x904a0001  lbu         $t2, 0x1($v0)
    ctx->pc = 0x1a6c04u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a6c08: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a6c08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a6c0c: 0x8fab003c  lw          $t3, 0x3C($sp)
    ctx->pc = 0x1a6c0cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a6c10: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1a6c10u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1a6c14: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x1a6c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x1a6c18: 0xa5200  sll         $t2, $t2, 8
    ctx->pc = 0x1a6c18u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x1a6c1c: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x1a6c1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a6c20: 0x16f5824  and         $t3, $t3, $t7
    ctx->pc = 0x1a6c20u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
    // 0x1a6c24: 0x90470002  lbu         $a3, 0x2($v0)
    ctx->pc = 0x1a6c24u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a6c28: 0x90460003  lbu         $a2, 0x3($v0)
    ctx->pc = 0x1a6c28u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a6c2c: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a6c2cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a6c30: 0x10e4025  or          $t0, $t0, $t6
    ctx->pc = 0x1a6c30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x1a6c34: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1a6c34u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1a6c38: 0xafab003c  sw          $t3, 0x3C($sp)
    ctx->pc = 0x1a6c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 11));
    // 0x1a6c3c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a6c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a6c40: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x1a6c40u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1a6c44: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x1a6c44u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x1a6c48: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1a6c48u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a6c4c: 0x904e0001  lbu         $t6, 0x1($v0)
    ctx->pc = 0x1a6c4cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a6c50: 0x356b00ff  ori         $t3, $t3, 0xFF
    ctx->pc = 0x1a6c50u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)255);
    // 0x1a6c54: 0x8fac003c  lw          $t4, 0x3C($sp)
    ctx->pc = 0x1a6c54u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a6c58: 0x10b4024  and         $t0, $t0, $t3
    ctx->pc = 0x1a6c58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 11));
    // 0x1a6c5c: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x1a6c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x1a6c60: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a6c60u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a6c64: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1a6c64u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x1a6c68: 0x8faf0038  lw          $t7, 0x38($sp)
    ctx->pc = 0x1a6c68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a6c6c: 0x18b6024  and         $t4, $t4, $t3
    ctx->pc = 0x1a6c6cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 11));
    // 0x1a6c70: 0x90490002  lbu         $t1, 0x2($v0)
    ctx->pc = 0x1a6c70u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a6c74: 0x90480003  lbu         $t0, 0x3($v0)
    ctx->pc = 0x1a6c74u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a6c78: 0x1ea7825  or          $t7, $t7, $t2
    ctx->pc = 0x1a6c78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
    // 0x1a6c7c: 0x94c00  sll         $t1, $t1, 16
    ctx->pc = 0x1a6c7cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x1a6c80: 0xafac003c  sw          $t4, 0x3C($sp)
    ctx->pc = 0x1a6c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 12));
    // 0x1a6c84: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a6c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a6c88: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x1a6c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x1a6c8c: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x1a6c8cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x1a6c90: 0x8faf003c  lw          $t7, 0x3C($sp)
    ctx->pc = 0x1a6c90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a6c94: 0x904c0000  lbu         $t4, 0x0($v0)
    ctx->pc = 0x1a6c94u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a6c98: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1a6c98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1a6c9c: 0xafaf003c  sw          $t7, 0x3C($sp)
    ctx->pc = 0x1a6c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 15));
    // 0x1a6ca0: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x1a6ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a6ca4: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a6ca4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a6ca8: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1a6ca8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1a6cac: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x1a6cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x1a6cb0: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a6cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a6cb4: 0x8fac0040  lw          $t4, 0x40($sp)
    ctx->pc = 0x1a6cb4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a6cb8: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a6cb8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a6cbc: 0x18b6024  and         $t4, $t4, $t3
    ctx->pc = 0x1a6cbcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 11));
    // 0x1a6cc0: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1a6cc0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x1a6cc4: 0x8fab003c  lw          $t3, 0x3C($sp)
    ctx->pc = 0x1a6cc4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a6cc8: 0x18d6024  and         $t4, $t4, $t5
    ctx->pc = 0x1a6cc8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 13));
    // 0x1a6ccc: 0x8faf0038  lw          $t7, 0x38($sp)
    ctx->pc = 0x1a6cccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a6cd0: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1a6cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1a6cd4: 0x16d5824  and         $t3, $t3, $t5
    ctx->pc = 0x1a6cd4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 13));
    // 0x1a6cd8: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1a6cd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1a6cdc: 0x1695825  or          $t3, $t3, $t1
    ctx->pc = 0x1a6cdcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 9));
    // 0x1a6ce0: 0x904c0003  lbu         $t4, 0x3($v0)
    ctx->pc = 0x1a6ce0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a6ce4: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a6ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a6ce8: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x1a6ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x1a6cec: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a6cecu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a6cf0: 0xafab003c  sw          $t3, 0x3C($sp)
    ctx->pc = 0x1a6cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 11));
    // 0x1a6cf4: 0x8fad0038  lw          $t5, 0x38($sp)
    ctx->pc = 0x1a6cf4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a6cf8: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a6cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a6cfc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a6cfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a6d00: 0x8fab0040  lw          $t3, 0x40($sp)
    ctx->pc = 0x1a6d00u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a6d04: 0x1a76825  or          $t5, $t5, $a3
    ctx->pc = 0x1a6d04u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 7));
    // 0x1a6d08: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1a6d08u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1a6d0c: 0x16e5825  or          $t3, $t3, $t6
    ctx->pc = 0x1a6d0cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 14));
    // 0x1a6d10: 0xafad0038  sw          $t5, 0x38($sp)
    ctx->pc = 0x1a6d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 13));
    // 0x1a6d14: 0x16f5824  and         $t3, $t3, $t7
    ctx->pc = 0x1a6d14u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
    // 0x1a6d18: 0x16c5825  or          $t3, $t3, $t4
    ctx->pc = 0x1a6d18u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 12));
    // 0x1a6d1c: 0x8fad003c  lw          $t5, 0x3C($sp)
    ctx->pc = 0x1a6d1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a6d20: 0x8fae0038  lw          $t6, 0x38($sp)
    ctx->pc = 0x1a6d20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a6d24: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1a6d24u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1a6d28: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x1a6d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x1a6d2c: 0x1c67025  or          $t6, $t6, $a2
    ctx->pc = 0x1a6d2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 6));
    // 0x1a6d30: 0x1a86825  or          $t5, $t5, $t0
    ctx->pc = 0x1a6d30u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 8));
    // 0x1a6d34: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x1a6d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
    // 0x1a6d38: 0xafad003c  sw          $t5, 0x3C($sp)
    ctx->pc = 0x1a6d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 13));
    // 0x1a6d3c: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a6d3cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a6d40: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1a6d40u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a6d44: 0x48ab1800  qmtc2.ni    $t3, $vf3
    ctx->pc = 0x1a6d44u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 11));
    // 0x1a6d48: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a6d48u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6d4c: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a6d4cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6d50: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a6d50u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6d54: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a6d54u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a6d58: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1a6d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6d5c: 0x27a70002  addiu       $a3, $sp, 0x2
    ctx->pc = 0x1a6d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x1a6d60: 0x27a80004  addiu       $t0, $sp, 0x4
    ctx->pc = 0x1a6d60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1a6d64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a6d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6d68: 0xc06b202  jal         func_1AC808
    ctx->pc = 0x1A6D68u;
    SET_GPR_U32(ctx, 31, 0x1A6D70u);
    ctx->pc = 0x1A6D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D68u;
    // 0x1a6d6c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC808u, 0x1A6D68u, 0x1A6D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6D70u;
label_1a6d70:
    // 0x1a6d70: 0x27a8000a  addiu       $t0, $sp, 0xA
    ctx->pc = 0x1a6d70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 10));
    // 0x1a6d74: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1a6d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6d78: 0x27a60006  addiu       $a2, $sp, 0x6
    ctx->pc = 0x1a6d78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 6));
    // 0x1a6d7c: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x1a6d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1a6d80: 0xc06b202  jal         func_1AC808
    ctx->pc = 0x1A6D80u;
    SET_GPR_U32(ctx, 31, 0x1A6D88u);
    ctx->pc = 0x1A6D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D80u;
    // 0x1a6d84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC808u, 0x1A6D80u, 0x1A6D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6D88u;
label_1a6d88:
    // 0x1a6d88: 0xc06954e  jal         func_1A5538
    ctx->pc = 0x1A6D88u;
    SET_GPR_U32(ctx, 31, 0x1A6D90u);
    ctx->pc = 0x1A6D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6D88u;
    // 0x1a6d8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5538u;
    goto label_1a5538;
    ctx->pc = 0x1A6D90u;
label_1a6d90:
    // 0x1a6d90: 0x87af000c  lh          $t7, 0xC($sp)
    ctx->pc = 0x1a6d90u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1a6d94: 0x87ad000e  lh          $t5, 0xE($sp)
    ctx->pc = 0x1a6d94u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x1a6d98: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1a6d98u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a6d9c: 0x448d1800  mtc1        $t5, $f3
    ctx->pc = 0x1a6d9cu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a6da0: 0x87ae0010  lh          $t6, 0x10($sp)
    ctx->pc = 0x1a6da0u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a6da4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a6da4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a6da8: 0x97ad0000  lhu         $t5, 0x0($sp)
    ctx->pc = 0x1a6da8u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6dac: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a6dacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a6db0: 0x448e2000  mtc1        $t6, $f4
    ctx->pc = 0x1a6db0u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1a6db4: 0x448d1000  mtc1        $t5, $f2
    ctx->pc = 0x1a6db4u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a6db8: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1a6db8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1a6dbc: 0x97ae0002  lhu         $t6, 0x2($sp)
    ctx->pc = 0x1a6dbcu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1a6dc0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a6dc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a6dc4: 0x97af0004  lhu         $t7, 0x4($sp)
    ctx->pc = 0x1a6dc4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a6dc8: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1a6dc8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6dcc: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x1a6dccu;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x1a6dd0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a6dd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a6dd4: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x1a6dd4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1a6dd8: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x1a6dd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1a6ddc: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1a6ddcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1a6de0: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1a6de0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a6de4: 0x4604a102  mul.s       $f4, $f20, $f4
    ctx->pc = 0x1a6de4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x1a6de8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a6de8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a6dec: 0x460010e4  .word       0x460010E4                   # cvt.w.s     $f3, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a6decu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1a6df0: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x1a6df0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x1a6df4: 0x440f1800  mfc1        $t7, $f3
    ctx->pc = 0x1a6df4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a6df8: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a6df8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a6dfc: 0x31ebffff  andi        $t3, $t7, 0xFFFF
    ctx->pc = 0x1a6dfcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x1a6e00: 0x460008e4  .word       0x460008E4                   # cvt.w.s     $f3, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a6e00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1a6e04: 0x256a4000  addiu       $t2, $t3, 0x4000
    ctx->pc = 0x1a6e04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1a6e08: 0x316c3fff  andi        $t4, $t3, 0x3FFF
    ctx->pc = 0x1a6e08u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a6e0c: 0x314f4000  andi        $t7, $t2, 0x4000
    ctx->pc = 0x1a6e0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16384);
    // 0x1a6e10: 0x440e1000  mfc1        $t6, $f2
    ctx->pc = 0x1a6e10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1a6e14: 0x440d1800  mfc1        $t5, $f3
    ctx->pc = 0x1a6e14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a6e18: 0x31c9ffff  andi        $t1, $t6, 0xFFFF
    ctx->pc = 0x1a6e18u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65535);
    // 0x1a6e1c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6E1Cu;
    {
        const bool branch_taken_0x1a6e1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E1Cu;
        // 0x1a6e20: 0x31a8ffff  andi        $t0, $t5, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6e1c) {
            ctx->pc = 0x1A6E2Cu;
            goto label_1a6e2c;
        }
    }
    ctx->pc = 0x1A6E24u;
    // 0x1a6e24: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a6e24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a6e28: 0x1ec6023  subu        $t4, $t7, $t4
    ctx->pc = 0x1a6e28u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_1a6e2c:
    // 0x1a6e2c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a6e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a6e30: 0xc7080  sll         $t6, $t4, 2
    ctx->pc = 0x1a6e30u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1a6e34: 0x25e77b40  addiu       $a3, $t7, 0x7B40
    ctx->pc = 0x1a6e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a6e38: 0x314d8000  andi        $t5, $t2, 0x8000
    ctx->pc = 0x1a6e38u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)32768);
    // 0x1a6e3c: 0x1c77021  addu        $t6, $t6, $a3
    ctx->pc = 0x1a6e3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x1a6e40: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a6e40u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a6e44: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a6e44u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a6e48: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a6e48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a6e4c: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1a6e4cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a6e50: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6E50u;
    {
        const bool branch_taken_0x1a6e50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E50u;
        // 0x1a6e54: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6e50) {
            ctx->pc = 0x1A6E60u;
            goto label_1a6e60;
        }
    }
    ctx->pc = 0x1A6E58u;
    // 0x1a6e58: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a6e58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a6e5c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a6e5cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a6e60:
    // 0x1a6e60: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a6e60u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a6e64: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a6e64u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a6e68: 0x1c77021  addu        $t6, $t6, $a3
    ctx->pc = 0x1a6e68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x1a6e6c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a6e6cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a6e70: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a6e70u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a6e74: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a6e74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a6e78: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a6e78u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a6e7c: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a6e7cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a6e80: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x1a6e80u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6e84: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x1a6e84u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a6e88: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x1a6e88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6e8c: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x1a6e8cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a6e90: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x1a6e90u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a6e94: 0x252d4000  addiu       $t5, $t1, 0x4000
    ctx->pc = 0x1a6e94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), 16384));
    // 0x1a6e98: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a6e98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a6e9c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6E9Cu;
    {
        const bool branch_taken_0x1a6e9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6E9Cu;
        // 0x1a6ea0: 0x312e3fff  andi        $t6, $t1, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6e9c) {
            ctx->pc = 0x1A6EACu;
            goto label_1a6eac;
        }
    }
    ctx->pc = 0x1A6EA4u;
    // 0x1a6ea4: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a6ea4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a6ea8: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a6ea8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a6eac:
    // 0x1a6eac: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a6eacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a6eb0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a6eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a6eb4: 0x25ea7b40  addiu       $t2, $t7, 0x7B40
    ctx->pc = 0x1a6eb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a6eb8: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a6eb8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a6ebc: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1a6ebcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1a6ec0: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a6ec0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a6ec4: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a6ec4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a6ec8: 0x312f4000  andi        $t7, $t1, 0x4000
    ctx->pc = 0x1a6ec8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)16384);
    // 0x1a6ecc: 0x312e3fff  andi        $t6, $t1, 0x3FFF
    ctx->pc = 0x1a6eccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)16383);
    // 0x1a6ed0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6ED0u;
    {
        const bool branch_taken_0x1a6ed0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6ED0u;
        // 0x1a6ed4: 0x18d5825  or          $t3, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ed0) {
            ctx->pc = 0x1A6EE0u;
            goto label_1a6ee0;
        }
    }
    ctx->pc = 0x1A6ED8u;
    // 0x1a6ed8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a6ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a6edc: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a6edcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a6ee0:
    // 0x1a6ee0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a6ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a6ee4: 0x312d8000  andi        $t5, $t1, 0x8000
    ctx->pc = 0x1a6ee4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)32768);
    // 0x1a6ee8: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1a6ee8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1a6eec: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a6eecu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a6ef0: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a6ef0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a6ef4: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a6ef4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a6ef8: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a6ef8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a6efc: 0x48ab0800  qmtc2.ni    $t3, $vf1
    ctx->pc = 0x1a6efcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 11));
    // 0x1a6f00: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x1a6f00u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6f04: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x1a6f04u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a6f08: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a6f08u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6f0c: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x1a6f0cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a6f10: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x1a6f10u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a6f14: 0x250d4000  addiu       $t5, $t0, 0x4000
    ctx->pc = 0x1a6f14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), 16384));
    // 0x1a6f18: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a6f18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a6f1c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6F1Cu;
    {
        const bool branch_taken_0x1a6f1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F1Cu;
        // 0x1a6f20: 0x310e3fff  andi        $t6, $t0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f1c) {
            ctx->pc = 0x1A6F2Cu;
            goto label_1a6f2c;
        }
    }
    ctx->pc = 0x1A6F24u;
    // 0x1a6f24: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a6f24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a6f28: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a6f28u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a6f2c:
    // 0x1a6f2c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a6f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a6f30: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a6f30u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a6f34: 0x25ea7b40  addiu       $t2, $t7, 0x7B40
    ctx->pc = 0x1a6f34u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a6f38: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a6f38u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a6f3c: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1a6f3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1a6f40: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a6f40u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a6f44: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a6f44u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a6f48: 0x310f4000  andi        $t7, $t0, 0x4000
    ctx->pc = 0x1a6f48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16384);
    // 0x1a6f4c: 0x310e3fff  andi        $t6, $t0, 0x3FFF
    ctx->pc = 0x1a6f4cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16383);
    // 0x1a6f50: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6F50u;
    {
        const bool branch_taken_0x1a6f50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F50u;
        // 0x1a6f54: 0x18d5825  or          $t3, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f50) {
            ctx->pc = 0x1A6F60u;
            goto label_1a6f60;
        }
    }
    ctx->pc = 0x1A6F58u;
    // 0x1a6f58: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a6f58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a6f5c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a6f5cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a6f60:
    // 0x1a6f60: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a6f60u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a6f64: 0x310d8000  andi        $t5, $t0, 0x8000
    ctx->pc = 0x1a6f64u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)32768);
    // 0x1a6f68: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1a6f68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1a6f6c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a6f6cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a6f70: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a6f70u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a6f74: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a6f74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a6f78: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a6f78u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a6f7c: 0x48ab0800  qmtc2.ni    $t3, $vf1
    ctx->pc = 0x1a6f7cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 11));
    // 0x1a6f80: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a6f80u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6f84: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x1a6f84u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a6f88: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1a6f88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6f8c: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1a6f8cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a6f90: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1a6f90u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a6f94: 0x1000fd96  b           . + 4 + (-0x26A << 2)
    ctx->pc = 0x1A6F94u;
    {
        const bool branch_taken_0x1a6f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F94u;
        // 0x1a6f98: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f94) {
            ctx->pc = 0x1A65F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a65f0;
        }
    }
    ctx->pc = 0x1A6F9Cu;
label_1a6f9c:
    // 0x1a6f9c: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a6f9cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a6fa0: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a6fa0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6fa4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a6fa4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a6fa8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a6fa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a6fac: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a6facu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a6fb0: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1a6fb0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a6fb4: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a6fb4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a6fb8: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a6fb8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a6fbc: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a6fbcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6fc0: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a6fc0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6fc4: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a6fc4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6fc8: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a6fc8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a6fcc: 0x1000fd88  b           . + 4 + (-0x278 << 2)
    ctx->pc = 0x1A6FCCu;
    {
        const bool branch_taken_0x1a6fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6FCCu;
        // 0x1a6fd0: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6fcc) {
            ctx->pc = 0x1A65F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a65f0;
        }
    }
    ctx->pc = 0x1A6FD4u;
label_1a6fd4:
    // 0x1a6fd4: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a6fd4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a6fd8: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a6fd8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6fdc: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x1a6fdcu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a6fe0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a6fe0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a6fe4: 0x440d1000  mfc1        $t5, $f2
    ctx->pc = 0x1a6fe4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a6fe8: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a6fe8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a6fec: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1a6fecu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a6ff0: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a6ff0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a6ff4: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a6ff4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6ff8: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a6ff8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a6ffc: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a6ffcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7000: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a7000u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a7004: 0x1000fd7a  b           . + 4 + (-0x286 << 2)
    ctx->pc = 0x1A7004u;
    {
        const bool branch_taken_0x1a7004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7004u;
        // 0x1a7008: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7004) {
            ctx->pc = 0x1A65F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a65f0;
        }
    }
    ctx->pc = 0x1A700Cu;
label_1a700c:
    // 0x1a700c: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a700cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a7010: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a7010u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7014: 0x448f1800  mtc1        $t7, $f3
    ctx->pc = 0x1a7014u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a7018: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a7018u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a701c: 0x440d1800  mfc1        $t5, $f3
    ctx->pc = 0x1a701cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a7020: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a7020u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a7024: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a7024u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a7028: 0x48ad1800  qmtc2.ni    $t5, $vf3
    ctx->pc = 0x1a7028u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a702c: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a702cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7030: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a7030u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7034: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a7034u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7038: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a7038u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a703c: 0x1000fd6c  b           . + 4 + (-0x294 << 2)
    ctx->pc = 0x1A703Cu;
    {
        const bool branch_taken_0x1a703c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A703Cu;
        // 0x1a7040: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a703c) {
            ctx->pc = 0x1A65F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a65f0;
        }
    }
    ctx->pc = 0x1A7044u;
label_1a7044:
    // 0x1a7044: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x1a7044u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a7048: 0x2405ff00  addiu       $a1, $zero, -0x100
    ctx->pc = 0x1a7048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a704c: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a704cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a7050: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x1a7050u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x1a7054: 0x92c60001  lbu         $a2, 0x1($s6)
    ctx->pc = 0x1a7054u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a7058: 0x1054024  and         $t0, $t0, $a1
    ctx->pc = 0x1a7058u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 5));
    // 0x1a705c: 0x8fab0044  lw          $t3, 0x44($sp)
    ctx->pc = 0x1a705cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a7060: 0x354a00ff  ori         $t2, $t2, 0xFF
    ctx->pc = 0x1a7060u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)255);
    // 0x1a7064: 0xafa80058  sw          $t0, 0x58($sp)
    ctx->pc = 0x1a7064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 8));
    // 0x1a7068: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x1a7068u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1a706c: 0x1655824  and         $t3, $t3, $a1
    ctx->pc = 0x1a706cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 5));
    // 0x1a7070: 0x8fac004c  lw          $t4, 0x4C($sp)
    ctx->pc = 0x1a7070u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a7074: 0x92c20002  lbu         $v0, 0x2($s6)
    ctx->pc = 0x1a7074u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a7078: 0x1856024  and         $t4, $t4, $a1
    ctx->pc = 0x1a7078u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 5));
    // 0x1a707c: 0x8fad0050  lw          $t5, 0x50($sp)
    ctx->pc = 0x1a707cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a7080: 0xafab0044  sw          $t3, 0x44($sp)
    ctx->pc = 0x1a7080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 11));
    // 0x1a7084: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a7084u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a7088: 0x1a56824  and         $t5, $t5, $a1
    ctx->pc = 0x1a7088u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 5));
    // 0x1a708c: 0x92d80003  lbu         $t8, 0x3($s6)
    ctx->pc = 0x1a708cu;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a7090: 0x8fab0054  lw          $t3, 0x54($sp)
    ctx->pc = 0x1a7090u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a7094: 0xafac004c  sw          $t4, 0x4C($sp)
    ctx->pc = 0x1a7094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 12));
    // 0x1a7098: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1a7098u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1a709c: 0x1655824  and         $t3, $t3, $a1
    ctx->pc = 0x1a709cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 5));
    // 0x1a70a0: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x1a70a0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a70a4: 0x8fac0044  lw          $t4, 0x44($sp)
    ctx->pc = 0x1a70a4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a70a8: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x1a70a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x1a70ac: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x1a70acu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1a70b0: 0x93c80001  lbu         $t0, 0x1($fp)
    ctx->pc = 0x1a70b0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a70b4: 0x93c30002  lbu         $v1, 0x2($fp)
    ctx->pc = 0x1a70b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a70b8: 0x84200  sll         $t0, $t0, 8
    ctx->pc = 0x1a70b8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x1a70bc: 0xafab0054  sw          $t3, 0x54($sp)
    ctx->pc = 0x1a70bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 11));
    // 0x1a70c0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1a70c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1a70c4: 0x92d90000  lbu         $t9, 0x0($s6)
    ctx->pc = 0x1a70c4u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a70c8: 0x93d00003  lbu         $s0, 0x3($fp)
    ctx->pc = 0x1a70c8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a70cc: 0x8fab0050  lw          $t3, 0x50($sp)
    ctx->pc = 0x1a70ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a70d0: 0xafac0044  sw          $t4, 0x44($sp)
    ctx->pc = 0x1a70d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 12));
    // 0x1a70d4: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1a70d4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1a70d8: 0x16f5825  or          $t3, $t3, $t7
    ctx->pc = 0x1a70d8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
    // 0x1a70dc: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x1a70dcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x1a70e0: 0x92cd0001  lbu         $t5, 0x1($s6)
    ctx->pc = 0x1a70e0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a70e4: 0x92ce0002  lbu         $t6, 0x2($s6)
    ctx->pc = 0x1a70e4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a70e8: 0x1a00011  mthi        $t5
    ctx->pc = 0x1a70e8u;
    ctx->hi = GPR_U64(ctx, 13);
    // 0x1a70ec: 0xafab0050  sw          $t3, 0x50($sp)
    ctx->pc = 0x1a70ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 11));
    // 0x1a70f0: 0x1c00013  mtlo        $t6
    ctx->pc = 0x1a70f0u;
    ctx->lo = GPR_U64(ctx, 14);
    // 0x1a70f4: 0x8fad0054  lw          $t5, 0x54($sp)
    ctx->pc = 0x1a70f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a70f8: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x1a70f8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a70fc: 0x92cc0003  lbu         $t4, 0x3($s6)
    ctx->pc = 0x1a70fcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a7100: 0x93c90001  lbu         $t1, 0x1($fp)
    ctx->pc = 0x1a7100u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a7104: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1a7104u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1a7108: 0x93c70002  lbu         $a3, 0x2($fp)
    ctx->pc = 0x1a7108u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a710c: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1a710cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1a7110: 0x71800011  mthi1       $t4
    ctx->pc = 0x1a7110u;
    ctx->hi1 = GPR_U64(ctx, 12);
    // 0x1a7114: 0x8fab004c  lw          $t3, 0x4C($sp)
    ctx->pc = 0x1a7114u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a7118: 0xafad0054  sw          $t5, 0x54($sp)
    ctx->pc = 0x1a7118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 13));
    // 0x1a711c: 0x94a00  sll         $t1, $t1, 8
    ctx->pc = 0x1a711cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x1a7120: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1a7120u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1a7124: 0x92cc0000  lbu         $t4, 0x0($s6)
    ctx->pc = 0x1a7124u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a7128: 0x93c40003  lbu         $a0, 0x3($fp)
    ctx->pc = 0x1a7128u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a712c: 0x16c5825  or          $t3, $t3, $t4
    ctx->pc = 0x1a712cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 12));
    // 0x1a7130: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a7130u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a7134: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1a7134u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1a7138: 0x8fac0058  lw          $t4, 0x58($sp)
    ctx->pc = 0x1a7138u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a713c: 0x93ce0000  lbu         $t6, 0x0($fp)
    ctx->pc = 0x1a713cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a7140: 0x16a5824  and         $t3, $t3, $t2
    ctx->pc = 0x1a7140u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 10));
    // 0x1a7144: 0x93cd0001  lbu         $t5, 0x1($fp)
    ctx->pc = 0x1a7144u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a7148: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a7148u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a714c: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x1a714cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1a7150: 0x71e00013  mtlo1       $t7
    ctx->pc = 0x1a7150u;
    ctx->lo1 = GPR_U64(ctx, 15);
    // 0x1a7154: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x1a7154u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a7158: 0x18a6024  and         $t4, $t4, $t2
    ctx->pc = 0x1a7158u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 10));
    // 0x1a715c: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x1a715cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x1a7160: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x1a7160u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1a7164: 0x1ca7024  and         $t6, $t6, $t2
    ctx->pc = 0x1a7164u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 10));
    // 0x1a7168: 0xafae0044  sw          $t6, 0x44($sp)
    ctx->pc = 0x1a7168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 14));
    // 0x1a716c: 0xafab004c  sw          $t3, 0x4C($sp)
    ctx->pc = 0x1a716cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 11));
    // 0x1a7170: 0x3c0eff00  lui         $t6, 0xFF00
    ctx->pc = 0x1a7170u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65280 << 16));
    // 0x1a7174: 0xafac0058  sw          $t4, 0x58($sp)
    ctx->pc = 0x1a7174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
    // 0x1a7178: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a7178u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a717c: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x1a717cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a7180: 0x92cc0002  lbu         $t4, 0x2($s6)
    ctx->pc = 0x1a7180u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a7184: 0x8fab0054  lw          $t3, 0x54($sp)
    ctx->pc = 0x1a7184u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a7188: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x1a7188u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x1a718c: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x1a718cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x1a7190: 0xc6400  sll         $t4, $t4, 16
    ctx->pc = 0x1a7190u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1a7194: 0x16a5824  and         $t3, $t3, $t2
    ctx->pc = 0x1a7194u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 10));
    // 0x1a7198: 0xafab0054  sw          $t3, 0x54($sp)
    ctx->pc = 0x1a7198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 11));
    // 0x1a719c: 0x8faf0044  lw          $t7, 0x44($sp)
    ctx->pc = 0x1a719cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a71a0: 0x93cb0002  lbu         $t3, 0x2($fp)
    ctx->pc = 0x1a71a0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a71a4: 0x1e67825  or          $t7, $t7, $a2
    ctx->pc = 0x1a71a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 6));
    // 0x1a71a8: 0xafaf0044  sw          $t7, 0x44($sp)
    ctx->pc = 0x1a71a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
    // 0x1a71ac: 0xb5c00  sll         $t3, $t3, 16
    ctx->pc = 0x1a71acu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x1a71b0: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x1a71b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a71b4: 0x70007812  mflo1       $t7
    ctx->pc = 0x1a71b4u;
    SET_GPR_U64(ctx, 15, ctx->lo1);
    // 0x1a71b8: 0xcf3025  or          $a2, $a2, $t7
    ctx->pc = 0x1a71b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    // 0x1a71bc: 0xafa6004c  sw          $a2, 0x4C($sp)
    ctx->pc = 0x1a71bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 6));
    // 0x1a71c0: 0x8faf0058  lw          $t7, 0x58($sp)
    ctx->pc = 0x1a71c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a71c4: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x1a71c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a71c8: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1a71c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1a71cc: 0xc83025  or          $a2, $a2, $t0
    ctx->pc = 0x1a71ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x1a71d0: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a71d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a71d4: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x1a71d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a71d8: 0xafa60050  sw          $a2, 0x50($sp)
    ctx->pc = 0x1a71d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    // 0x1a71dc: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x1a71dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x1a71e0: 0xafa80054  sw          $t0, 0x54($sp)
    ctx->pc = 0x1a71e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 8));
    // 0x1a71e4: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x1a71e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a71e8: 0x92c90003  lbu         $t1, 0x3($s6)
    ctx->pc = 0x1a71e8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a71ec: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x1a71ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a71f0: 0xce3024  and         $a2, $a2, $t6
    ctx->pc = 0x1a71f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x1a71f4: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x1a71f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x1a71f8: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x1a71f8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x1a71fc: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1a71fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1a7200: 0x93cd0003  lbu         $t5, 0x3($fp)
    ctx->pc = 0x1a7200u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a7204: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x1a7204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a7208: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x1a7208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
    // 0x1a720c: 0xd6e00  sll         $t5, $t5, 24
    ctx->pc = 0x1a720cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x1a7210: 0xafa8004c  sw          $t0, 0x4C($sp)
    ctx->pc = 0x1a7210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 8));
    // 0x1a7214: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a7214u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a7218: 0x8fa60054  lw          $a2, 0x54($sp)
    ctx->pc = 0x1a7218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a721c: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x1a721cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a7220: 0xce3024  and         $a2, $a2, $t6
    ctx->pc = 0x1a7220u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x1a7224: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x1a7224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x1a7228: 0xafa60054  sw          $a2, 0x54($sp)
    ctx->pc = 0x1a7228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 6));
    // 0x1a722c: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x1a722cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x1a7230: 0xafa80044  sw          $t0, 0x44($sp)
    ctx->pc = 0x1a7230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 8));
    // 0x1a7234: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a7234u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a7238: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x1a7238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a723c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a723cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a7240: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x1a7240u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a7244: 0xcc3025  or          $a2, $a2, $t4
    ctx->pc = 0x1a7244u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 12));
    // 0x1a7248: 0xafa6004c  sw          $a2, 0x4C($sp)
    ctx->pc = 0x1a7248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 6));
    // 0x1a724c: 0x1034025  or          $t0, $t0, $v1
    ctx->pc = 0x1a724cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x1a7250: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x1a7250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
    // 0x1a7254: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x1a7254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a7258: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x1a7258u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a725c: 0xcb3025  or          $a2, $a2, $t3
    ctx->pc = 0x1a725cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 11));
    // 0x1a7260: 0x8fac0054  lw          $t4, 0x54($sp)
    ctx->pc = 0x1a7260u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a7264: 0x8fab004c  lw          $t3, 0x4C($sp)
    ctx->pc = 0x1a7264u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a7268: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a7268u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a726c: 0xafa80044  sw          $t0, 0x44($sp)
    ctx->pc = 0x1a726cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 8));
    // 0x1a7270: 0x1876025  or          $t4, $t4, $a3
    ctx->pc = 0x1a7270u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 7));
    // 0x1a7274: 0x16f5824  and         $t3, $t3, $t7
    ctx->pc = 0x1a7274u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
    // 0x1a7278: 0xafac0054  sw          $t4, 0x54($sp)
    ctx->pc = 0x1a7278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 12));
    // 0x1a727c: 0xafab004c  sw          $t3, 0x4C($sp)
    ctx->pc = 0x1a727cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 11));
    // 0x1a7280: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a7280u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a7284: 0xafa60058  sw          $a2, 0x58($sp)
    ctx->pc = 0x1a7284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 6));
    // 0x1a7288: 0x186600  sll         $t4, $t8, 24
    ctx->pc = 0x1a7288u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 24), 24));
    // 0x1a728c: 0x8fab0044  lw          $t3, 0x44($sp)
    ctx->pc = 0x1a728cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a7290: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x1a7290u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a7294: 0x16c5825  or          $t3, $t3, $t4
    ctx->pc = 0x1a7294u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 12));
    // 0x1a7298: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x1a7298u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a729c: 0x448b2000  mtc1        $t3, $f4
    ctx->pc = 0x1a729cu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1a72a0: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a72a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a72a4: 0xafab0044  sw          $t3, 0x44($sp)
    ctx->pc = 0x1a72a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 11));
    // 0x1a72a8: 0xd03025  or          $a2, $a2, $s0
    ctx->pc = 0x1a72a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 16));
    // 0x1a72ac: 0xafa60050  sw          $a2, 0x50($sp)
    ctx->pc = 0x1a72acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    // 0x1a72b0: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a72b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a72b4: 0x8fab0048  lw          $t3, 0x48($sp)
    ctx->pc = 0x1a72b4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a72b8: 0x1044025  or          $t0, $t0, $a0
    ctx->pc = 0x1a72b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 4));
    // 0x1a72bc: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x1a72bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a72c0: 0x1655824  and         $t3, $t3, $a1
    ctx->pc = 0x1a72c0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 5));
    // 0x1a72c4: 0x8fac004c  lw          $t4, 0x4C($sp)
    ctx->pc = 0x1a72c4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a72c8: 0x1795825  or          $t3, $t3, $t9
    ctx->pc = 0x1a72c8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 25));
    // 0x1a72cc: 0xafa80054  sw          $t0, 0x54($sp)
    ctx->pc = 0x1a72ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 8));
    // 0x1a72d0: 0xcd3025  or          $a2, $a2, $t5
    ctx->pc = 0x1a72d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 13));
    // 0x1a72d4: 0x16a5824  and         $t3, $t3, $t2
    ctx->pc = 0x1a72d4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 10));
    // 0x1a72d8: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x1a72d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x1a72dc: 0x1896025  or          $t4, $t4, $t1
    ctx->pc = 0x1a72dcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 9));
    // 0x1a72e0: 0xafa60058  sw          $a2, 0x58($sp)
    ctx->pc = 0x1a72e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 6));
    // 0x1a72e4: 0x8fad0050  lw          $t5, 0x50($sp)
    ctx->pc = 0x1a72e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a72e8: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x1a72e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a72ec: 0x3010  mfhi        $a2
    ctx->pc = 0x1a72ecu;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x1a72f0: 0x8fab0058  lw          $t3, 0x58($sp)
    ctx->pc = 0x1a72f0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a72f4: 0x448c2800  mtc1        $t4, $f5
    ctx->pc = 0x1a72f4u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1a72f8: 0xafac004c  sw          $t4, 0x4C($sp)
    ctx->pc = 0x1a72f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 12));
    // 0x1a72fc: 0x448d1000  mtc1        $t5, $f2
    ctx->pc = 0x1a72fcu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a7300: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1a7300u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a7304: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1a7304u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a7308: 0x66a00  sll         $t5, $a2, 8
    ctx->pc = 0x1a7308u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1a730c: 0x8fac0048  lw          $t4, 0x48($sp)
    ctx->pc = 0x1a730cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a7310: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x1a7310u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x1a7314: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x1a7314u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x1a7318: 0x3012  mflo        $a2
    ctx->pc = 0x1a7318u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1a731c: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x1a731cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x1a7320: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x1a7320u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a7324: 0x66c00  sll         $t5, $a2, 16
    ctx->pc = 0x1a7324u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1a7328: 0x18e6024  and         $t4, $t4, $t6
    ctx->pc = 0x1a7328u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x1a732c: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x1a732cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a7330: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x1a7330u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x1a7334: 0x70004010  mfhi1       $t0
    ctx->pc = 0x1a7334u;
    SET_GPR_U64(ctx, 8, ctx->hi1);
    // 0x1a7338: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1a7338u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1a733c: 0x87600  sll         $t6, $t0, 24
    ctx->pc = 0x1a733cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x1a7340: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1a7340u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1a7344: 0x18f6024  and         $t4, $t4, $t7
    ctx->pc = 0x1a7344u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x1a7348: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x1a7348u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1a734c: 0x46022080  add.s       $f2, $f4, $f2
    ctx->pc = 0x1a734cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x1a7350: 0x448c1800  mtc1        $t4, $f3
    ctx->pc = 0x1a7350u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a7354: 0x46002800  add.s       $f0, $f5, $f0
    ctx->pc = 0x1a7354u;
    ctx->f[0] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
    // 0x1a7358: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x1a7358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x1a735c: 0x46011840  add.s       $f1, $f3, $f1
    ctx->pc = 0x1a735cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x1a7360: 0x440c1000  mfc1        $t4, $f2
    ctx->pc = 0x1a7360u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1a7364: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1a7364u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1a7368: 0x440d0800  mfc1        $t5, $f1
    ctx->pc = 0x1a7368u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a736c: 0x48ac0800  qmtc2.ni    $t4, $vf1
    ctx->pc = 0x1a736cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x1a7370: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1a7370u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a7374: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a7374u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a7378: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a7378u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a737c: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a737cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7380: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a7380u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7384: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a7384u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a7388: 0x1000fc99  b           . + 4 + (-0x367 << 2)
    ctx->pc = 0x1A7388u;
    {
        const bool branch_taken_0x1a7388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7388u;
        // 0x1a738c: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7388) {
            ctx->pc = 0x1A65F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a65f0;
        }
    }
    ctx->pc = 0x1A7390u;
label_1a7390:
    // 0x1a7390: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1a7390u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a7394: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1a7394u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a7398: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1a7398u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a739c: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1a739cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a73a0: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1a73a0u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a73a4: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1a73a4u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a73a8: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1a73a8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a73ac: 0x1000fc96  b           . + 4 + (-0x36A << 2)
    ctx->pc = 0x1A73ACu;
    {
        const bool branch_taken_0x1a73ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A73B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A73ACu;
        // 0x1a73b0: 0x92af0001  lbu         $t7, 0x1($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a73ac) {
            ctx->pc = 0x1A6608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6608;
        }
    }
    ctx->pc = 0x1A73B4u;
    // 0x1a73b4: 0x0  nop
    ctx->pc = 0x1a73b4u;
    // NOP
    // 0x1a73b8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1a73b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1a73bc: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x1a73bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x1a73c0: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x1a73c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x1a73c4: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x1a73c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x1a73c8: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1a73c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a73cc: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x1a73ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x1a73d0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1a73d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a73d4: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x1a73d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x1a73d8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1a73d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a73dc: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x1a73dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x1a73e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1a73e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a73e4: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x1a73e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x1a73e8: 0xffb700a8  sd          $s7, 0xA8($sp)
    ctx->pc = 0x1a73e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 23));
    // 0x1a73ec: 0xffbe00b0  sd          $fp, 0xB0($sp)
    ctx->pc = 0x1a73ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 30));
    // 0x1a73f0: 0xffbf00b8  sd          $ra, 0xB8($sp)
    ctx->pc = 0x1a73f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 31));
    // 0x1a73f4: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x1a73f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1a73f8: 0xc068490  jal         func_1A1240
    ctx->pc = 0x1A73F8u;
    SET_GPR_U32(ctx, 31, 0x1A7400u);
    ctx->pc = 0x1A73FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A73F8u;
    // 0x1a73fc: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x1A73F8u, 0x1A7400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7400u;
label_1a7400:
    // 0x1a7400: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1a7400u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a7404: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1a7404u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a7408: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1a7408u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a740c: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1a740cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a7410: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1a7410u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a7414: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1a7414u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a7418: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1a7418u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a741c: 0x8e95000c  lw          $s5, 0xC($s4)
    ctx->pc = 0x1a741cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1a7420: 0x92af0001  lbu         $t7, 0x1($s5)
    ctx->pc = 0x1a7420u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x1a7424: 0x92ae0000  lbu         $t6, 0x0($s5)
    ctx->pc = 0x1a7424u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1a7428: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a7428u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a742c: 0x1cf3025  or          $a2, $t6, $t7
    ctx->pc = 0x1a742cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a7430: 0x6bc00  sll         $s7, $a2, 16
    ctx->pc = 0x1a7430u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1a7434: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1a7434u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1a7438: 0x17bc03  sra         $s7, $s7, 16
    ctx->pc = 0x1a7438u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 23), 16));
    // 0x1a743c: 0x12ef003d  beq         $s7, $t7, . + 4 + (0x3D << 2)
    ctx->pc = 0x1A743Cu;
    {
        const bool branch_taken_0x1a743c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 15));
        ctx->pc = 0x1A7440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A743Cu;
        // 0x1a7440: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a743c) {
            ctx->pc = 0x1A7534u;
            goto label_1a7534;
        }
    }
    ctx->pc = 0x1A7444u;
label_1a7444:
    // 0x1a7444: 0x12ef03b2  beq         $s7, $t7, . + 4 + (0x3B2 << 2)
    ctx->pc = 0x1A7444u;
    {
        const bool branch_taken_0x1a7444 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 15));
        ctx->pc = 0x1A7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7444u;
        // 0x1a7448: 0x26b50002  addiu       $s5, $s5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7444) {
            ctx->pc = 0x1A8310u;
            goto label_1a8310;
        }
    }
    ctx->pc = 0x1A744Cu;
    // 0x1a744c: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x1a744cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1a7450: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a7450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7454: 0xc069076  jal         func_1A41D8
    ctx->pc = 0x1A7454u;
    SET_GPR_U32(ctx, 31, 0x1A745Cu);
    ctx->pc = 0x1A7458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7454u;
    // 0x1a7458: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A41D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A41D8u, 0x1A7454u, 0x1A745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A745Cu;
label_1a745c:
    // 0x1a745c: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1A745Cu;
    {
        const bool branch_taken_0x1a745c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A745Cu;
        // 0x1a7460: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a745c) {
            ctx->pc = 0x1A7510u;
            goto label_1a7510;
        }
    }
    ctx->pc = 0x1A7464u;
    // 0x1a7464: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x1a7464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1a7468: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a7468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a746c: 0xc069076  jal         func_1A41D8
    ctx->pc = 0x1A746Cu;
    SET_GPR_U32(ctx, 31, 0x1A7474u);
    ctx->pc = 0x1A7470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A746Cu;
    // 0x1a7470: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A41D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A41D8u, 0x1A746Cu, 0x1A7474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7474u;
label_1a7474:
    // 0x1a7474: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1A7474u;
    {
        const bool branch_taken_0x1a7474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7474u;
        // 0x1a7478: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7474) {
            ctx->pc = 0x1A7510u;
            goto label_1a7510;
        }
    }
    ctx->pc = 0x1A747Cu;
    // 0x1a747c: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x1a747cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1a7480: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a7480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7484: 0xc069020  jal         func_1A4080
    ctx->pc = 0x1A7484u;
    SET_GPR_U32(ctx, 31, 0x1A748Cu);
    ctx->pc = 0x1A7488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7484u;
    // 0x1a7488: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4080u, 0x1A7484u, 0x1A748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A748Cu;
label_1a748c:
    // 0x1a748c: 0x8e8e0008  lw          $t6, 0x8($s4)
    ctx->pc = 0x1a748cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1a7490: 0x176900  sll         $t5, $s7, 4
    ctx->pc = 0x1a7490u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x1a7494: 0x177880  sll         $t7, $s7, 2
    ctx->pc = 0x1a7494u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x1a7498: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1a7498u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1a749c: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1a749cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1a74a0: 0x91cd0004  lbu         $t5, 0x4($t6)
    ctx->pc = 0x1a74a0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1a74a4: 0x2dae0010  sltiu       $t6, $t5, 0x10
    ctx->pc = 0x1a74a4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1a74a8: 0x11c00013  beqz        $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A74A8u;
    {
        const bool branch_taken_0x1a74a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A74ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A74A8u;
        // 0x1a74ac: 0xc5f40000  lwc1        $f20, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a74a8) {
            ctx->pc = 0x1A74F8u;
            goto label_1a74f8;
        }
    }
    ctx->pc = 0x1A74B0u;
    // 0x1a74b0: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1a74b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1a74b4: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1a74b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1a74b8: 0x25cec548  addiu       $t6, $t6, -0x3AB8
    ctx->pc = 0x1a74b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294952264));
    // 0x1a74bc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a74bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a74c0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a74c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a74c4: 0x1a00008  jr          $t5
    ctx->pc = 0x1A74C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A74CCu: goto label_1a74cc;
            case 0x1A74F8u: goto label_1a74f8;
            case 0x1A7570u: goto label_1a7570;
            case 0x1A75A4u: goto label_1a75a4;
            case 0x1A75D8u: goto label_1a75d8;
            case 0x1A7950u: goto label_1a7950;
            case 0x1A79F0u: goto label_1a79f0;
            case 0x1A7A90u: goto label_1a7a90;
            case 0x1A7B30u: goto label_1a7b30;
            case 0x1A7EECu: goto label_1a7eec;
            case 0x1A7F24u: goto label_1a7f24;
            case 0x1A7F5Cu: goto label_1a7f5c;
            case 0x1A7F94u: goto label_1a7f94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A74C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A74CCu;
label_1a74cc:
    // 0x1a74cc: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a74ccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a74d0: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a74d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a74d4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a74d4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a74d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a74d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a74dc: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a74dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a74e0: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1a74e0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a74e4: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a74e4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a74e8: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a74e8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a74ec: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a74ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a74f0: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a74f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a74f4: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a74f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
label_1a74f8:
    // 0x1a74f8: 0x177980  sll         $t7, $s7, 6
    ctx->pc = 0x1a74f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
label_1a74fc:
    // 0x1a74fc: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x1a74fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x1a7500: 0xf9fc0000  sqc2        $vf28, 0x0($t7)
    ctx->pc = 0x1a7500u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1a7504: 0xf9fd0010  sqc2        $vf29, 0x10($t7)
    ctx->pc = 0x1a7504u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1a7508: 0xf9fe0020  sqc2        $vf30, 0x20($t7)
    ctx->pc = 0x1a7508u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1a750c: 0xf9ff0030  sqc2        $vf31, 0x30($t7)
    ctx->pc = 0x1a750cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 48), _mm_castps_si128(ctx->vu0_vf[31]));
label_1a7510:
    // 0x1a7510: 0x92af0001  lbu         $t7, 0x1($s5)
    ctx->pc = 0x1a7510u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
label_1a7514:
    // 0x1a7514: 0x92ae0000  lbu         $t6, 0x0($s5)
    ctx->pc = 0x1a7514u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1a7518: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a7518u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a751c: 0x1cf3025  or          $a2, $t6, $t7
    ctx->pc = 0x1a751cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a7520: 0x6bc00  sll         $s7, $a2, 16
    ctx->pc = 0x1a7520u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1a7524: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1a7524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1a7528: 0x17bc03  sra         $s7, $s7, 16
    ctx->pc = 0x1a7528u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 23), 16));
    // 0x1a752c: 0x16efffc5  bne         $s7, $t7, . + 4 + (-0x3B << 2)
    ctx->pc = 0x1A752Cu;
    {
        const bool branch_taken_0x1a752c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 15));
        ctx->pc = 0x1A7530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A752Cu;
        // 0x1a7530: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a752c) {
            ctx->pc = 0x1A7444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7444;
        }
    }
    ctx->pc = 0x1A7534u;
label_1a7534:
    // 0x1a7534: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x1A7534u;
    SET_GPR_U32(ctx, 31, 0x1A753Cu);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x1A7534u, 0x1A753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A753Cu;
label_1a753c:
    // 0x1a753c: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x1a753cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a7540: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x1a7540u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1a7544: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x1a7544u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a7548: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x1a7548u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a754c: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x1a754cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a7550: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x1a7550u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1a7554: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x1a7554u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a7558: 0xdfb700a8  ld          $s7, 0xA8($sp)
    ctx->pc = 0x1a7558u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1a755c: 0xdfbe00b0  ld          $fp, 0xB0($sp)
    ctx->pc = 0x1a755cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a7560: 0xdfbf00b8  ld          $ra, 0xB8($sp)
    ctx->pc = 0x1a7560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1a7564: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x1a7564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a7568: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7568u;
        // 0x1a756c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7570u;
label_1a7570:
    // 0x1a7570: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a7570u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a7574: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a7574u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a7578: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x1a7578u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a757c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a757cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a7580: 0x440d1000  mfc1        $t5, $f2
    ctx->pc = 0x1a7580u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a7584: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a7584u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a7588: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1a7588u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a758c: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a758cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a7590: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a7590u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a7594: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a7594u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a7598: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a7598u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a759c: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x1A759Cu;
    {
        const bool branch_taken_0x1a759c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A75A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A759Cu;
        // 0x1a75a0: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a759c) {
            ctx->pc = 0x1A74FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a74fc;
        }
    }
    ctx->pc = 0x1A75A4u;
label_1a75a4:
    // 0x1a75a4: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a75a4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a75a8: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a75a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a75ac: 0x448f1800  mtc1        $t7, $f3
    ctx->pc = 0x1a75acu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a75b0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a75b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a75b4: 0x440d1800  mfc1        $t5, $f3
    ctx->pc = 0x1a75b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a75b8: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a75b8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a75bc: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a75bcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a75c0: 0x48ad1800  qmtc2.ni    $t5, $vf3
    ctx->pc = 0x1a75c0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a75c4: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a75c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a75c8: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a75c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a75cc: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a75ccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a75d0: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1A75D0u;
    {
        const bool branch_taken_0x1a75d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A75D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A75D0u;
        // 0x1a75d4: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a75d0) {
            ctx->pc = 0x1A74FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a74fc;
        }
    }
    ctx->pc = 0x1A75D8u;
label_1a75d8:
    // 0x1a75d8: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x1a75d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a75dc: 0x2405ff00  addiu       $a1, $zero, -0x100
    ctx->pc = 0x1a75dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a75e0: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a75e0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a75e4: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x1a75e4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x1a75e8: 0x92c60001  lbu         $a2, 0x1($s6)
    ctx->pc = 0x1a75e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a75ec: 0x1054024  and         $t0, $t0, $a1
    ctx->pc = 0x1a75ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 5));
    // 0x1a75f0: 0x8fac0020  lw          $t4, 0x20($sp)
    ctx->pc = 0x1a75f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a75f4: 0x354a00ff  ori         $t2, $t2, 0xFF
    ctx->pc = 0x1a75f4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)255);
    // 0x1a75f8: 0xafa80034  sw          $t0, 0x34($sp)
    ctx->pc = 0x1a75f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 8));
    // 0x1a75fc: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x1a75fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1a7600: 0x1856024  and         $t4, $t4, $a1
    ctx->pc = 0x1a7600u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 5));
    // 0x1a7604: 0x8fad0028  lw          $t5, 0x28($sp)
    ctx->pc = 0x1a7604u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a7608: 0x92c20002  lbu         $v0, 0x2($s6)
    ctx->pc = 0x1a7608u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a760c: 0x1a56824  and         $t5, $t5, $a1
    ctx->pc = 0x1a760cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 5));
    // 0x1a7610: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x1a7610u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a7614: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x1a7614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x1a7618: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a7618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a761c: 0x1054024  and         $t0, $t0, $a1
    ctx->pc = 0x1a761cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 5));
    // 0x1a7620: 0x92d90003  lbu         $t9, 0x3($s6)
    ctx->pc = 0x1a7620u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a7624: 0x8fac0030  lw          $t4, 0x30($sp)
    ctx->pc = 0x1a7624u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a7628: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x1a7628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x1a762c: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1a762cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1a7630: 0x1856024  and         $t4, $t4, $a1
    ctx->pc = 0x1a7630u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 5));
    // 0x1a7634: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x1a7634u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a7638: 0xafa8002c  sw          $t0, 0x2C($sp)
    ctx->pc = 0x1a7638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    // 0x1a763c: 0x93c80001  lbu         $t0, 0x1($fp)
    ctx->pc = 0x1a763cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a7640: 0x93c30002  lbu         $v1, 0x2($fp)
    ctx->pc = 0x1a7640u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a7644: 0x84200  sll         $t0, $t0, 8
    ctx->pc = 0x1a7644u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x1a7648: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x1a7648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x1a764c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1a764cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1a7650: 0x8fac0020  lw          $t4, 0x20($sp)
    ctx->pc = 0x1a7650u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7654: 0x93d80003  lbu         $t8, 0x3($fp)
    ctx->pc = 0x1a7654u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a7658: 0x92cd0000  lbu         $t5, 0x0($s6)
    ctx->pc = 0x1a7658u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a765c: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x1a765cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1a7660: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1a7660u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1a7664: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x1a7664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x1a7668: 0x1a00011  mthi        $t5
    ctx->pc = 0x1a7668u;
    ctx->hi = GPR_U64(ctx, 13);
    // 0x1a766c: 0x8fac002c  lw          $t4, 0x2C($sp)
    ctx->pc = 0x1a766cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a7670: 0x92cd0001  lbu         $t5, 0x1($s6)
    ctx->pc = 0x1a7670u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a7674: 0x92ce0002  lbu         $t6, 0x2($s6)
    ctx->pc = 0x1a7674u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a7678: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1a7678u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x1a767c: 0x1a00013  mtlo        $t5
    ctx->pc = 0x1a767cu;
    ctx->lo = GPR_U64(ctx, 13);
    // 0x1a7680: 0xafac002c  sw          $t4, 0x2C($sp)
    ctx->pc = 0x1a7680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 12));
    // 0x1a7684: 0x71c00011  mthi1       $t6
    ctx->pc = 0x1a7684u;
    ctx->hi1 = GPR_U64(ctx, 14);
    // 0x1a7688: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x1a7688u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a768c: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x1a768cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a7690: 0x92cd0003  lbu         $t5, 0x3($s6)
    ctx->pc = 0x1a7690u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a7694: 0x93c90001  lbu         $t1, 0x1($fp)
    ctx->pc = 0x1a7694u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a7698: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a7698u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a769c: 0x93c70002  lbu         $a3, 0x2($fp)
    ctx->pc = 0x1a769cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a76a0: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1a76a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1a76a4: 0x71a00013  mtlo1       $t5
    ctx->pc = 0x1a76a4u;
    ctx->lo1 = GPR_U64(ctx, 13);
    // 0x1a76a8: 0x94a00  sll         $t1, $t1, 8
    ctx->pc = 0x1a76a8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x1a76ac: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x1a76acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    // 0x1a76b0: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1a76b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1a76b4: 0x8fad0028  lw          $t5, 0x28($sp)
    ctx->pc = 0x1a76b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a76b8: 0x93c40003  lbu         $a0, 0x3($fp)
    ctx->pc = 0x1a76b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a76bc: 0x92cc0000  lbu         $t4, 0x0($s6)
    ctx->pc = 0x1a76bcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a76c0: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1a76c0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1a76c4: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a76c4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a76c8: 0x93ce0000  lbu         $t6, 0x0($fp)
    ctx->pc = 0x1a76c8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a76cc: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1a76ccu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1a76d0: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a76d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a76d4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x1a76d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1a76d8: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x1a76d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x1a76dc: 0x93cd0001  lbu         $t5, 0x1($fp)
    ctx->pc = 0x1a76dcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a76e0: 0x8fac0020  lw          $t4, 0x20($sp)
    ctx->pc = 0x1a76e0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a76e4: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x1a76e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x1a76e8: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x1a76e8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x1a76ec: 0x18a6024  and         $t4, $t4, $t2
    ctx->pc = 0x1a76ecu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 10));
    // 0x1a76f0: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x1a76f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a76f4: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x1a76f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x1a76f8: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1a76f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1a76fc: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x1a76fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a7700: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x1a7700u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x1a7704: 0xafaf0034  sw          $t7, 0x34($sp)
    ctx->pc = 0x1a7704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
    // 0x1a7708: 0x1ca7024  and         $t6, $t6, $t2
    ctx->pc = 0x1a7708u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 10));
    // 0x1a770c: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x1a770cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x1a7710: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x1a7710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a7714: 0x92cc0002  lbu         $t4, 0x2($s6)
    ctx->pc = 0x1a7714u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a7718: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x1a7718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a771c: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x1a771cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x1a7720: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x1a7720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    // 0x1a7724: 0xc6400  sll         $t4, $t4, 16
    ctx->pc = 0x1a7724u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1a7728: 0x1ca7024  and         $t6, $t6, $t2
    ctx->pc = 0x1a7728u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 10));
    // 0x1a772c: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x1a772cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    // 0x1a7730: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x1a7730u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7734: 0x93cb0002  lbu         $t3, 0x2($fp)
    ctx->pc = 0x1a7734u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a7738: 0x3c0eff00  lui         $t6, 0xFF00
    ctx->pc = 0x1a7738u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65280 << 16));
    // 0x1a773c: 0x1e67825  or          $t7, $t7, $a2
    ctx->pc = 0x1a773cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 6));
    // 0x1a7740: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a7740u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a7744: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x1a7744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x1a7748: 0xb5c00  sll         $t3, $t3, 16
    ctx->pc = 0x1a7748u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x1a774c: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1a774cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a7750: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x1a7750u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a7754: 0xcf3025  or          $a2, $a2, $t7
    ctx->pc = 0x1a7754u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    // 0x1a7758: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1a7758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1a775c: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x1a775cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a7760: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1a7760u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a7764: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1a7764u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1a7768: 0xc83025  or          $a2, $a2, $t0
    ctx->pc = 0x1a7768u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x1a776c: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a776cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a7770: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x1a7770u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a7774: 0xafa6002c  sw          $a2, 0x2C($sp)
    ctx->pc = 0x1a7774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
    // 0x1a7778: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x1a7778u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x1a777c: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1a777cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1a7780: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x1a7780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7784: 0x92c90003  lbu         $t1, 0x3($s6)
    ctx->pc = 0x1a7784u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a7788: 0xce3024  and         $a2, $a2, $t6
    ctx->pc = 0x1a7788u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x1a778c: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x1a778cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a7790: 0xafaf0034  sw          $t7, 0x34($sp)
    ctx->pc = 0x1a7790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
    // 0x1a7794: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x1a7794u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x1a7798: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1a7798u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1a779c: 0x93cd0003  lbu         $t5, 0x3($fp)
    ctx->pc = 0x1a779cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a77a0: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x1a77a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a77a4: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1a77a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1a77a8: 0xd6e00  sll         $t5, $t5, 24
    ctx->pc = 0x1a77a8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x1a77ac: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a77acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a77b0: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x1a77b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x1a77b4: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x1a77b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a77b8: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x1a77b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    // 0x1a77bc: 0xce3024  and         $a2, $a2, $t6
    ctx->pc = 0x1a77bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x1a77c0: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x1a77c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x1a77c4: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a77c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a77c8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a77c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a77cc: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1a77ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a77d0: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1a77d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a77d4: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x1a77d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x1a77d8: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1a77d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1a77dc: 0xcc3025  or          $a2, $a2, $t4
    ctx->pc = 0x1a77dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 12));
    // 0x1a77e0: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1a77e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1a77e4: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x1a77e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a77e8: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x1a77e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a77ec: 0x1034025  or          $t0, $t0, $v1
    ctx->pc = 0x1a77ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x1a77f0: 0x8fac0030  lw          $t4, 0x30($sp)
    ctx->pc = 0x1a77f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a77f4: 0xafa8002c  sw          $t0, 0x2C($sp)
    ctx->pc = 0x1a77f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    // 0x1a77f8: 0xcb3025  or          $a2, $a2, $t3
    ctx->pc = 0x1a77f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 11));
    // 0x1a77fc: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a77fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a7800: 0x1876025  or          $t4, $t4, $a3
    ctx->pc = 0x1a7800u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 7));
    // 0x1a7804: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1a7804u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7808: 0x185e00  sll         $t3, $t8, 24
    ctx->pc = 0x1a7808u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 24), 24));
    // 0x1a780c: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x1a780cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
    // 0x1a7810: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a7810u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a7814: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x1a7814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x1a7818: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1a7818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1a781c: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1a781cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a7820: 0x196600  sll         $t4, $t9, 24
    ctx->pc = 0x1a7820u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 25), 24));
    // 0x1a7824: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x1a7824u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a7828: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a7828u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a782c: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a782cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a7830: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1a7830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1a7834: 0xafa8002c  sw          $t0, 0x2C($sp)
    ctx->pc = 0x1a7834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    // 0x1a7838: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x1a7838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a783c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1a783cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7840: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a7840u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a7844: 0x10c4025  or          $t0, $t0, $t4
    ctx->pc = 0x1a7844u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 12));
    // 0x1a7848: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x1a7848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x1a784c: 0x8fac0028  lw          $t4, 0x28($sp)
    ctx->pc = 0x1a784cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a7850: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1a7850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1a7854: 0x1896025  or          $t4, $t4, $t1
    ctx->pc = 0x1a7854u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 9));
    // 0x1a7858: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x1a7858u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a785c: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x1a785cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x1a7860: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x1a7860u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a7864: 0xcb3025  or          $a2, $a2, $t3
    ctx->pc = 0x1a7864u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 11));
    // 0x1a7868: 0x8fac0034  lw          $t4, 0x34($sp)
    ctx->pc = 0x1a7868u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a786c: 0xafa6002c  sw          $a2, 0x2C($sp)
    ctx->pc = 0x1a786cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
    // 0x1a7870: 0x1044025  or          $t0, $t0, $a0
    ctx->pc = 0x1a7870u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 4));
    // 0x1a7874: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x1a7874u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a7878: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1a7878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1a787c: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x1a787cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7880: 0xafac0034  sw          $t4, 0x34($sp)
    ctx->pc = 0x1a7880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 12));
    // 0x1a7884: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x1a7884u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1a7888: 0x448d3000  mtc1        $t5, $f6
    ctx->pc = 0x1a7888u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1a788c: 0x6010  mfhi        $t4
    ctx->pc = 0x1a788cu;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x1a7890: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x1a7890u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a7894: 0xc53024  and         $a2, $a2, $a1
    ctx->pc = 0x1a7894u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x1a7898: 0x8fad002c  lw          $t5, 0x2C($sp)
    ctx->pc = 0x1a7898u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a789c: 0xcc3025  or          $a2, $a2, $t4
    ctx->pc = 0x1a789cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 12));
    // 0x1a78a0: 0x44881800  mtc1        $t0, $f3
    ctx->pc = 0x1a78a0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a78a4: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x1a78a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x1a78a8: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x1a78a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a78ac: 0x448d1000  mtc1        $t5, $f2
    ctx->pc = 0x1a78acu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a78b0: 0x3012  mflo        $a2
    ctx->pc = 0x1a78b0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1a78b4: 0x8fac0024  lw          $t4, 0x24($sp)
    ctx->pc = 0x1a78b4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1a78b8: 0x66a00  sll         $t5, $a2, 8
    ctx->pc = 0x1a78b8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1a78bc: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1a78bcu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a78c0: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x1a78c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a78c4: 0x18a6024  and         $t4, $t4, $t2
    ctx->pc = 0x1a78c4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 10));
    // 0x1a78c8: 0x70004010  mfhi1       $t0
    ctx->pc = 0x1a78c8u;
    SET_GPR_U64(ctx, 8, ctx->hi1);
    // 0x1a78cc: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x1a78ccu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x1a78d0: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x1a78d0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a78d4: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1a78d4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a78d8: 0x86c00  sll         $t5, $t0, 16
    ctx->pc = 0x1a78d8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x1a78dc: 0x46060841  sub.s       $f1, $f1, $f6
    ctx->pc = 0x1a78dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[6]);
    // 0x1a78e0: 0x18e6024  and         $t4, $t4, $t6
    ctx->pc = 0x1a78e0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x1a78e4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1a78e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1a78e8: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x1a78e8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a78ec: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x1a78ecu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x1a78f0: 0xafac0024  sw          $t4, 0x24($sp)
    ctx->pc = 0x1a78f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 12));
    // 0x1a78f4: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1a78f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1a78f8: 0x8fad0024  lw          $t5, 0x24($sp)
    ctx->pc = 0x1a78f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1a78fc: 0x70006012  mflo1       $t4
    ctx->pc = 0x1a78fcu;
    SET_GPR_U64(ctx, 12, ctx->lo1);
    // 0x1a7900: 0xc7600  sll         $t6, $t4, 24
    ctx->pc = 0x1a7900u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a7904: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1a7904u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1a7908: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1a7908u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1a790c: 0x46023080  add.s       $f2, $f6, $f2
    ctx->pc = 0x1a790cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[6], ctx->f[2]);
    // 0x1a7910: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1a7910u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1a7914: 0x448d2800  mtc1        $t5, $f5
    ctx->pc = 0x1a7914u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1a7918: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1a7918u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1a791c: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x1a791cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
    // 0x1a7920: 0x46012840  add.s       $f1, $f5, $f1
    ctx->pc = 0x1a7920u;
    ctx->f[1] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
    // 0x1a7924: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x1a7924u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a7928: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1a7928u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a792c: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x1a792cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1a7930: 0x48af0800  qmtc2.ni    $t7, $vf1
    ctx->pc = 0x1a7930u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a7934: 0x48a61000  qmtc2.ni    $a2, $vf2
    ctx->pc = 0x1a7934u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x1a7938: 0x48a81800  qmtc2.ni    $t0, $vf3
    ctx->pc = 0x1a7938u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1a793c: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1a793cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a7940: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1a7940u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a7944: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1a7944u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a7948: 0x1000feec  b           . + 4 + (-0x114 << 2)
    ctx->pc = 0x1A7948u;
    {
        const bool branch_taken_0x1a7948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7948u;
        // 0x1a794c: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7948) {
            ctx->pc = 0x1A74FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a74fc;
        }
    }
    ctx->pc = 0x1A7950u;
label_1a7950:
    // 0x1a7950: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a7950u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a7954: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a7954u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a7958: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a7958u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a795c: 0x1cf6825  or          $t5, $t6, $t7
    ctx->pc = 0x1a795cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a7960: 0x31aa3fff  andi        $t2, $t5, 0x3FFF
    ctx->pc = 0x1a7960u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16383);
    // 0x1a7964: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1a7964u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7968: 0x25ad4000  addiu       $t5, $t5, 0x4000
    ctx->pc = 0x1a7968u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16384));
    // 0x1a796c: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a796cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a7970: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7970u;
    {
        const bool branch_taken_0x1a7970 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7970u;
        // 0x1a7974: 0x140702d  daddu       $t6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7970) {
            ctx->pc = 0x1A7980u;
            goto label_1a7980;
        }
    }
    ctx->pc = 0x1A7978u;
    // 0x1a7978: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a7978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a797c: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a797cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a7980:
    // 0x1a7980: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a7980u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a7984: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a7984u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a7988: 0x25e87b40  addiu       $t0, $t7, 0x7B40
    ctx->pc = 0x1a7988u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a798c: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a798cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a7990: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x1a7990u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x1a7994: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a7994u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a7998: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a7998u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a799c: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a799cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a79a0: 0x140702d  daddu       $t6, $t2, $zero
    ctx->pc = 0x1a79a0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a79a4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A79A4u;
    {
        const bool branch_taken_0x1a79a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A79A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A79A4u;
        // 0x1a79a8: 0x18d4825  or          $t1, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a79a4) {
            ctx->pc = 0x1A79B4u;
            goto label_1a79b4;
        }
    }
    ctx->pc = 0x1A79ACu;
    // 0x1a79ac: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a79acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a79b0: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a79b0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a79b4:
    // 0x1a79b4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a79b4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a79b8: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a79b8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a79bc: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x1a79bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x1a79c0: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a79c0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a79c4: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a79c4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a79c8: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a79c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a79cc: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a79ccu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a79d0: 0x48a90800  qmtc2.ni    $t1, $vf1
    ctx->pc = 0x1a79d0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x1a79d4: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x1a79d4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a79d8: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x1a79d8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a79dc: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x1a79dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a79e0: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x1a79e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a79e4: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x1a79e4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a79e8: 0x1000fec4  b           . + 4 + (-0x13C << 2)
    ctx->pc = 0x1A79E8u;
    {
        const bool branch_taken_0x1a79e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A79ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A79E8u;
        // 0x1a79ec: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a79e8) {
            ctx->pc = 0x1A74FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a74fc;
        }
    }
    ctx->pc = 0x1A79F0u;
label_1a79f0:
    // 0x1a79f0: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a79f0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a79f4: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a79f4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a79f8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a79f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a79fc: 0x1cf6825  or          $t5, $t6, $t7
    ctx->pc = 0x1a79fcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a7a00: 0x31aa3fff  andi        $t2, $t5, 0x3FFF
    ctx->pc = 0x1a7a00u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16383);
    // 0x1a7a04: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1a7a04u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a08: 0x25ad4000  addiu       $t5, $t5, 0x4000
    ctx->pc = 0x1a7a08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16384));
    // 0x1a7a0c: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a7a0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a7a10: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7A10u;
    {
        const bool branch_taken_0x1a7a10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7A10u;
        // 0x1a7a14: 0x140702d  daddu       $t6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7a10) {
            ctx->pc = 0x1A7A20u;
            goto label_1a7a20;
        }
    }
    ctx->pc = 0x1A7A18u;
    // 0x1a7a18: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a7a18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a7a1c: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a7a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a7a20:
    // 0x1a7a20: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a7a20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a7a24: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a7a24u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a7a28: 0x25e87b40  addiu       $t0, $t7, 0x7B40
    ctx->pc = 0x1a7a28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a7a2c: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a7a2cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a7a30: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x1a7a30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x1a7a34: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a7a34u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a7a38: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a7a38u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a7a3c: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a7a3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a7a40: 0x140702d  daddu       $t6, $t2, $zero
    ctx->pc = 0x1a7a40u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a44: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7A44u;
    {
        const bool branch_taken_0x1a7a44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7A44u;
        // 0x1a7a48: 0x18d4825  or          $t1, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7a44) {
            ctx->pc = 0x1A7A54u;
            goto label_1a7a54;
        }
    }
    ctx->pc = 0x1A7A4Cu;
    // 0x1a7a4c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a7a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a7a50: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a7a50u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a7a54:
    // 0x1a7a54: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a7a54u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a7a58: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a7a58u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a7a5c: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x1a7a5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x1a7a60: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a7a60u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a7a64: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a7a64u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a7a68: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a7a68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a7a6c: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a7a6cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a7a70: 0x48a90800  qmtc2.ni    $t1, $vf1
    ctx->pc = 0x1a7a70u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x1a7a74: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x1a7a74u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7a78: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x1a7a78u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a7a7c: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a7a7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7a80: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x1a7a80u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a7a84: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x1a7a84u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a7a88: 0x1000fe9c  b           . + 4 + (-0x164 << 2)
    ctx->pc = 0x1A7A88u;
    {
        const bool branch_taken_0x1a7a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7A88u;
        // 0x1a7a8c: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7a88) {
            ctx->pc = 0x1A74FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a74fc;
        }
    }
    ctx->pc = 0x1A7A90u;
label_1a7a90:
    // 0x1a7a90: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a7a90u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a7a94: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a7a94u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a7a98: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a7a98u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a7a9c: 0x1cf6825  or          $t5, $t6, $t7
    ctx->pc = 0x1a7a9cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a7aa0: 0x31aa3fff  andi        $t2, $t5, 0x3FFF
    ctx->pc = 0x1a7aa0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16383);
    // 0x1a7aa4: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1a7aa4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7aa8: 0x25ad4000  addiu       $t5, $t5, 0x4000
    ctx->pc = 0x1a7aa8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16384));
    // 0x1a7aac: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a7aacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a7ab0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7AB0u;
    {
        const bool branch_taken_0x1a7ab0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7AB0u;
        // 0x1a7ab4: 0x140702d  daddu       $t6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ab0) {
            ctx->pc = 0x1A7AC0u;
            goto label_1a7ac0;
        }
    }
    ctx->pc = 0x1A7AB8u;
    // 0x1a7ab8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a7ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a7abc: 0x1ea7023  subu        $t6, $t7, $t2
    ctx->pc = 0x1a7abcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
label_1a7ac0:
    // 0x1a7ac0: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a7ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a7ac4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a7ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a7ac8: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x1a7ac8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a7acc: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a7accu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a7ad0: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a7ad0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a7ad4: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a7ad4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a7ad8: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a7ad8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a7adc: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a7adcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a7ae0: 0x140702d  daddu       $t6, $t2, $zero
    ctx->pc = 0x1a7ae0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ae4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7AE4u;
    {
        const bool branch_taken_0x1a7ae4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7AE4u;
        // 0x1a7ae8: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ae4) {
            ctx->pc = 0x1A7AF4u;
            goto label_1a7af4;
        }
    }
    ctx->pc = 0x1A7AECu;
    // 0x1a7aec: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a7aecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a7af0: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a7af0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a7af4:
    // 0x1a7af4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a7af4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a7af8: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a7af8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a7afc: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1a7afcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1a7b00: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a7b00u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a7b04: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a7b04u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a7b08: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a7b08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a7b0c: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a7b0cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a7b10: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a7b10u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a7b14: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a7b14u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7b18: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x1a7b18u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a7b1c: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1a7b1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7b20: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1a7b20u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a7b24: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1a7b24u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a7b28: 0x1000fe74  b           . + 4 + (-0x18C << 2)
    ctx->pc = 0x1A7B28u;
    {
        const bool branch_taken_0x1a7b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7B28u;
        // 0x1a7b2c: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7b28) {
            ctx->pc = 0x1A74FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a74fc;
        }
    }
    ctx->pc = 0x1A7B30u;
label_1a7b30:
    // 0x1a7b30: 0x8fac0040  lw          $t4, 0x40($sp)
    ctx->pc = 0x1a7b30u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a7b34: 0x240fff00  addiu       $t7, $zero, -0x100
    ctx->pc = 0x1a7b34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a7b38: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1a7b38u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a7b3c: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x1a7b3cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x1a7b40: 0x904a0001  lbu         $t2, 0x1($v0)
    ctx->pc = 0x1a7b40u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a7b44: 0x18f6024  and         $t4, $t4, $t7
    ctx->pc = 0x1a7b44u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x1a7b48: 0x8fad0038  lw          $t5, 0x38($sp)
    ctx->pc = 0x1a7b48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a7b4c: 0x356b00ff  ori         $t3, $t3, 0xFF
    ctx->pc = 0x1a7b4cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)255);
    // 0x1a7b50: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1a7b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1a7b54: 0xa5200  sll         $t2, $t2, 8
    ctx->pc = 0x1a7b54u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x1a7b58: 0x8fa8003c  lw          $t0, 0x3C($sp)
    ctx->pc = 0x1a7b58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a7b5c: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1a7b5cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1a7b60: 0x90470002  lbu         $a3, 0x2($v0)
    ctx->pc = 0x1a7b60u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a7b64: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1a7b64u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1a7b68: 0x90460003  lbu         $a2, 0x3($v0)
    ctx->pc = 0x1a7b68u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a7b6c: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a7b6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a7b70: 0x1ab6824  and         $t5, $t5, $t3
    ctx->pc = 0x1a7b70u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 11));
    // 0x1a7b74: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1a7b74u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1a7b78: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a7b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a7b7c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x1a7b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1a7b80: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1a7b80u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a7b84: 0x904e0001  lbu         $t6, 0x1($v0)
    ctx->pc = 0x1a7b84u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a7b88: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1a7b88u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1a7b8c: 0xafad0038  sw          $t5, 0x38($sp)
    ctx->pc = 0x1a7b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 13));
    // 0x1a7b90: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1a7b90u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1a7b94: 0x90490002  lbu         $t1, 0x2($v0)
    ctx->pc = 0x1a7b94u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a7b98: 0x3c0dff00  lui         $t5, 0xFF00
    ctx->pc = 0x1a7b98u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65280 << 16));
    // 0x1a7b9c: 0x8faf0038  lw          $t7, 0x38($sp)
    ctx->pc = 0x1a7b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a7ba0: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1a7ba0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1a7ba4: 0xafa8003c  sw          $t0, 0x3C($sp)
    ctx->pc = 0x1a7ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 8));
    // 0x1a7ba8: 0x94c00  sll         $t1, $t1, 16
    ctx->pc = 0x1a7ba8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x1a7bac: 0x1ea7825  or          $t7, $t7, $t2
    ctx->pc = 0x1a7bacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
    // 0x1a7bb0: 0x8fac003c  lw          $t4, 0x3C($sp)
    ctx->pc = 0x1a7bb0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a7bb4: 0x90480003  lbu         $t0, 0x3($v0)
    ctx->pc = 0x1a7bb4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a7bb8: 0x18b6024  and         $t4, $t4, $t3
    ctx->pc = 0x1a7bb8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 11));
    // 0x1a7bbc: 0xafac003c  sw          $t4, 0x3C($sp)
    ctx->pc = 0x1a7bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 12));
    // 0x1a7bc0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1a7bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1a7bc4: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x1a7bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x1a7bc8: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x1a7bc8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x1a7bcc: 0x8faf003c  lw          $t7, 0x3C($sp)
    ctx->pc = 0x1a7bccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a7bd0: 0x904c0000  lbu         $t4, 0x0($v0)
    ctx->pc = 0x1a7bd0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a7bd4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1a7bd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1a7bd8: 0xafaf003c  sw          $t7, 0x3C($sp)
    ctx->pc = 0x1a7bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 15));
    // 0x1a7bdc: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x1a7bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a7be0: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1a7be0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1a7be4: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1a7be4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1a7be8: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x1a7be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x1a7bec: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a7becu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a7bf0: 0x8fac0040  lw          $t4, 0x40($sp)
    ctx->pc = 0x1a7bf0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a7bf4: 0x904e0002  lbu         $t6, 0x2($v0)
    ctx->pc = 0x1a7bf4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a7bf8: 0x18b6024  and         $t4, $t4, $t3
    ctx->pc = 0x1a7bf8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 11));
    // 0x1a7bfc: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1a7bfcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x1a7c00: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a7c00u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a7c04: 0x18d6024  and         $t4, $t4, $t5
    ctx->pc = 0x1a7c04u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 13));
    // 0x1a7c08: 0x8faf0038  lw          $t7, 0x38($sp)
    ctx->pc = 0x1a7c08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a7c0c: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1a7c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1a7c10: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1a7c10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1a7c14: 0x904c0003  lbu         $t4, 0x3($v0)
    ctx->pc = 0x1a7c14u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1a7c18: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x1a7c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x1a7c1c: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1a7c1cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a7c20: 0x8faf003c  lw          $t7, 0x3C($sp)
    ctx->pc = 0x1a7c20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a7c24: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1a7c24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1a7c28: 0x8fad0038  lw          $t5, 0x38($sp)
    ctx->pc = 0x1a7c28u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a7c2c: 0xafaf003c  sw          $t7, 0x3C($sp)
    ctx->pc = 0x1a7c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 15));
    // 0x1a7c30: 0x1a76825  or          $t5, $t5, $a3
    ctx->pc = 0x1a7c30u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 7));
    // 0x1a7c34: 0xafad0038  sw          $t5, 0x38($sp)
    ctx->pc = 0x1a7c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 13));
    // 0x1a7c38: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a7c38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a7c3c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a7c3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a7c40: 0x8fad003c  lw          $t5, 0x3C($sp)
    ctx->pc = 0x1a7c40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a7c44: 0x1a96825  or          $t5, $t5, $t1
    ctx->pc = 0x1a7c44u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 9));
    // 0x1a7c48: 0xafad003c  sw          $t5, 0x3C($sp)
    ctx->pc = 0x1a7c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 13));
    // 0x1a7c4c: 0x8fad0040  lw          $t5, 0x40($sp)
    ctx->pc = 0x1a7c4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a7c50: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1a7c50u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1a7c54: 0x8fae0038  lw          $t6, 0x38($sp)
    ctx->pc = 0x1a7c54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a7c58: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1a7c58u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1a7c5c: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x1a7c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x1a7c60: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1a7c60u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1a7c64: 0x1c67025  or          $t6, $t6, $a2
    ctx->pc = 0x1a7c64u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 6));
    // 0x1a7c68: 0x8fad003c  lw          $t5, 0x3C($sp)
    ctx->pc = 0x1a7c68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a7c6c: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x1a7c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
    // 0x1a7c70: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1a7c70u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1a7c74: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x1a7c74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a7c78: 0x1a86825  or          $t5, $t5, $t0
    ctx->pc = 0x1a7c78u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 8));
    // 0x1a7c7c: 0xafad003c  sw          $t5, 0x3C($sp)
    ctx->pc = 0x1a7c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 13));
    // 0x1a7c80: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1a7c80u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1a7c84: 0x8faf0038  lw          $t7, 0x38($sp)
    ctx->pc = 0x1a7c84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a7c88: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x1a7c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x1a7c8c: 0x48af0800  qmtc2.ni    $t7, $vf1
    ctx->pc = 0x1a7c8cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a7c90: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1a7c90u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a7c94: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a7c94u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a7c98: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a7c98u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7c9c: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a7c9cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7ca0: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a7ca0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7ca4: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a7ca4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a7ca8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1a7ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7cac: 0x27a70002  addiu       $a3, $sp, 0x2
    ctx->pc = 0x1a7cacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x1a7cb0: 0x27a80004  addiu       $t0, $sp, 0x4
    ctx->pc = 0x1a7cb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1a7cb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1a7cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7cb8: 0xc06b202  jal         func_1AC808
    ctx->pc = 0x1A7CB8u;
    SET_GPR_U32(ctx, 31, 0x1A7CC0u);
    ctx->pc = 0x1A7CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7CB8u;
    // 0x1a7cbc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC808u, 0x1A7CB8u, 0x1A7CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7CC0u;
label_1a7cc0:
    // 0x1a7cc0: 0x27a8000a  addiu       $t0, $sp, 0xA
    ctx->pc = 0x1a7cc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 10));
    // 0x1a7cc4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1a7cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7cc8: 0x27a60006  addiu       $a2, $sp, 0x6
    ctx->pc = 0x1a7cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 6));
    // 0x1a7ccc: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x1a7cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1a7cd0: 0xc06b202  jal         func_1AC808
    ctx->pc = 0x1A7CD0u;
    SET_GPR_U32(ctx, 31, 0x1A7CD8u);
    ctx->pc = 0x1A7CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7CD0u;
    // 0x1a7cd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC808u, 0x1A7CD0u, 0x1A7CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7CD8u;
label_1a7cd8:
    // 0x1a7cd8: 0xc06954e  jal         func_1A5538
    ctx->pc = 0x1A7CD8u;
    SET_GPR_U32(ctx, 31, 0x1A7CE0u);
    ctx->pc = 0x1A7CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7CD8u;
    // 0x1a7cdc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5538u;
    goto label_1a5538;
    ctx->pc = 0x1A7CE0u;
label_1a7ce0:
    // 0x1a7ce0: 0x87af000c  lh          $t7, 0xC($sp)
    ctx->pc = 0x1a7ce0u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1a7ce4: 0x87ad000e  lh          $t5, 0xE($sp)
    ctx->pc = 0x1a7ce4u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x1a7ce8: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1a7ce8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a7cec: 0x448d1800  mtc1        $t5, $f3
    ctx->pc = 0x1a7cecu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a7cf0: 0x87ae0010  lh          $t6, 0x10($sp)
    ctx->pc = 0x1a7cf0u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a7cf4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a7cf4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a7cf8: 0x97ad0000  lhu         $t5, 0x0($sp)
    ctx->pc = 0x1a7cf8u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a7cfc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a7cfcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a7d00: 0x448e2000  mtc1        $t6, $f4
    ctx->pc = 0x1a7d00u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1a7d04: 0x448d1000  mtc1        $t5, $f2
    ctx->pc = 0x1a7d04u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a7d08: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1a7d08u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1a7d0c: 0x97ae0002  lhu         $t6, 0x2($sp)
    ctx->pc = 0x1a7d0cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1a7d10: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a7d10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a7d14: 0x97af0004  lhu         $t7, 0x4($sp)
    ctx->pc = 0x1a7d14u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a7d18: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1a7d18u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a7d1c: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x1a7d1cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x1a7d20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a7d20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a7d24: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x1a7d24u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1a7d28: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x1a7d28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1a7d2c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1a7d2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1a7d30: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1a7d30u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a7d34: 0x4604a102  mul.s       $f4, $f20, $f4
    ctx->pc = 0x1a7d34u;
    ctx->f[4] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x1a7d38: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a7d38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a7d3c: 0x460010e4  .word       0x460010E4                   # cvt.w.s     $f3, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a7d3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1a7d40: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x1a7d40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x1a7d44: 0x440f1800  mfc1        $t7, $f3
    ctx->pc = 0x1a7d44u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a7d48: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a7d48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a7d4c: 0x31ebffff  andi        $t3, $t7, 0xFFFF
    ctx->pc = 0x1a7d4cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x1a7d50: 0x460008e4  .word       0x460008E4                   # cvt.w.s     $f3, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a7d50u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1a7d54: 0x256a4000  addiu       $t2, $t3, 0x4000
    ctx->pc = 0x1a7d54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1a7d58: 0x316c3fff  andi        $t4, $t3, 0x3FFF
    ctx->pc = 0x1a7d58u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a7d5c: 0x314f4000  andi        $t7, $t2, 0x4000
    ctx->pc = 0x1a7d5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16384);
    // 0x1a7d60: 0x440e1000  mfc1        $t6, $f2
    ctx->pc = 0x1a7d60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1a7d64: 0x440d1800  mfc1        $t5, $f3
    ctx->pc = 0x1a7d64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a7d68: 0x31c9ffff  andi        $t1, $t6, 0xFFFF
    ctx->pc = 0x1a7d68u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65535);
    // 0x1a7d6c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7D6Cu;
    {
        const bool branch_taken_0x1a7d6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D6Cu;
        // 0x1a7d70: 0x31a8ffff  andi        $t0, $t5, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7d6c) {
            ctx->pc = 0x1A7D7Cu;
            goto label_1a7d7c;
        }
    }
    ctx->pc = 0x1A7D74u;
    // 0x1a7d74: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a7d74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a7d78: 0x1ec6023  subu        $t4, $t7, $t4
    ctx->pc = 0x1a7d78u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_1a7d7c:
    // 0x1a7d7c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a7d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a7d80: 0xc7080  sll         $t6, $t4, 2
    ctx->pc = 0x1a7d80u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1a7d84: 0x25e77b40  addiu       $a3, $t7, 0x7B40
    ctx->pc = 0x1a7d84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a7d88: 0x314d8000  andi        $t5, $t2, 0x8000
    ctx->pc = 0x1a7d88u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)32768);
    // 0x1a7d8c: 0x1c77021  addu        $t6, $t6, $a3
    ctx->pc = 0x1a7d8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x1a7d90: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a7d90u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a7d94: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a7d94u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a7d98: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1a7d98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1a7d9c: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1a7d9cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1a7da0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7DA0u;
    {
        const bool branch_taken_0x1a7da0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DA0u;
        // 0x1a7da4: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7da0) {
            ctx->pc = 0x1A7DB0u;
            goto label_1a7db0;
        }
    }
    ctx->pc = 0x1A7DA8u;
    // 0x1a7da8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a7da8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a7dac: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a7dacu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a7db0:
    // 0x1a7db0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a7db0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a7db4: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1a7db4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1a7db8: 0x1c77021  addu        $t6, $t6, $a3
    ctx->pc = 0x1a7db8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x1a7dbc: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a7dbcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a7dc0: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a7dc0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a7dc4: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a7dc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a7dc8: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a7dc8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a7dcc: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x1a7dccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x1a7dd0: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x1a7dd0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7dd4: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x1a7dd4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a7dd8: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x1a7dd8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7ddc: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x1a7ddcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a7de0: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x1a7de0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a7de4: 0x252d4000  addiu       $t5, $t1, 0x4000
    ctx->pc = 0x1a7de4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), 16384));
    // 0x1a7de8: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a7de8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a7dec: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7DECu;
    {
        const bool branch_taken_0x1a7dec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DECu;
        // 0x1a7df0: 0x312e3fff  andi        $t6, $t1, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7dec) {
            ctx->pc = 0x1A7DFCu;
            goto label_1a7dfc;
        }
    }
    ctx->pc = 0x1A7DF4u;
    // 0x1a7df4: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a7df4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a7df8: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a7df8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a7dfc:
    // 0x1a7dfc: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a7dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a7e00: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a7e00u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a7e04: 0x25ea7b40  addiu       $t2, $t7, 0x7B40
    ctx->pc = 0x1a7e04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a7e08: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a7e08u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a7e0c: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1a7e0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1a7e10: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a7e10u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a7e14: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a7e14u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a7e18: 0x312f4000  andi        $t7, $t1, 0x4000
    ctx->pc = 0x1a7e18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)16384);
    // 0x1a7e1c: 0x312e3fff  andi        $t6, $t1, 0x3FFF
    ctx->pc = 0x1a7e1cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)16383);
    // 0x1a7e20: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7E20u;
    {
        const bool branch_taken_0x1a7e20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E20u;
        // 0x1a7e24: 0x18d5825  or          $t3, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7e20) {
            ctx->pc = 0x1A7E30u;
            goto label_1a7e30;
        }
    }
    ctx->pc = 0x1A7E28u;
    // 0x1a7e28: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a7e28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a7e2c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a7e2cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a7e30:
    // 0x1a7e30: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a7e30u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a7e34: 0x312d8000  andi        $t5, $t1, 0x8000
    ctx->pc = 0x1a7e34u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)32768);
    // 0x1a7e38: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1a7e38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1a7e3c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a7e3cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a7e40: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a7e40u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a7e44: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a7e44u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a7e48: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a7e48u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a7e4c: 0x48ab0800  qmtc2.ni    $t3, $vf1
    ctx->pc = 0x1a7e4cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 11));
    // 0x1a7e50: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x1a7e50u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7e54: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x1a7e54u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a7e58: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a7e58u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7e5c: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x1a7e5cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a7e60: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x1a7e60u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a7e64: 0x250d4000  addiu       $t5, $t0, 0x4000
    ctx->pc = 0x1a7e64u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), 16384));
    // 0x1a7e68: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1a7e68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1a7e6c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7E6Cu;
    {
        const bool branch_taken_0x1a7e6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E6Cu;
        // 0x1a7e70: 0x310e3fff  andi        $t6, $t0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7e6c) {
            ctx->pc = 0x1A7E7Cu;
            goto label_1a7e7c;
        }
    }
    ctx->pc = 0x1A7E74u;
    // 0x1a7e74: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a7e74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a7e78: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a7e78u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a7e7c:
    // 0x1a7e7c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1a7e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1a7e80: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a7e80u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a7e84: 0x25ea7b40  addiu       $t2, $t7, 0x7B40
    ctx->pc = 0x1a7e84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1a7e88: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1a7e88u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1a7e8c: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1a7e8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1a7e90: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a7e90u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a7e94: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a7e94u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a7e98: 0x310f4000  andi        $t7, $t0, 0x4000
    ctx->pc = 0x1a7e98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16384);
    // 0x1a7e9c: 0x310e3fff  andi        $t6, $t0, 0x3FFF
    ctx->pc = 0x1a7e9cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16383);
    // 0x1a7ea0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7EA0u;
    {
        const bool branch_taken_0x1a7ea0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7EA0u;
        // 0x1a7ea4: 0x18d5825  or          $t3, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ea0) {
            ctx->pc = 0x1A7EB0u;
            goto label_1a7eb0;
        }
    }
    ctx->pc = 0x1A7EA8u;
    // 0x1a7ea8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a7ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a7eac: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a7eacu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a7eb0:
    // 0x1a7eb0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1a7eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a7eb4: 0x310d8000  andi        $t5, $t0, 0x8000
    ctx->pc = 0x1a7eb4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)32768);
    // 0x1a7eb8: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1a7eb8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1a7ebc: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a7ebcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a7ec0: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1a7ec0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a7ec4: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1a7ec4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a7ec8: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a7ec8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a7ecc: 0x48ab0800  qmtc2.ni    $t3, $vf1
    ctx->pc = 0x1a7eccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 11));
    // 0x1a7ed0: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a7ed0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7ed4: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x1a7ed4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a7ed8: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1a7ed8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7edc: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1a7edcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a7ee0: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1a7ee0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1a7ee4: 0x1000fd85  b           . + 4 + (-0x27B << 2)
    ctx->pc = 0x1A7EE4u;
    {
        const bool branch_taken_0x1a7ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7EE4u;
        // 0x1a7ee8: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ee4) {
            ctx->pc = 0x1A74FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a74fc;
        }
    }
    ctx->pc = 0x1A7EECu;
label_1a7eec:
    // 0x1a7eec: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a7eecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a7ef0: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a7ef0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ef4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a7ef4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a7ef8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a7ef8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a7efc: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1a7efcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a7f00: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1a7f00u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a7f04: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a7f04u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a7f08: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a7f08u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a7f0c: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a7f0cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7f10: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a7f10u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7f14: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a7f14u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7f18: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a7f18u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a7f1c: 0x1000fd77  b           . + 4 + (-0x289 << 2)
    ctx->pc = 0x1A7F1Cu;
    {
        const bool branch_taken_0x1a7f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7F1Cu;
        // 0x1a7f20: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7f1c) {
            ctx->pc = 0x1A74FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a74fc;
        }
    }
    ctx->pc = 0x1A7F24u;
label_1a7f24:
    // 0x1a7f24: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a7f24u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a7f28: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a7f28u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7f2c: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x1a7f2cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a7f30: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a7f30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a7f34: 0x440d1000  mfc1        $t5, $f2
    ctx->pc = 0x1a7f34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a7f38: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a7f38u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a7f3c: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1a7f3cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a7f40: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a7f40u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a7f44: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a7f44u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7f48: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a7f48u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7f4c: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a7f4cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7f50: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a7f50u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a7f54: 0x1000fd69  b           . + 4 + (-0x297 << 2)
    ctx->pc = 0x1A7F54u;
    {
        const bool branch_taken_0x1a7f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7F54u;
        // 0x1a7f58: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7f54) {
            ctx->pc = 0x1A74FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a74fc;
        }
    }
    ctx->pc = 0x1A7F5Cu;
label_1a7f5c:
    // 0x1a7f5c: 0x92cf0000  lbu         $t7, 0x0($s6)
    ctx->pc = 0x1a7f5cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a7f60: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1a7f60u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7f64: 0x448f1800  mtc1        $t7, $f3
    ctx->pc = 0x1a7f64u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a7f68: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1a7f68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1a7f6c: 0x440d1800  mfc1        $t5, $f3
    ctx->pc = 0x1a7f6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a7f70: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1a7f70u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a7f74: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a7f74u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a7f78: 0x48ad1800  qmtc2.ni    $t5, $vf3
    ctx->pc = 0x1a7f78u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1a7f7c: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a7f7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7f80: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a7f80u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7f84: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a7f84u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a7f88: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a7f88u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a7f8c: 0x1000fd5b  b           . + 4 + (-0x2A5 << 2)
    ctx->pc = 0x1A7F8Cu;
    {
        const bool branch_taken_0x1a7f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7F8Cu;
        // 0x1a7f90: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7f8c) {
            ctx->pc = 0x1A74FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a74fc;
        }
    }
    ctx->pc = 0x1A7F94u;
label_1a7f94:
    // 0x1a7f94: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x1a7f94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a7f98: 0x2405ff00  addiu       $a1, $zero, -0x100
    ctx->pc = 0x1a7f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x1a7f9c: 0x92ce0000  lbu         $t6, 0x0($s6)
    ctx->pc = 0x1a7f9cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a7fa0: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x1a7fa0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x1a7fa4: 0x92c60001  lbu         $a2, 0x1($s6)
    ctx->pc = 0x1a7fa4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a7fa8: 0x1054024  and         $t0, $t0, $a1
    ctx->pc = 0x1a7fa8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 5));
    // 0x1a7fac: 0x8fac0044  lw          $t4, 0x44($sp)
    ctx->pc = 0x1a7facu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a7fb0: 0x354a00ff  ori         $t2, $t2, 0xFF
    ctx->pc = 0x1a7fb0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)255);
    // 0x1a7fb4: 0xafa80058  sw          $t0, 0x58($sp)
    ctx->pc = 0x1a7fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 8));
    // 0x1a7fb8: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x1a7fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1a7fbc: 0x1856024  and         $t4, $t4, $a1
    ctx->pc = 0x1a7fbcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 5));
    // 0x1a7fc0: 0x8fad004c  lw          $t5, 0x4C($sp)
    ctx->pc = 0x1a7fc0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a7fc4: 0x92c20002  lbu         $v0, 0x2($s6)
    ctx->pc = 0x1a7fc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a7fc8: 0x1a56824  and         $t5, $t5, $a1
    ctx->pc = 0x1a7fc8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 5));
    // 0x1a7fcc: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x1a7fccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a7fd0: 0xafac0044  sw          $t4, 0x44($sp)
    ctx->pc = 0x1a7fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 12));
    // 0x1a7fd4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a7fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a7fd8: 0x1054024  and         $t0, $t0, $a1
    ctx->pc = 0x1a7fd8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 5));
    // 0x1a7fdc: 0x92d90003  lbu         $t9, 0x3($s6)
    ctx->pc = 0x1a7fdcu;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a7fe0: 0x8fac0054  lw          $t4, 0x54($sp)
    ctx->pc = 0x1a7fe0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a7fe4: 0xafad004c  sw          $t5, 0x4C($sp)
    ctx->pc = 0x1a7fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 13));
    // 0x1a7fe8: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1a7fe8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1a7fec: 0x1856024  and         $t4, $t4, $a1
    ctx->pc = 0x1a7fecu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 5));
    // 0x1a7ff0: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x1a7ff0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a7ff4: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x1a7ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
    // 0x1a7ff8: 0x93c80001  lbu         $t0, 0x1($fp)
    ctx->pc = 0x1a7ff8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a7ffc: 0x93c30002  lbu         $v1, 0x2($fp)
    ctx->pc = 0x1a7ffcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a8000: 0x84200  sll         $t0, $t0, 8
    ctx->pc = 0x1a8000u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x1a8004: 0xafac0054  sw          $t4, 0x54($sp)
    ctx->pc = 0x1a8004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 12));
    // 0x1a8008: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1a8008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1a800c: 0x8fac0044  lw          $t4, 0x44($sp)
    ctx->pc = 0x1a800cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a8010: 0x93d80003  lbu         $t8, 0x3($fp)
    ctx->pc = 0x1a8010u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a8014: 0x92cd0000  lbu         $t5, 0x0($s6)
    ctx->pc = 0x1a8014u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a8018: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x1a8018u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1a801c: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1a801cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1a8020: 0xafac0044  sw          $t4, 0x44($sp)
    ctx->pc = 0x1a8020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 12));
    // 0x1a8024: 0x1a00011  mthi        $t5
    ctx->pc = 0x1a8024u;
    ctx->hi = GPR_U64(ctx, 13);
    // 0x1a8028: 0x8fac0050  lw          $t4, 0x50($sp)
    ctx->pc = 0x1a8028u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a802c: 0x92cd0001  lbu         $t5, 0x1($s6)
    ctx->pc = 0x1a802cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a8030: 0x92ce0002  lbu         $t6, 0x2($s6)
    ctx->pc = 0x1a8030u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a8034: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x1a8034u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x1a8038: 0x1a00013  mtlo        $t5
    ctx->pc = 0x1a8038u;
    ctx->lo = GPR_U64(ctx, 13);
    // 0x1a803c: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x1a803cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x1a8040: 0x71c00011  mthi1       $t6
    ctx->pc = 0x1a8040u;
    ctx->hi1 = GPR_U64(ctx, 14);
    // 0x1a8044: 0x8fae0054  lw          $t6, 0x54($sp)
    ctx->pc = 0x1a8044u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a8048: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x1a8048u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a804c: 0x92cd0003  lbu         $t5, 0x3($s6)
    ctx->pc = 0x1a804cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a8050: 0x93c90001  lbu         $t1, 0x1($fp)
    ctx->pc = 0x1a8050u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a8054: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a8054u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a8058: 0x93c70002  lbu         $a3, 0x2($fp)
    ctx->pc = 0x1a8058u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a805c: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1a805cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1a8060: 0x71a00013  mtlo1       $t5
    ctx->pc = 0x1a8060u;
    ctx->lo1 = GPR_U64(ctx, 13);
    // 0x1a8064: 0x94a00  sll         $t1, $t1, 8
    ctx->pc = 0x1a8064u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x1a8068: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x1a8068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
    // 0x1a806c: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x1a806cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1a8070: 0x8fad004c  lw          $t5, 0x4C($sp)
    ctx->pc = 0x1a8070u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a8074: 0x93c40003  lbu         $a0, 0x3($fp)
    ctx->pc = 0x1a8074u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a8078: 0x92cc0000  lbu         $t4, 0x0($s6)
    ctx->pc = 0x1a8078u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a807c: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x1a807cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x1a8080: 0x92cf0001  lbu         $t7, 0x1($s6)
    ctx->pc = 0x1a8080u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1a8084: 0x93ce0000  lbu         $t6, 0x0($fp)
    ctx->pc = 0x1a8084u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1a8088: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1a8088u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1a808c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1a808cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1a8090: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x1a8090u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1a8094: 0xafad004c  sw          $t5, 0x4C($sp)
    ctx->pc = 0x1a8094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 13));
    // 0x1a8098: 0x93cd0001  lbu         $t5, 0x1($fp)
    ctx->pc = 0x1a8098u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x1a809c: 0x8fac0044  lw          $t4, 0x44($sp)
    ctx->pc = 0x1a809cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a80a0: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x1a80a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x1a80a4: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x1a80a4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x1a80a8: 0x18a6024  and         $t4, $t4, $t2
    ctx->pc = 0x1a80a8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 10));
    // 0x1a80ac: 0x8faf0058  lw          $t7, 0x58($sp)
    ctx->pc = 0x1a80acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a80b0: 0xafac0044  sw          $t4, 0x44($sp)
    ctx->pc = 0x1a80b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 12));
    // 0x1a80b4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1a80b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1a80b8: 0x8fae004c  lw          $t6, 0x4C($sp)
    ctx->pc = 0x1a80b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a80bc: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x1a80bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x1a80c0: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x1a80c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x1a80c4: 0x1ca7024  and         $t6, $t6, $t2
    ctx->pc = 0x1a80c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 10));
    // 0x1a80c8: 0xafae004c  sw          $t6, 0x4C($sp)
    ctx->pc = 0x1a80c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 14));
    // 0x1a80cc: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x1a80ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a80d0: 0x92cc0002  lbu         $t4, 0x2($s6)
    ctx->pc = 0x1a80d0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a80d4: 0x8fae0054  lw          $t6, 0x54($sp)
    ctx->pc = 0x1a80d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a80d8: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x1a80d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x1a80dc: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x1a80dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x1a80e0: 0xc6400  sll         $t4, $t4, 16
    ctx->pc = 0x1a80e0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1a80e4: 0x1ca7024  and         $t6, $t6, $t2
    ctx->pc = 0x1a80e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 10));
    // 0x1a80e8: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x1a80e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
    // 0x1a80ec: 0x8faf0044  lw          $t7, 0x44($sp)
    ctx->pc = 0x1a80ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a80f0: 0x93cb0002  lbu         $t3, 0x2($fp)
    ctx->pc = 0x1a80f0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x1a80f4: 0x3c0eff00  lui         $t6, 0xFF00
    ctx->pc = 0x1a80f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65280 << 16));
    // 0x1a80f8: 0x1e67825  or          $t7, $t7, $a2
    ctx->pc = 0x1a80f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 6));
    // 0x1a80fc: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1a80fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1a8100: 0xafaf0044  sw          $t7, 0x44($sp)
    ctx->pc = 0x1a8100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
    // 0x1a8104: 0xb5c00  sll         $t3, $t3, 16
    ctx->pc = 0x1a8104u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x1a8108: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x1a8108u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a810c: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x1a810cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a8110: 0xcf3025  or          $a2, $a2, $t7
    ctx->pc = 0x1a8110u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    // 0x1a8114: 0xafa6004c  sw          $a2, 0x4C($sp)
    ctx->pc = 0x1a8114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 6));
    // 0x1a8118: 0x8faf0058  lw          $t7, 0x58($sp)
    ctx->pc = 0x1a8118u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a811c: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x1a811cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a8120: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1a8120u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1a8124: 0xc83025  or          $a2, $a2, $t0
    ctx->pc = 0x1a8124u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x1a8128: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a8128u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a812c: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x1a812cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a8130: 0xafa60050  sw          $a2, 0x50($sp)
    ctx->pc = 0x1a8130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    // 0x1a8134: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x1a8134u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x1a8138: 0xafa80054  sw          $t0, 0x54($sp)
    ctx->pc = 0x1a8138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 8));
    // 0x1a813c: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x1a813cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a8140: 0x92c90003  lbu         $t1, 0x3($s6)
    ctx->pc = 0x1a8140u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1a8144: 0xce3024  and         $a2, $a2, $t6
    ctx->pc = 0x1a8144u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x1a8148: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x1a8148u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a814c: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x1a814cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x1a8150: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x1a8150u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x1a8154: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1a8154u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1a8158: 0x93cd0003  lbu         $t5, 0x3($fp)
    ctx->pc = 0x1a8158u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 3)));
    // 0x1a815c: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x1a815cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a8160: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x1a8160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
    // 0x1a8164: 0xd6e00  sll         $t5, $t5, 24
    ctx->pc = 0x1a8164u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x1a8168: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a8168u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a816c: 0xafa8004c  sw          $t0, 0x4C($sp)
    ctx->pc = 0x1a816cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 8));
    // 0x1a8170: 0x8fa60054  lw          $a2, 0x54($sp)
    ctx->pc = 0x1a8170u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a8174: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x1a8174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x1a8178: 0xce3024  and         $a2, $a2, $t6
    ctx->pc = 0x1a8178u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x1a817c: 0xafa60054  sw          $a2, 0x54($sp)
    ctx->pc = 0x1a817cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 6));
    // 0x1a8180: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1a8180u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1a8184: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1a8184u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1a8188: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x1a8188u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a818c: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x1a818cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a8190: 0x1024025  or          $t0, $t0, $v0
    ctx->pc = 0x1a8190u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x1a8194: 0xafa80044  sw          $t0, 0x44($sp)
    ctx->pc = 0x1a8194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 8));
    // 0x1a8198: 0xcc3025  or          $a2, $a2, $t4
    ctx->pc = 0x1a8198u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 12));
    // 0x1a819c: 0xafa6004c  sw          $a2, 0x4C($sp)
    ctx->pc = 0x1a819cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 6));
    // 0x1a81a0: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x1a81a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a81a4: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x1a81a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a81a8: 0x1034025  or          $t0, $t0, $v1
    ctx->pc = 0x1a81a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x1a81ac: 0x8fac0054  lw          $t4, 0x54($sp)
    ctx->pc = 0x1a81acu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a81b0: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x1a81b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
    // 0x1a81b4: 0xcb3025  or          $a2, $a2, $t3
    ctx->pc = 0x1a81b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 11));
    // 0x1a81b8: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a81b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a81bc: 0x1876025  or          $t4, $t4, $a3
    ctx->pc = 0x1a81bcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 7));
    // 0x1a81c0: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x1a81c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a81c4: 0x185e00  sll         $t3, $t8, 24
    ctx->pc = 0x1a81c4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 24), 24));
    // 0x1a81c8: 0xafa60058  sw          $a2, 0x58($sp)
    ctx->pc = 0x1a81c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 6));
    // 0x1a81cc: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a81ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a81d0: 0xafac0054  sw          $t4, 0x54($sp)
    ctx->pc = 0x1a81d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 12));
    // 0x1a81d4: 0xafa80044  sw          $t0, 0x44($sp)
    ctx->pc = 0x1a81d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 8));
    // 0x1a81d8: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x1a81d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a81dc: 0x196600  sll         $t4, $t9, 24
    ctx->pc = 0x1a81dcu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 25), 24));
    // 0x1a81e0: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x1a81e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a81e4: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a81e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a81e8: 0x10f4024  and         $t0, $t0, $t7
    ctx->pc = 0x1a81e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 15));
    // 0x1a81ec: 0xafa6004c  sw          $a2, 0x4C($sp)
    ctx->pc = 0x1a81ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 6));
    // 0x1a81f0: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x1a81f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
    // 0x1a81f4: 0x8fa60054  lw          $a2, 0x54($sp)
    ctx->pc = 0x1a81f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a81f8: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x1a81f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a81fc: 0xcf3024  and         $a2, $a2, $t7
    ctx->pc = 0x1a81fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 15));
    // 0x1a8200: 0x10c4025  or          $t0, $t0, $t4
    ctx->pc = 0x1a8200u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 12));
    // 0x1a8204: 0xafa60054  sw          $a2, 0x54($sp)
    ctx->pc = 0x1a8204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 6));
    // 0x1a8208: 0x8fac004c  lw          $t4, 0x4C($sp)
    ctx->pc = 0x1a8208u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a820c: 0xafa80044  sw          $t0, 0x44($sp)
    ctx->pc = 0x1a820cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 8));
    // 0x1a8210: 0x1896025  or          $t4, $t4, $t1
    ctx->pc = 0x1a8210u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 9));
    // 0x1a8214: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x1a8214u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a8218: 0xafac004c  sw          $t4, 0x4C($sp)
    ctx->pc = 0x1a8218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 12));
    // 0x1a821c: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x1a821cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a8220: 0xcb3025  or          $a2, $a2, $t3
    ctx->pc = 0x1a8220u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 11));
    // 0x1a8224: 0x8fac0058  lw          $t4, 0x58($sp)
    ctx->pc = 0x1a8224u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a8228: 0xafa60050  sw          $a2, 0x50($sp)
    ctx->pc = 0x1a8228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    // 0x1a822c: 0x1044025  or          $t0, $t0, $a0
    ctx->pc = 0x1a822cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 4));
    // 0x1a8230: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x1a8230u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a8234: 0xafa80054  sw          $t0, 0x54($sp)
    ctx->pc = 0x1a8234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 8));
    // 0x1a8238: 0x8fad0044  lw          $t5, 0x44($sp)
    ctx->pc = 0x1a8238u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a823c: 0xafac0058  sw          $t4, 0x58($sp)
    ctx->pc = 0x1a823cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
    // 0x1a8240: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x1a8240u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a8244: 0x448d3000  mtc1        $t5, $f6
    ctx->pc = 0x1a8244u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1a8248: 0x6010  mfhi        $t4
    ctx->pc = 0x1a8248u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x1a824c: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x1a824cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a8250: 0xc53024  and         $a2, $a2, $a1
    ctx->pc = 0x1a8250u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x1a8254: 0x8fad0050  lw          $t5, 0x50($sp)
    ctx->pc = 0x1a8254u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a8258: 0xcc3025  or          $a2, $a2, $t4
    ctx->pc = 0x1a8258u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 12));
    // 0x1a825c: 0x44881800  mtc1        $t0, $f3
    ctx->pc = 0x1a825cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a8260: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x1a8260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x1a8264: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x1a8264u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1a8268: 0x448d1000  mtc1        $t5, $f2
    ctx->pc = 0x1a8268u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a826c: 0x3012  mflo        $a2
    ctx->pc = 0x1a826cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1a8270: 0x8fac0048  lw          $t4, 0x48($sp)
    ctx->pc = 0x1a8270u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a8274: 0x66a00  sll         $t5, $a2, 8
    ctx->pc = 0x1a8274u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1a8278: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1a8278u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a827c: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x1a827cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1a8280: 0x18a6024  and         $t4, $t4, $t2
    ctx->pc = 0x1a8280u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 10));
    // 0x1a8284: 0x70004010  mfhi1       $t0
    ctx->pc = 0x1a8284u;
    SET_GPR_U64(ctx, 8, ctx->hi1);
    // 0x1a8288: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x1a8288u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x1a828c: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x1a828cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a8290: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1a8290u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a8294: 0x86c00  sll         $t5, $t0, 16
    ctx->pc = 0x1a8294u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x1a8298: 0x46060841  sub.s       $f1, $f1, $f6
    ctx->pc = 0x1a8298u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[6]);
    // 0x1a829c: 0x18e6024  and         $t4, $t4, $t6
    ctx->pc = 0x1a829cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x1a82a0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1a82a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1a82a4: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x1a82a4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1a82a8: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x1a82a8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x1a82ac: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x1a82acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x1a82b0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1a82b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1a82b4: 0x8fad0048  lw          $t5, 0x48($sp)
    ctx->pc = 0x1a82b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a82b8: 0x70006012  mflo1       $t4
    ctx->pc = 0x1a82b8u;
    SET_GPR_U64(ctx, 12, ctx->lo1);
    // 0x1a82bc: 0xc7600  sll         $t6, $t4, 24
    ctx->pc = 0x1a82bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1a82c0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1a82c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1a82c4: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1a82c4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1a82c8: 0x46023080  add.s       $f2, $f6, $f2
    ctx->pc = 0x1a82c8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[6], ctx->f[2]);
    // 0x1a82cc: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1a82ccu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1a82d0: 0x448d2800  mtc1        $t5, $f5
    ctx->pc = 0x1a82d0u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1a82d4: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1a82d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1a82d8: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x1a82d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x1a82dc: 0x46012840  add.s       $f1, $f5, $f1
    ctx->pc = 0x1a82dcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
    // 0x1a82e0: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x1a82e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a82e4: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1a82e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1a82e8: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x1a82e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1a82ec: 0x48af0800  qmtc2.ni    $t7, $vf1
    ctx->pc = 0x1a82ecu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a82f0: 0x48a61000  qmtc2.ni    $a2, $vf2
    ctx->pc = 0x1a82f0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x1a82f4: 0x48a81800  qmtc2.ni    $t0, $vf3
    ctx->pc = 0x1a82f4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1a82f8: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a82f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a82fc: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1a82fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a8300: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1a8300u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a8304: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1a8304u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1a8308: 0x1000fc7c  b           . + 4 + (-0x384 << 2)
    ctx->pc = 0x1A8308u;
    {
        const bool branch_taken_0x1a8308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8308u;
        // 0x1a830c: 0x177980  sll         $t7, $s7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8308) {
            ctx->pc = 0x1A74FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a74fc;
        }
    }
    ctx->pc = 0x1A8310u;
label_1a8310:
    // 0x1a8310: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1a8310u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a8314: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1a8314u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1a8318: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1a8318u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a831c: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1a831cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1a8320: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1a8320u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a8324: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1a8324u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1a8328: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1a8328u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a832c: 0x1000fc79  b           . + 4 + (-0x387 << 2)
    ctx->pc = 0x1A832Cu;
    {
        const bool branch_taken_0x1a832c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A832Cu;
        // 0x1a8330: 0x92af0001  lbu         $t7, 0x1($s5) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a832c) {
            ctx->pc = 0x1A7514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a7514;
        }
    }
    ctx->pc = 0x1A8334u;
    // 0x1a8334: 0x0  nop
    ctx->pc = 0x1a8334u;
    // NOP
    ctx->pc = 0x1a8338u;
}
