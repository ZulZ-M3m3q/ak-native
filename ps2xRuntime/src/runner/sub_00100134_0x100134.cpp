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

// Function: sub_00100134
// Address: 0x100134 - 0x100280
void sub_00100134_0x100134(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100134_0x100134");
#endif

    switch (ctx->pc) {
        case 0x100258u: goto label_100258;
        case 0x100278u: goto label_100278;
        default: break;
    }

    ctx->pc = 0x100134u;

    // 0x100134: 0x70000c28  padduw      $at, $zero, $zero
    ctx->pc = 0x100134u;
    SET_GPR_VEC(ctx, 1, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100138: 0x70001428  padduw      $v0, $zero, $zero
    ctx->pc = 0x100138u;
    SET_GPR_VEC(ctx, 2, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x10013c: 0x70001c28  padduw      $v1, $zero, $zero
    ctx->pc = 0x10013cu;
    SET_GPR_VEC(ctx, 3, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100140: 0x70002428  padduw      $a0, $zero, $zero
    ctx->pc = 0x100140u;
    SET_GPR_VEC(ctx, 4, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100144: 0x70002c28  padduw      $a1, $zero, $zero
    ctx->pc = 0x100144u;
    SET_GPR_VEC(ctx, 5, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100148: 0x70003428  padduw      $a2, $zero, $zero
    ctx->pc = 0x100148u;
    SET_GPR_VEC(ctx, 6, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x10014c: 0x70003c28  padduw      $a3, $zero, $zero
    ctx->pc = 0x10014cu;
    SET_GPR_VEC(ctx, 7, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100150: 0x70004428  padduw      $t0, $zero, $zero
    ctx->pc = 0x100150u;
    SET_GPR_VEC(ctx, 8, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100154: 0x70004c28  padduw      $t1, $zero, $zero
    ctx->pc = 0x100154u;
    SET_GPR_VEC(ctx, 9, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100158: 0x70005428  padduw      $t2, $zero, $zero
    ctx->pc = 0x100158u;
    SET_GPR_VEC(ctx, 10, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x10015c: 0x70005c28  padduw      $t3, $zero, $zero
    ctx->pc = 0x10015cu;
    SET_GPR_VEC(ctx, 11, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100160: 0x70006428  padduw      $t4, $zero, $zero
    ctx->pc = 0x100160u;
    SET_GPR_VEC(ctx, 12, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100164: 0x70006c28  padduw      $t5, $zero, $zero
    ctx->pc = 0x100164u;
    SET_GPR_VEC(ctx, 13, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100168: 0x70007428  padduw      $t6, $zero, $zero
    ctx->pc = 0x100168u;
    SET_GPR_VEC(ctx, 14, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x10016c: 0x70007c28  padduw      $t7, $zero, $zero
    ctx->pc = 0x10016cu;
    SET_GPR_VEC(ctx, 15, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100170: 0x70008428  padduw      $s0, $zero, $zero
    ctx->pc = 0x100170u;
    SET_GPR_VEC(ctx, 16, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100174: 0x70008c28  padduw      $s1, $zero, $zero
    ctx->pc = 0x100174u;
    SET_GPR_VEC(ctx, 17, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100178: 0x70009428  padduw      $s2, $zero, $zero
    ctx->pc = 0x100178u;
    SET_GPR_VEC(ctx, 18, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x10017c: 0x70009c28  padduw      $s3, $zero, $zero
    ctx->pc = 0x10017cu;
    SET_GPR_VEC(ctx, 19, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100180: 0x7000a428  padduw      $s4, $zero, $zero
    ctx->pc = 0x100180u;
    SET_GPR_VEC(ctx, 20, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100184: 0x7000ac28  padduw      $s5, $zero, $zero
    ctx->pc = 0x100184u;
    SET_GPR_VEC(ctx, 21, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100188: 0x7000b428  padduw      $s6, $zero, $zero
    ctx->pc = 0x100188u;
    SET_GPR_VEC(ctx, 22, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x10018c: 0x7000bc28  padduw      $s7, $zero, $zero
    ctx->pc = 0x10018cu;
    SET_GPR_VEC(ctx, 23, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100190: 0x7000c428  padduw      $t8, $zero, $zero
    ctx->pc = 0x100190u;
    SET_GPR_VEC(ctx, 24, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100194: 0x7000cc28  padduw      $t9, $zero, $zero
    ctx->pc = 0x100194u;
    SET_GPR_VEC(ctx, 25, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x100198: 0x7000e428  padduw      $gp, $zero, $zero
    ctx->pc = 0x100198u;
    SET_GPR_VEC(ctx, 28, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x10019c: 0x7000ec28  padduw      $sp, $zero, $zero
    ctx->pc = 0x10019cu;
    SET_GPR_VEC(ctx, 29, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1001a0: 0x7000f428  padduw      $fp, $zero, $zero
    ctx->pc = 0x1001a0u;
    SET_GPR_VEC(ctx, 30, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1001a4: 0x7000fc28  padduw      $ra, $zero, $zero
    ctx->pc = 0x1001a4u;
    SET_GPR_VEC(ctx, 31, ps2_paddu32(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1001a8: 0x11  mthi        $zero
    ctx->pc = 0x1001a8u;
    ctx->hi = GPR_U64(ctx, 0);
    // 0x1001ac: 0x70000011  mthi1       $zero
    ctx->pc = 0x1001acu;
    ctx->hi1 = GPR_U64(ctx, 0);
    // 0x1001b0: 0x13  mtlo        $zero
    ctx->pc = 0x1001b0u;
    ctx->lo = GPR_U64(ctx, 0);
    // 0x1001b4: 0x70000013  mtlo1       $zero
    ctx->pc = 0x1001b4u;
    ctx->lo1 = GPR_U64(ctx, 0);
    // 0x1001b8: 0x4190000  mtsah       $zero, 0x0
    ctx->pc = 0x1001b8u;
    ctx->sa = ((GPR_U32(ctx, 0) ^ (uint32_t)0) & 0x7) << 4;
    // 0x1001bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1001bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1001c0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1001c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1001c4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1001c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1001c8: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x1001c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1001cc: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1001ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1001d0: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x1001d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1001d4: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x1001d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1001d8: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x1001d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x1001dc: 0x44804000  mtc1        $zero, $f8
    ctx->pc = 0x1001dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x1001e0: 0x44804800  mtc1        $zero, $f9
    ctx->pc = 0x1001e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x1001e4: 0x44805000  mtc1        $zero, $f10
    ctx->pc = 0x1001e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x1001e8: 0x44805800  mtc1        $zero, $f11
    ctx->pc = 0x1001e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x1001ec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1001ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1001f0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1001f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1001f4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1001f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1001f8: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1001f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1001fc: 0x44808000  mtc1        $zero, $f16
    ctx->pc = 0x1001fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x100200: 0x44808800  mtc1        $zero, $f17
    ctx->pc = 0x100200u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x100204: 0x44809000  mtc1        $zero, $f18
    ctx->pc = 0x100204u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
    // 0x100208: 0x44809800  mtc1        $zero, $f19
    ctx->pc = 0x100208u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
    // 0x10020c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x10020cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x100210: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x100210u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x100214: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x100214u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x100218: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x100218u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x10021c: 0x4480c000  mtc1        $zero, $f24
    ctx->pc = 0x10021cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x100220: 0x4480c800  mtc1        $zero, $f25
    ctx->pc = 0x100220u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x100224: 0x4480d000  mtc1        $zero, $f26
    ctx->pc = 0x100224u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x100228: 0x4480d800  mtc1        $zero, $f27
    ctx->pc = 0x100228u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x10022c: 0x4480e000  mtc1        $zero, $f28
    ctx->pc = 0x10022cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x100230: 0x4480e800  mtc1        $zero, $f29
    ctx->pc = 0x100230u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[29], &bits, sizeof(bits)); }
    // 0x100234: 0x4480f000  mtc1        $zero, $f30
    ctx->pc = 0x100234u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[30], &bits, sizeof(bits)); }
    // 0x100238: 0x4480f800  mtc1        $zero, $f31
    ctx->pc = 0x100238u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[31], &bits, sizeof(bits)); }
    // 0x10023c: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x10023cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x100240: 0x40f  sync.p
    ctx->pc = 0x100240u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x100244: 0x44c0f800  ctc1        $zero, $FpcCsr
    ctx->pc = 0x100244u;
    ctx->fcr31 = GPR_U32(ctx, 0) & 0x0183FFFF;
    // 0x100248: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x100248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x10024c: 0x3c030046  lui         $v1, 0x46
    ctx->pc = 0x10024cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
    // 0x100250: 0x2442be00  addiu       $v0, $v0, -0x4200
    ctx->pc = 0x100250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950400));
    // 0x100254: 0x24633790  addiu       $v1, $v1, 0x3790
    ctx->pc = 0x100254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14224));
label_100258:
    // 0x100258: 0x3044000f  andi        $a0, $v0, 0xF
    ctx->pc = 0x100258u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x10025c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10025Cu;
    {
        const bool branch_taken_0x10025c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x10025c) {
            ctx->pc = 0x100278u;
            goto label_100278;
        }
    }
    ctx->pc = 0x100264u;
    // 0x100264: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x100264u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x100268: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x100268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x10026c: 0x0  nop
    ctx->pc = 0x10026cu;
    // NOP
    // 0x100270: 0x8040096  j           func_100258
    ctx->pc = 0x100270u;
    ctx->pc = 0x100258u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_100258;
    ctx->pc = 0x100278u;
label_100278:
    // 0x100278: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x100278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x10027c: 0x3484fff0  ori         $a0, $a0, 0xFFF0
    ctx->pc = 0x10027cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65520);
    ctx->pc = 0x100280u;
}
