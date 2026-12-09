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

// Function: sub_001A2868
// Address: 0x1a2868 - 0x1a2b00
void sub_001A2868_0x1a2868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2868_0x1a2868");
#endif

    switch (ctx->pc) {
        case 0x1a289cu: goto label_1a289c;
        case 0x1a28c4u: goto label_1a28c4;
        case 0x1a28e0u: goto label_1a28e0;
        case 0x1a29c4u: goto label_1a29c4;
        case 0x1a29fcu: goto label_1a29fc;
        case 0x1a2a14u: goto label_1a2a14;
        case 0x1a2a20u: goto label_1a2a20;
        case 0x1a2a58u: goto label_1a2a58;
        case 0x1a2a70u: goto label_1a2a70;
        case 0x1a2a98u: goto label_1a2a98;
        case 0x1a2ab8u: goto label_1a2ab8;
        case 0x1a2ad0u: goto label_1a2ad0;
        case 0x1a2ae8u: goto label_1a2ae8;
        default: break;
    }

    ctx->pc = 0x1a2868u;

label_1a2868:
    // 0x1a2868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a2868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a286c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x1a286cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1a2870: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a2870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a2874: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1a2874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1a2878: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1a2878u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1a287c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a287cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a2880: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a2880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2884: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1a2884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2888: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1a2888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1a288c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a288cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2890: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1a2890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2894: 0xc06886c  jal         func_1A21B0
    ctx->pc = 0x1A2894u;
    SET_GPR_U32(ctx, 31, 0x1A289Cu);
    ctx->pc = 0x1A2898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2894u;
    // 0x1a2898: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A21B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A21B0u, 0x1A2894u, 0x1A289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A289Cu;
label_1a289c:
    // 0x1a289c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1a289cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1a28a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a28a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a28a4: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1a28a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a28a8: 0x4500005a  bc1f        . + 4 + (0x5A << 2)
    ctx->pc = 0x1A28A8u;
    {
        const bool branch_taken_0x1a28a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a28a8) {
            ctx->pc = 0x1A2A14u;
            goto label_1a2a14;
        }
    }
    ctx->pc = 0x1A28B0u;
    // 0x1a28b0: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x1a28b0u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x1a28b4: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x1a28b4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a28b8: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->pc = 0x1a28b8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a28bc: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x1a28bcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a28c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a28c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1a28c4:
    // 0x1a28c4: 0x25efb9ac  addiu       $t7, $t7, -0x4654
    ctx->pc = 0x1a28c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949292));
    // 0x1a28c8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a28c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a28cc: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1a28ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a28d0: 0x4500004a  bc1f        . + 4 + (0x4A << 2)
    ctx->pc = 0x1A28D0u;
    {
        const bool branch_taken_0x1a28d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A28D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A28D0u;
        // 0x1a28d4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a28d0) {
            ctx->pc = 0x1A29FCu;
            goto label_1a29fc;
        }
    }
    ctx->pc = 0x1A28D8u;
    // 0x1a28d8: 0xc0683ac  jal         func_1A0EB0
    ctx->pc = 0x1A28D8u;
    SET_GPR_U32(ctx, 31, 0x1A28E0u);
    ctx->pc = 0x1A0EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0EB0u, 0x1A28D8u, 0x1A28E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A28E0u;
label_1a28e0:
    // 0x1a28e0: 0x304f4000  andi        $t7, $v0, 0x4000
    ctx->pc = 0x1a28e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1a28e4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A28E4u;
    {
        const bool branch_taken_0x1a28e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A28E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A28E4u;
        // 0x1a28e8: 0x304d3fff  andi        $t5, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a28e4) {
            ctx->pc = 0x1A28F4u;
            goto label_1a28f4;
        }
    }
    ctx->pc = 0x1A28ECu;
    // 0x1a28ec: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a28ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a28f0: 0x1ed6823  subu        $t5, $t7, $t5
    ctx->pc = 0x1a28f0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_1a28f4:
    // 0x1a28f4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a28f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a28f8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a28f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a28fc: 0x25efb9b0  addiu       $t7, $t7, -0x4650
    ctx->pc = 0x1a28fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949296));
    // 0x1a2900: 0x3c0e002c  lui         $t6, 0x2C
    ctx->pc = 0x1a2900u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)44 << 16));
    // 0x1a2904: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a2904u;
    { uint32_t bits = FAST_READ32(0x37B9B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2908: 0x25cb7b40  addiu       $t3, $t6, 0x7B40
    ctx->pc = 0x1a2908u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 31552));
    // 0x1a290c: 0x304e8000  andi        $t6, $v0, 0x8000
    ctx->pc = 0x1a290cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1a2910: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1a2910u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1a2914: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1a2914u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1a2918: 0x46140801  sub.s       $f0, $f1, $f20
    ctx->pc = 0x1a2918u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x1a291c: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1a291cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1a2920: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a2920u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a2924: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a2924u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a2928: 0x1ae7825  or          $t7, $t5, $t6
    ctx->pc = 0x1a2928u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1a292c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1a292cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1a2930: 0x448f1800  mtc1        $t7, $f3
    ctx->pc = 0x1a2930u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a2934: 0x0  nop
    ctx->pc = 0x1a2934u;
    // NOP
    // 0x1a2938: 0x0  nop
    ctx->pc = 0x1a2938u;
    // NOP
    // 0x1a293c: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x1a293cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x1a2940: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a2940u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1a2944: 0x440e1800  mfc1        $t6, $f3
    ctx->pc = 0x1a2944u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1a2948: 0x31cf4000  andi        $t7, $t6, 0x4000
    ctx->pc = 0x1a2948u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16384);
    // 0x1a294c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A294Cu;
    {
        const bool branch_taken_0x1a294c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A294Cu;
        // 0x1a2950: 0x31cd3fff  andi        $t5, $t6, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a294c) {
            ctx->pc = 0x1A295Cu;
            goto label_1a295c;
        }
    }
    ctx->pc = 0x1A2954u;
    // 0x1a2954: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a2954u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a2958: 0x1ed6823  subu        $t5, $t7, $t5
    ctx->pc = 0x1a2958u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_1a295c:
    // 0x1a295c: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1a295cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1a2960: 0x46141002  mul.s       $f0, $f2, $f20
    ctx->pc = 0x1a2960u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x1a2964: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1a2964u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1a2968: 0x31ce8000  andi        $t6, $t6, 0x8000
    ctx->pc = 0x1a2968u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32768);
    // 0x1a296c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a296cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a2970: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a2970u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a2974: 0x1ae7825  or          $t7, $t5, $t6
    ctx->pc = 0x1a2974u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1a2978: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a2978u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a297c: 0x448f1800  mtc1        $t7, $f3
    ctx->pc = 0x1a297cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a2980: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x1a2980u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a2984: 0x440c1000  mfc1        $t4, $f2
    ctx->pc = 0x1a2984u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1a2988: 0x318e3fff  andi        $t6, $t4, 0x3FFF
    ctx->pc = 0x1a2988u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)16383);
    // 0x1a298c: 0x318f4000  andi        $t7, $t4, 0x4000
    ctx->pc = 0x1a298cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)16384);
    // 0x1a2990: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2990u;
    {
        const bool branch_taken_0x1a2990 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2990u;
        // 0x1a2994: 0x44021800  mfc1        $v0, $f3 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2990) {
            ctx->pc = 0x1A29A0u;
            goto label_1a29a0;
        }
    }
    ctx->pc = 0x1A2998u;
    // 0x1a2998: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a2998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a299c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a299cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a29a0:
    // 0x1a29a0: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x1a29a0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a29a4: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1a29a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1a29a8: 0x318e8000  andi        $t6, $t4, 0x8000
    ctx->pc = 0x1a29a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)32768);
    // 0x1a29ac: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a29acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a29b0: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1a29b0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a29b4: 0x1ae6025  or          $t4, $t5, $t6
    ctx->pc = 0x1a29b4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1a29b8: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1a29b8u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a29bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a29bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a29c0: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x1a29c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
label_1a29c4:
    // 0x1a29c4: 0xda410000  lqc2        $vf1, 0x0($s2)
    ctx->pc = 0x1a29c4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a29c8: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x1a29c8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a29cc: 0x48ac2000  qmtc2.ni    $t4, $vf4
    ctx->pc = 0x1a29ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x1a29d0: 0x4be309bc  vmulax.xyzw $ACC, $vf1, $vf3x
    ctx->pc = 0x1a29d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a29d4: 0x4be41048  vmaddx.xyzw $vf1, $vf2, $vf4x
    ctx->pc = 0x1a29d4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a29d8: 0xfa210000  sqc2        $vf1, 0x0($s1)
    ctx->pc = 0x1a29d8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a29dc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1a29dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a29e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a29e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a29e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a29e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a29e8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1a29e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a29ec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1a29ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a29f0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1a29f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a29f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A29F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A29F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A29F4u;
        // 0x1a29f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A29F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A29FCu;
label_1a29fc:
    // 0x1a29fc: 0x440ca000  mfc1        $t4, $f20
    ctx->pc = 0x1a29fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1a2a00: 0x25efb9b0  addiu       $t7, $t7, -0x4650
    ctx->pc = 0x1a2a00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949296));
    // 0x1a2a04: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a2a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a2a08: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x1a2a08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x1a2a0c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1A2A0Cu;
    {
        const bool branch_taken_0x1a2a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2A0Cu;
        // 0x1a2a10: 0x44020000  mfc1        $v0, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2a0c) {
            ctx->pc = 0x1A29C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a29c4;
        }
    }
    ctx->pc = 0x1A2A14u;
label_1a2a14:
    // 0x1a2a14: 0xda020000  lqc2        $vf2, 0x0($s0)
    ctx->pc = 0x1a2a14u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a2a18: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x1A2A18u;
    {
        const bool branch_taken_0x1a2a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2A18u;
        // 0x1a2a1c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2a18) {
            ctx->pc = 0x1A28C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a28c4;
        }
    }
    ctx->pc = 0x1A2A20u;
label_1a2a20:
    // 0x1a2a20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a2a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a2a24: 0xe7b40048  swc1        $f20, 0x48($sp)
    ctx->pc = 0x1a2a24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1a2a28: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1a2a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1a2a2c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1a2a2cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1a2a30: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1a2a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1a2a34: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1a2a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1a2a38: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1a2a38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a3c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a2a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a2a40: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a2a40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a44: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1a2a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1a2a48: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1a2a48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a4c: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x1a2a4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a50: 0xc068a1a  jal         func_1A2868
    ctx->pc = 0x1A2A50u;
    SET_GPR_U32(ctx, 31, 0x1A2A58u);
    ctx->pc = 0x1A2A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2A50u;
    // 0x1a2a54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2868u;
    goto label_1a2868;
    ctx->pc = 0x1A2A58u;
label_1a2a58:
    // 0x1a2a58: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x1a2a58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a2a5c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a2a5cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1a2a60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a2a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a64: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1a2a64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a68: 0xc068a1a  jal         func_1A2868
    ctx->pc = 0x1A2A68u;
    SET_GPR_U32(ctx, 31, 0x1A2A70u);
    ctx->pc = 0x1A2A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2A68u;
    // 0x1a2a6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2868u;
    goto label_1a2868;
    ctx->pc = 0x1A2A70u;
label_1a2a70:
    // 0x1a2a70: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a2a70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a2a74: 0x4614a300  add.s       $f12, $f20, $f20
    ctx->pc = 0x1a2a74u;
    ctx->f[12] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x1a2a78: 0x25efb9b4  addiu       $t7, $t7, -0x464C
    ctx->pc = 0x1a2a78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949300));
    // 0x1a2a7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a2a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a80: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a2a80u;
    { uint32_t bits = FAST_READ32(0x37B9B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a2a84: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a2a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a2a88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a8c: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x1a2a8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x1a2a90: 0xc068a1a  jal         func_1A2868
    ctx->pc = 0x1A2A90u;
    SET_GPR_U32(ctx, 31, 0x1A2A98u);
    ctx->pc = 0x1A2A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2A90u;
    // 0x1a2a94: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2868u;
    goto label_1a2868;
    ctx->pc = 0x1A2A98u;
label_1a2a98:
    // 0x1a2a98: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1a2a98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a2a9c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1a2a9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a2aa0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1a2aa0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a2aa4: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1a2aa4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a2aa8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a2aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a2aac: 0xc7b40048  lwc1        $f20, 0x48($sp)
    ctx->pc = 0x1a2aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a2ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2AB0u;
        // 0x1a2ab4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2AB8u;
label_1a2ab8:
    // 0x1a2ab8: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a2ab8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2abc: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->pc = 0x1a2abcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a2ac0: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1a2ac0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a2ac4: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a2ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a2ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2AC8u;
        // 0x1a2acc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2AD0u;
label_1a2ad0:
    // 0x1a2ad0: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a2ad0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2ad4: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->pc = 0x1a2ad4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a2ad8: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1a2ad8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a2adc: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a2adcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a2ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2AE0u;
        // 0x1a2ae4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2AE8u;
label_1a2ae8:
    // 0x1a2ae8: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a2ae8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2aec: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->pc = 0x1a2aecu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a2af0: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1a2af0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a2af4: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a2af4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a2af8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2AF8u;
        // 0x1a2afc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2B00u;
}
