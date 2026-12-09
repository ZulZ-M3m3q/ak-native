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

// Function: sub_0019E138
// Address: 0x19e138 - 0x19e838
void sub_0019E138_0x19e138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E138_0x19e138");
#endif

    switch (ctx->pc) {
        case 0x19e1d8u: goto label_19e1d8;
        case 0x19e294u: goto label_19e294;
        case 0x19e2a0u: goto label_19e2a0;
        case 0x19e2a8u: goto label_19e2a8;
        case 0x19e348u: goto label_19e348;
        case 0x19e40cu: goto label_19e40c;
        case 0x19e418u: goto label_19e418;
        case 0x19e420u: goto label_19e420;
        case 0x19e4c0u: goto label_19e4c0;
        case 0x19e59cu: goto label_19e59c;
        case 0x19e5a8u: goto label_19e5a8;
        case 0x19e5b0u: goto label_19e5b0;
        case 0x19e650u: goto label_19e650;
        case 0x19e734u: goto label_19e734;
        case 0x19e740u: goto label_19e740;
        case 0x19e748u: goto label_19e748;
        case 0x19e828u: goto label_19e828;
        default: break;
    }

    ctx->pc = 0x19e138u;

    // 0x19e138: 0x47fc2  srl         $t7, $a0, 31
    ctx->pc = 0x19e138u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x19e13c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19e13cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19e140: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x19e140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x19e144: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19e144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19e148: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x19e148u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x19e14c: 0x248e4000  addiu       $t6, $a0, 0x4000
    ctx->pc = 0x19e14cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x19e150: 0x308d8000  andi        $t5, $a0, 0x8000
    ctx->pc = 0x19e150u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x19e154: 0x31cf8000  andi        $t7, $t6, 0x8000
    ctx->pc = 0x19e154u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32768);
    // 0x19e158: 0x308c3fff  andi        $t4, $a0, 0x3FFF
    ctx->pc = 0x19e158u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16383);
    // 0x19e15c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x19e15cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x19e160: 0xf5400  sll         $t2, $t7, 16
    ctx->pc = 0x19e160u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x19e164: 0x31ce4000  andi        $t6, $t6, 0x4000
    ctx->pc = 0x19e164u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16384);
    // 0x19e168: 0x180582d  daddu       $t3, $t4, $zero
    ctx->pc = 0x19e168u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e16c: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E16Cu;
    {
        const bool branch_taken_0x19e16c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E16Cu;
        // 0x19e170: 0x30894000  andi        $t1, $a0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e16c) {
            ctx->pc = 0x19E17Cu;
            goto label_19e17c;
        }
    }
    ctx->pc = 0x19E174u;
    // 0x19e174: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x19e174u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x19e178: 0x1ec6023  subu        $t4, $t7, $t4
    ctx->pc = 0x19e178u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_19e17c:
    // 0x19e17c: 0x3c0e002c  lui         $t6, 0x2C
    ctx->pc = 0x19e17cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)44 << 16));
    // 0x19e180: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19e180u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19e184: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x19e184u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x19e188: 0x25c47b40  addiu       $a0, $t6, 0x7B40
    ctx->pc = 0x19e188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 31552));
    // 0x19e18c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x19e18cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x19e190: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x19e190u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19e194: 0x1ca6025  or          $t4, $t6, $t2
    ctx->pc = 0x19e194u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x19e198: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x19e198u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19e19c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x19e19cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19e1a0: 0x4501003f  bc1t        . + 4 + (0x3F << 2)
    ctx->pc = 0x19E1A0u;
    {
        const bool branch_taken_0x19e1a0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x19E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1A0u;
        // 0x19e1a4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1a0) {
            ctx->pc = 0x19E2A0u;
            goto label_19e2a0;
        }
    }
    ctx->pc = 0x19E1A8u;
    // 0x19e1a8: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x19E1A8u;
    {
        const bool branch_taken_0x19e1a8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E1A8u;
        // 0x19e1ac: 0x240f4000  addiu       $t7, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e1a8) {
            ctx->pc = 0x19E1B4u;
            goto label_19e1b4;
        }
    }
    ctx->pc = 0x19E1B0u;
    // 0x19e1b0: 0x1eb5823  subu        $t3, $t7, $t3
    ctx->pc = 0x19e1b0u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
label_19e1b4:
    // 0x19e1b4: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x19e1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x19e1b8: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x19e1b8u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19e1bc: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x19e1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x19e1c0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x19e1c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19e1c4: 0x1cd6825  or          $t5, $t6, $t5
    ctx->pc = 0x19e1c4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x19e1c8: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x19e1c8u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19e1cc: 0x0  nop
    ctx->pc = 0x19e1ccu;
    // NOP
    // 0x19e1d0: 0x0  nop
    ctx->pc = 0x19e1d0u;
    // NOP
    // 0x19e1d4: 0x46010183  div.s       $f6, $f0, $f1
    ctx->pc = 0x19e1d4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_19e1d8:
    // 0x19e1d8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e1d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e1dc: 0x460d7080  add.s       $f2, $f14, $f13
    ctx->pc = 0x19e1dcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[14], ctx->f[13]);
    // 0x19e1e0: 0x25efb88c  addiu       $t7, $t7, -0x4774
    ctx->pc = 0x19e1e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949004));
    // 0x19e1e4: 0x460d7101  sub.s       $f4, $f14, $f13
    ctx->pc = 0x19e1e4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[14], ctx->f[13]);
    // 0x19e1e8: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x19e1e8u;
    { uint32_t bits = FAST_READ32(0x37B88Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x19e1ec: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19e1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19e1f0: 0x460c3142  mul.s       $f5, $f6, $f12
    ctx->pc = 0x19e1f0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[6], ctx->f[12]);
    // 0x19e1f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19e1f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e1f8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e1f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e1fc: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x19e1fcu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x19e200: 0x25efb890  addiu       $t7, $t7, -0x4770
    ctx->pc = 0x19e200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949008));
    // 0x19e204: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19e204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x19e208: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19e208u;
    { uint32_t bits = FAST_READ32(0x37B890u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e20c: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x19e20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x19e210: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19e210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x19e214: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e214u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e218: 0x46007002  mul.s       $f0, $f14, $f0
    ctx->pc = 0x19e218u;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x19e21c: 0x25efb894  addiu       $t7, $t7, -0x476C
    ctx->pc = 0x19e21cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949012));
    // 0x19e220: 0x0  nop
    ctx->pc = 0x19e220u;
    // NOP
    // 0x19e224: 0x0  nop
    ctx->pc = 0x19e224u;
    // NOP
    // 0x19e228: 0x46041083  div.s       $f2, $f2, $f4
    ctx->pc = 0x19e228u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[4]); }
    // 0x19e22c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x19e22cu;
    { uint32_t bits = FAST_READ32(0x37B894u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19e230: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19e230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19e234: 0xe7a1002c  swc1        $f1, 0x2C($sp)
    ctx->pc = 0x19e234u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x19e238: 0x460d0002  mul.s       $f0, $f0, $f13
    ctx->pc = 0x19e238u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x19e23c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x19e23cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x19e240: 0x0  nop
    ctx->pc = 0x19e240u;
    // NOP
    // 0x19e244: 0x0  nop
    ctx->pc = 0x19e244u;
    // NOP
    // 0x19e248: 0x46061843  div.s       $f1, $f3, $f6
    ctx->pc = 0x19e248u;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[3], ctx->f[6]); }
    // 0x19e24c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x19e24cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x19e250: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x19e250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x19e254: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x19e254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x19e258: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x19e258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x19e25c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x19e25cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x19e260: 0x0  nop
    ctx->pc = 0x19e260u;
    // NOP
    // 0x19e264: 0x0  nop
    ctx->pc = 0x19e264u;
    // NOP
    // 0x19e268: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x19e268u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x19e26c: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x19e26cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x19e270: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x19e270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x19e274: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x19e274u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x19e278: 0xe7a20028  swc1        $f2, 0x28($sp)
    ctx->pc = 0x19e278u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19e27c: 0x0  nop
    ctx->pc = 0x19e27cu;
    // NOP
    // 0x19e280: 0x0  nop
    ctx->pc = 0x19e280u;
    // NOP
    // 0x19e284: 0x460518c3  div.s       $f3, $f3, $f5
    ctx->pc = 0x19e284u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[5]); }
    // 0x19e288: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x19e288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x19e28c: 0xc06cd38  jal         func_1B34E0
    ctx->pc = 0x19E28Cu;
    SET_GPR_U32(ctx, 31, 0x19E294u);
    ctx->pc = 0x19E290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E28Cu;
    // 0x19e290: 0xe7a30000  swc1        $f3, 0x0($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B34E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B34E0u, 0x19E28Cu, 0x19E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E294u;
label_19e294:
    // 0x19e294: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19e294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19e298: 0x3e00008  jr          $ra
    ctx->pc = 0x19E298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E298u;
        // 0x19e29c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E2A0u;
label_19e2a0:
    // 0x19e2a0: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x19E2A0u;
    {
        const bool branch_taken_0x19e2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E2A0u;
        // 0x19e2a4: 0xc5e6b888  lwc1        $f6, -0x4778($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294949000)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e2a0) {
            ctx->pc = 0x19E1D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e1d8;
        }
    }
    ctx->pc = 0x19E2A8u;
label_19e2a8:
    // 0x19e2a8: 0x47fc2  srl         $t7, $a0, 31
    ctx->pc = 0x19e2a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x19e2ac: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19e2acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19e2b0: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x19e2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x19e2b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19e2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19e2b8: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x19e2b8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x19e2bc: 0x248e4000  addiu       $t6, $a0, 0x4000
    ctx->pc = 0x19e2bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x19e2c0: 0x308d8000  andi        $t5, $a0, 0x8000
    ctx->pc = 0x19e2c0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x19e2c4: 0x31cf8000  andi        $t7, $t6, 0x8000
    ctx->pc = 0x19e2c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32768);
    // 0x19e2c8: 0x308c3fff  andi        $t4, $a0, 0x3FFF
    ctx->pc = 0x19e2c8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16383);
    // 0x19e2cc: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x19e2ccu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x19e2d0: 0xf5400  sll         $t2, $t7, 16
    ctx->pc = 0x19e2d0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x19e2d4: 0x31ce4000  andi        $t6, $t6, 0x4000
    ctx->pc = 0x19e2d4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16384);
    // 0x19e2d8: 0x180582d  daddu       $t3, $t4, $zero
    ctx->pc = 0x19e2d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e2dc: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E2DCu;
    {
        const bool branch_taken_0x19e2dc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E2DCu;
        // 0x19e2e0: 0x30894000  andi        $t1, $a0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e2dc) {
            ctx->pc = 0x19E2ECu;
            goto label_19e2ec;
        }
    }
    ctx->pc = 0x19E2E4u;
    // 0x19e2e4: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x19e2e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x19e2e8: 0x1ec6023  subu        $t4, $t7, $t4
    ctx->pc = 0x19e2e8u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_19e2ec:
    // 0x19e2ec: 0x3c0e002c  lui         $t6, 0x2C
    ctx->pc = 0x19e2ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)44 << 16));
    // 0x19e2f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19e2f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19e2f4: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x19e2f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x19e2f8: 0x25c47b40  addiu       $a0, $t6, 0x7B40
    ctx->pc = 0x19e2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 31552));
    // 0x19e2fc: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x19e2fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x19e300: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x19e300u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19e304: 0x1ca6025  or          $t4, $t6, $t2
    ctx->pc = 0x19e304u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x19e308: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x19e308u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19e30c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x19e30cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19e310: 0x45010041  bc1t        . + 4 + (0x41 << 2)
    ctx->pc = 0x19E310u;
    {
        const bool branch_taken_0x19e310 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x19E314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E310u;
        // 0x19e314: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e310) {
            ctx->pc = 0x19E418u;
            goto label_19e418;
        }
    }
    ctx->pc = 0x19E318u;
    // 0x19e318: 0x11200002  beqz        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x19E318u;
    {
        const bool branch_taken_0x19e318 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E318u;
        // 0x19e31c: 0x240f4000  addiu       $t7, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e318) {
            ctx->pc = 0x19E324u;
            goto label_19e324;
        }
    }
    ctx->pc = 0x19E320u;
    // 0x19e320: 0x1eb5823  subu        $t3, $t7, $t3
    ctx->pc = 0x19e320u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
label_19e324:
    // 0x19e324: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x19e324u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x19e328: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x19e328u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19e32c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x19e32cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x19e330: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x19e330u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19e334: 0x1cd6825  or          $t5, $t6, $t5
    ctx->pc = 0x19e334u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x19e338: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x19e338u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19e33c: 0x0  nop
    ctx->pc = 0x19e33cu;
    // NOP
    // 0x19e340: 0x0  nop
    ctx->pc = 0x19e340u;
    // NOP
    // 0x19e344: 0x46010183  div.s       $f6, $f0, $f1
    ctx->pc = 0x19e344u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_19e348:
    // 0x19e348: 0x0  nop
    ctx->pc = 0x19e348u;
    // NOP
    // 0x19e34c: 0x0  nop
    ctx->pc = 0x19e34cu;
    // NOP
    // 0x19e350: 0x460c3103  div.s       $f4, $f6, $f12
    ctx->pc = 0x19e350u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[6], ctx->f[12]); }
    // 0x19e354: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e354u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e358: 0x25efb89c  addiu       $t7, $t7, -0x4764
    ctx->pc = 0x19e358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949020));
    // 0x19e35c: 0x460d7080  add.s       $f2, $f14, $f13
    ctx->pc = 0x19e35cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[14], ctx->f[13]);
    // 0x19e360: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x19e360u;
    { uint32_t bits = FAST_READ32(0x37B89Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x19e364: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19e364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19e368: 0x460d7141  sub.s       $f5, $f14, $f13
    ctx->pc = 0x19e368u;
    ctx->f[5] = FPU_SUB_S(ctx->f[14], ctx->f[13]);
    // 0x19e36c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19e36cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e370: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e370u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e374: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19e374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x19e378: 0x25efb8a0  addiu       $t7, $t7, -0x4760
    ctx->pc = 0x19e378u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949024));
    // 0x19e37c: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x19e37cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x19e380: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19e380u;
    { uint32_t bits = FAST_READ32(0x37B8A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e384: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x19e384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x19e388: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19e388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x19e38c: 0x0  nop
    ctx->pc = 0x19e38cu;
    // NOP
    // 0x19e390: 0x0  nop
    ctx->pc = 0x19e390u;
    // NOP
    // 0x19e394: 0x46041903  div.s       $f4, $f3, $f4
    ctx->pc = 0x19e394u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[3], ctx->f[4]); }
    // 0x19e398: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e398u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e39c: 0x46007002  mul.s       $f0, $f14, $f0
    ctx->pc = 0x19e39cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x19e3a0: 0x25efb8a4  addiu       $t7, $t7, -0x475C
    ctx->pc = 0x19e3a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949028));
    // 0x19e3a4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x19e3a4u;
    { uint32_t bits = FAST_READ32(0x37B8A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19e3a8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19e3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19e3ac: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x19e3acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x19e3b0: 0x460d0002  mul.s       $f0, $f0, $f13
    ctx->pc = 0x19e3b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x19e3b4: 0x0  nop
    ctx->pc = 0x19e3b4u;
    // NOP
    // 0x19e3b8: 0x0  nop
    ctx->pc = 0x19e3b8u;
    // NOP
    // 0x19e3bc: 0x46051083  div.s       $f2, $f2, $f5
    ctx->pc = 0x19e3bcu;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[5]); }
    // 0x19e3c0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x19e3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x19e3c4: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x19e3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x19e3c8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x19e3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x19e3cc: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x19e3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x19e3d0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x19e3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x19e3d4: 0x0  nop
    ctx->pc = 0x19e3d4u;
    // NOP
    // 0x19e3d8: 0x0  nop
    ctx->pc = 0x19e3d8u;
    // NOP
    // 0x19e3dc: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x19e3dcu;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x19e3e0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x19e3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x19e3e4: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x19e3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x19e3e8: 0xe7a1002c  swc1        $f1, 0x2C($sp)
    ctx->pc = 0x19e3e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x19e3ec: 0xe7a40014  swc1        $f4, 0x14($sp)
    ctx->pc = 0x19e3ecu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x19e3f0: 0xe7a20028  swc1        $f2, 0x28($sp)
    ctx->pc = 0x19e3f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19e3f4: 0x0  nop
    ctx->pc = 0x19e3f4u;
    // NOP
    // 0x19e3f8: 0x0  nop
    ctx->pc = 0x19e3f8u;
    // NOP
    // 0x19e3fc: 0x460618c3  div.s       $f3, $f3, $f6
    ctx->pc = 0x19e3fcu;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[6]); }
    // 0x19e400: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x19e400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x19e404: 0xc06cd38  jal         func_1B34E0
    ctx->pc = 0x19E404u;
    SET_GPR_U32(ctx, 31, 0x19E40Cu);
    ctx->pc = 0x19E408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E404u;
    // 0x19e408: 0xe7a30000  swc1        $f3, 0x0($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B34E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B34E0u, 0x19E404u, 0x19E40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E40Cu;
label_19e40c:
    // 0x19e40c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19e40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19e410: 0x3e00008  jr          $ra
    ctx->pc = 0x19E410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E410u;
        // 0x19e414: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E418u;
label_19e418:
    // 0x19e418: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x19E418u;
    {
        const bool branch_taken_0x19e418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E418u;
        // 0x19e41c: 0xc5e6b898  lwc1        $f6, -0x4768($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294949016)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e418) {
            ctx->pc = 0x19E348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e348;
        }
    }
    ctx->pc = 0x19E420u;
label_19e420:
    // 0x19e420: 0x47fc2  srl         $t7, $a0, 31
    ctx->pc = 0x19e420u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x19e424: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19e424u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19e428: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x19e428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x19e42c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19e42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19e430: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x19e430u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x19e434: 0x308f8000  andi        $t7, $a0, 0x8000
    ctx->pc = 0x19e434u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x19e438: 0x308d3fff  andi        $t5, $a0, 0x3FFF
    ctx->pc = 0x19e438u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16383);
    // 0x19e43c: 0xf4c00  sll         $t1, $t7, 16
    ctx->pc = 0x19e43cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x19e440: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x19e440u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e444: 0x248f4000  addiu       $t7, $a0, 0x4000
    ctx->pc = 0x19e444u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x19e448: 0x308a4000  andi        $t2, $a0, 0x4000
    ctx->pc = 0x19e448u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
    // 0x19e44c: 0x31ee8000  andi        $t6, $t7, 0x8000
    ctx->pc = 0x19e44cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32768);
    // 0x19e450: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x19e450u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x19e454: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E454u;
    {
        const bool branch_taken_0x19e454 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E454u;
        // 0x19e458: 0xe6400  sll         $t4, $t6, 16 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e454) {
            ctx->pc = 0x19E464u;
            goto label_19e464;
        }
    }
    ctx->pc = 0x19E45Cu;
    // 0x19e45c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x19e45cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x19e460: 0x1ed6823  subu        $t5, $t7, $t5
    ctx->pc = 0x19e460u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_19e464:
    // 0x19e464: 0x3c0e002c  lui         $t6, 0x2C
    ctx->pc = 0x19e464u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)44 << 16));
    // 0x19e468: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19e468u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19e46c: 0x25c47b40  addiu       $a0, $t6, 0x7B40
    ctx->pc = 0x19e46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 31552));
    // 0x19e470: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x19e470u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x19e474: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x19e474u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x19e478: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x19e478u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19e47c: 0x1cc6025  or          $t4, $t6, $t4
    ctx->pc = 0x19e47cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x19e480: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x19e480u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19e484: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x19e484u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19e488: 0x45010047  bc1t        . + 4 + (0x47 << 2)
    ctx->pc = 0x19E488u;
    {
        const bool branch_taken_0x19e488 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x19E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E488u;
        // 0x19e48c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e488) {
            ctx->pc = 0x19E5A8u;
            goto label_19e5a8;
        }
    }
    ctx->pc = 0x19E490u;
    // 0x19e490: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x19E490u;
    {
        const bool branch_taken_0x19e490 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E490u;
        // 0x19e494: 0x240f4000  addiu       $t7, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e490) {
            ctx->pc = 0x19E49Cu;
            goto label_19e49c;
        }
    }
    ctx->pc = 0x19E498u;
    // 0x19e498: 0x1eb5823  subu        $t3, $t7, $t3
    ctx->pc = 0x19e498u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
label_19e49c:
    // 0x19e49c: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x19e49cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x19e4a0: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x19e4a0u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19e4a4: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x19e4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x19e4a8: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x19e4a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19e4ac: 0x1c96825  or          $t5, $t6, $t1
    ctx->pc = 0x19e4acu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 9));
    // 0x19e4b0: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x19e4b0u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19e4b4: 0x0  nop
    ctx->pc = 0x19e4b4u;
    // NOP
    // 0x19e4b8: 0x0  nop
    ctx->pc = 0x19e4b8u;
    // NOP
    // 0x19e4bc: 0x46010203  div.s       $f8, $f0, $f1
    ctx->pc = 0x19e4bcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[8] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_19e4c0:
    // 0x19e4c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e4c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e4c4: 0x460c4102  mul.s       $f4, $f8, $f12
    ctx->pc = 0x19e4c4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[8], ctx->f[12]);
    // 0x19e4c8: 0x25efb8ac  addiu       $t7, $t7, -0x4754
    ctx->pc = 0x19e4c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949036));
    // 0x19e4cc: 0x46119180  add.s       $f6, $f18, $f17
    ctx->pc = 0x19e4ccu;
    ctx->f[6] = FPU_ADD_S(ctx->f[18], ctx->f[17]);
    // 0x19e4d0: 0xc5e50000  lwc1        $f5, 0x0($t7)
    ctx->pc = 0x19e4d0u;
    { uint32_t bits = FAST_READ32(0x37B8ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x19e4d4: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19e4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19e4d8: 0x461191c1  sub.s       $f7, $f18, $f17
    ctx->pc = 0x19e4d8u;
    ctx->f[7] = FPU_SUB_S(ctx->f[18], ctx->f[17]);
    // 0x19e4dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19e4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e4e0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e4e4: 0x460e7080  add.s       $f2, $f14, $f14
    ctx->pc = 0x19e4e4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[14], ctx->f[14]);
    // 0x19e4e8: 0x25efb8b0  addiu       $t7, $t7, -0x4750
    ctx->pc = 0x19e4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949040));
    // 0x19e4ec: 0x461080c0  add.s       $f3, $f16, $f16
    ctx->pc = 0x19e4ecu;
    ctx->f[3] = FPU_ADD_S(ctx->f[16], ctx->f[16]);
    // 0x19e4f0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x19e4f0u;
    { uint32_t bits = FAST_READ32(0x37B8B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19e4f4: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x19e4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x19e4f8: 0x0  nop
    ctx->pc = 0x19e4f8u;
    // NOP
    // 0x19e4fc: 0x0  nop
    ctx->pc = 0x19e4fcu;
    // NOP
    // 0x19e500: 0x46042903  div.s       $f4, $f5, $f4
    ctx->pc = 0x19e500u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[5], ctx->f[4]); }
    // 0x19e504: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e504u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e508: 0x46019042  mul.s       $f1, $f18, $f1
    ctx->pc = 0x19e508u;
    ctx->f[1] = FPU_MUL_S(ctx->f[18], ctx->f[1]);
    // 0x19e50c: 0x25efb8b4  addiu       $t7, $t7, -0x474C
    ctx->pc = 0x19e50cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949044));
    // 0x19e510: 0x46003187  neg.s       $f6, $f6
    ctx->pc = 0x19e510u;
    ctx->f[6] = FPU_NEG_S(ctx->f[6]);
    // 0x19e514: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19e514u;
    { uint32_t bits = FAST_READ32(0x37B8B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e518: 0x460d1081  sub.s       $f2, $f2, $f13
    ctx->pc = 0x19e518u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[13]);
    // 0x19e51c: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x19e51cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x19e520: 0x46110842  mul.s       $f1, $f1, $f17
    ctx->pc = 0x19e520u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[17]);
    // 0x19e524: 0x0  nop
    ctx->pc = 0x19e524u;
    // NOP
    // 0x19e528: 0x0  nop
    ctx->pc = 0x19e528u;
    // NOP
    // 0x19e52c: 0x46082803  div.s       $f0, $f5, $f8
    ctx->pc = 0x19e52cu;
    { if (ctx->f[8] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[5], ctx->f[8]); }
    // 0x19e530: 0x460378c1  sub.s       $f3, $f15, $f3
    ctx->pc = 0x19e530u;
    ctx->f[3] = FPU_SUB_S(ctx->f[15], ctx->f[3]);
    // 0x19e534: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x19e534u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x19e538: 0x460d2102  mul.s       $f4, $f4, $f13
    ctx->pc = 0x19e538u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[13]);
    // 0x19e53c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19e53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x19e540: 0x460518c1  sub.s       $f3, $f3, $f5
    ctx->pc = 0x19e540u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[5]);
    // 0x19e544: 0x0  nop
    ctx->pc = 0x19e544u;
    // NOP
    // 0x19e548: 0x0  nop
    ctx->pc = 0x19e548u;
    // NOP
    // 0x19e54c: 0x46070843  div.s       $f1, $f1, $f7
    ctx->pc = 0x19e54cu;
    { if (ctx->f[7] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[7]); }
    // 0x19e550: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19e550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x19e554: 0x460f0002  mul.s       $f0, $f0, $f15
    ctx->pc = 0x19e554u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[15]);
    // 0x19e558: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19e558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19e55c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x19e55cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x19e560: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x19e560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x19e564: 0x0  nop
    ctx->pc = 0x19e564u;
    // NOP
    // 0x19e568: 0x0  nop
    ctx->pc = 0x19e568u;
    // NOP
    // 0x19e56c: 0x46073183  div.s       $f6, $f6, $f7
    ctx->pc = 0x19e56cu;
    { if (ctx->f[7] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[6], ctx->f[7]); }
    // 0x19e570: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x19e570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x19e574: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x19e574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x19e578: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x19e578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x19e57c: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x19e57cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x19e580: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x19e580u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19e584: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x19e584u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x19e588: 0xe7a30024  swc1        $f3, 0x24($sp)
    ctx->pc = 0x19e588u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19e58c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x19e58cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x19e590: 0xe7a10038  swc1        $f1, 0x38($sp)
    ctx->pc = 0x19e590u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x19e594: 0xc06cd38  jal         func_1B34E0
    ctx->pc = 0x19E594u;
    SET_GPR_U32(ctx, 31, 0x19E59Cu);
    ctx->pc = 0x19E598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E594u;
    // 0x19e598: 0xe7a60028  swc1        $f6, 0x28($sp) (Delay Slot)
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B34E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B34E0u, 0x19E594u, 0x19E59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E59Cu;
label_19e59c:
    // 0x19e59c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19e59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19e5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x19E5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E5A0u;
        // 0x19e5a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E5A8u;
label_19e5a8:
    // 0x19e5a8: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x19E5A8u;
    {
        const bool branch_taken_0x19e5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E5A8u;
        // 0x19e5ac: 0xc5e8b8a8  lwc1        $f8, -0x4758($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294949032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e5a8) {
            ctx->pc = 0x19E4C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e4c0;
        }
    }
    ctx->pc = 0x19E5B0u;
label_19e5b0:
    // 0x19e5b0: 0x47fc2  srl         $t7, $a0, 31
    ctx->pc = 0x19e5b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x19e5b4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19e5b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19e5b8: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x19e5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x19e5bc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19e5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19e5c0: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x19e5c0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x19e5c4: 0x308f8000  andi        $t7, $a0, 0x8000
    ctx->pc = 0x19e5c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x19e5c8: 0x308d3fff  andi        $t5, $a0, 0x3FFF
    ctx->pc = 0x19e5c8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16383);
    // 0x19e5cc: 0xf4c00  sll         $t1, $t7, 16
    ctx->pc = 0x19e5ccu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x19e5d0: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x19e5d0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e5d4: 0x248f4000  addiu       $t7, $a0, 0x4000
    ctx->pc = 0x19e5d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x19e5d8: 0x308a4000  andi        $t2, $a0, 0x4000
    ctx->pc = 0x19e5d8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
    // 0x19e5dc: 0x31ee8000  andi        $t6, $t7, 0x8000
    ctx->pc = 0x19e5dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32768);
    // 0x19e5e0: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x19e5e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x19e5e4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E5E4u;
    {
        const bool branch_taken_0x19e5e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E5E4u;
        // 0x19e5e8: 0xe6400  sll         $t4, $t6, 16 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e5e4) {
            ctx->pc = 0x19E5F4u;
            goto label_19e5f4;
        }
    }
    ctx->pc = 0x19E5ECu;
    // 0x19e5ec: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x19e5ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x19e5f0: 0x1ed6823  subu        $t5, $t7, $t5
    ctx->pc = 0x19e5f0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_19e5f4:
    // 0x19e5f4: 0x3c0e002c  lui         $t6, 0x2C
    ctx->pc = 0x19e5f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)44 << 16));
    // 0x19e5f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19e5f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19e5fc: 0x25c47b40  addiu       $a0, $t6, 0x7B40
    ctx->pc = 0x19e5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 31552));
    // 0x19e600: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x19e600u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x19e604: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x19e604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x19e608: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x19e608u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19e60c: 0x1cc6025  or          $t4, $t6, $t4
    ctx->pc = 0x19e60cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x19e610: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x19e610u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19e614: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x19e614u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19e618: 0x45010049  bc1t        . + 4 + (0x49 << 2)
    ctx->pc = 0x19E618u;
    {
        const bool branch_taken_0x19e618 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x19E61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E618u;
        // 0x19e61c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e618) {
            ctx->pc = 0x19E740u;
            goto label_19e740;
        }
    }
    ctx->pc = 0x19E620u;
    // 0x19e620: 0x11400002  beqz        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x19E620u;
    {
        const bool branch_taken_0x19e620 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E620u;
        // 0x19e624: 0x240f4000  addiu       $t7, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e620) {
            ctx->pc = 0x19E62Cu;
            goto label_19e62c;
        }
    }
    ctx->pc = 0x19E628u;
    // 0x19e628: 0x1eb5823  subu        $t3, $t7, $t3
    ctx->pc = 0x19e628u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
label_19e62c:
    // 0x19e62c: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x19e62cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x19e630: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x19e630u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19e634: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x19e634u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x19e638: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x19e638u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19e63c: 0x1c96825  or          $t5, $t6, $t1
    ctx->pc = 0x19e63cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 9));
    // 0x19e640: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x19e640u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19e644: 0x0  nop
    ctx->pc = 0x19e644u;
    // NOP
    // 0x19e648: 0x0  nop
    ctx->pc = 0x19e648u;
    // NOP
    // 0x19e64c: 0x46010083  div.s       $f2, $f0, $f1
    ctx->pc = 0x19e64cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_19e650:
    // 0x19e650: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e650u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e654: 0x0  nop
    ctx->pc = 0x19e654u;
    // NOP
    // 0x19e658: 0x0  nop
    ctx->pc = 0x19e658u;
    // NOP
    // 0x19e65c: 0x460c1183  div.s       $f6, $f2, $f12
    ctx->pc = 0x19e65cu;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[2], ctx->f[12]); }
    // 0x19e660: 0x25efb8bc  addiu       $t7, $t7, -0x4744
    ctx->pc = 0x19e660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949052));
    // 0x19e664: 0x461191c0  add.s       $f7, $f18, $f17
    ctx->pc = 0x19e664u;
    ctx->f[7] = FPU_ADD_S(ctx->f[18], ctx->f[17]);
    // 0x19e668: 0xc5e50000  lwc1        $f5, 0x0($t7)
    ctx->pc = 0x19e668u;
    { uint32_t bits = FAST_READ32(0x37B8BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x19e66c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19e66cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19e670: 0x46119201  sub.s       $f8, $f18, $f17
    ctx->pc = 0x19e670u;
    ctx->f[8] = FPU_SUB_S(ctx->f[18], ctx->f[17]);
    // 0x19e674: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19e674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e678: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e678u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e67c: 0x460e70c0  add.s       $f3, $f14, $f14
    ctx->pc = 0x19e67cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[14], ctx->f[14]);
    // 0x19e680: 0x25efb8c0  addiu       $t7, $t7, -0x4740
    ctx->pc = 0x19e680u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949056));
    // 0x19e684: 0x46108100  add.s       $f4, $f16, $f16
    ctx->pc = 0x19e684u;
    ctx->f[4] = FPU_ADD_S(ctx->f[16], ctx->f[16]);
    // 0x19e688: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x19e688u;
    { uint32_t bits = FAST_READ32(0x37B8C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19e68c: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x19e68cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x19e690: 0x460039c7  neg.s       $f7, $f7
    ctx->pc = 0x19e690u;
    ctx->f[7] = FPU_NEG_S(ctx->f[7]);
    // 0x19e694: 0x46019042  mul.s       $f1, $f18, $f1
    ctx->pc = 0x19e694u;
    ctx->f[1] = FPU_MUL_S(ctx->f[18], ctx->f[1]);
    // 0x19e698: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e698u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e69c: 0x0  nop
    ctx->pc = 0x19e69cu;
    // NOP
    // 0x19e6a0: 0x0  nop
    ctx->pc = 0x19e6a0u;
    // NOP
    // 0x19e6a4: 0x46022883  div.s       $f2, $f5, $f2
    ctx->pc = 0x19e6a4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[5], ctx->f[2]); }
    // 0x19e6a8: 0x25efb8c4  addiu       $t7, $t7, -0x473C
    ctx->pc = 0x19e6a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949060));
    // 0x19e6ac: 0x460d18c1  sub.s       $f3, $f3, $f13
    ctx->pc = 0x19e6acu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[13]);
    // 0x19e6b0: 0x46047901  sub.s       $f4, $f15, $f4
    ctx->pc = 0x19e6b0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[15], ctx->f[4]);
    // 0x19e6b4: 0x46110842  mul.s       $f1, $f1, $f17
    ctx->pc = 0x19e6b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[17]);
    // 0x19e6b8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19e6b8u;
    { uint32_t bits = FAST_READ32(0x37B8C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e6bc: 0x460518c0  add.s       $f3, $f3, $f5
    ctx->pc = 0x19e6bcu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x19e6c0: 0x0  nop
    ctx->pc = 0x19e6c0u;
    // NOP
    // 0x19e6c4: 0x0  nop
    ctx->pc = 0x19e6c4u;
    // NOP
    // 0x19e6c8: 0x46062983  div.s       $f6, $f5, $f6
    ctx->pc = 0x19e6c8u;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[5], ctx->f[6]); }
    // 0x19e6cc: 0x46052101  sub.s       $f4, $f4, $f5
    ctx->pc = 0x19e6ccu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
    // 0x19e6d0: 0x460d1082  mul.s       $f2, $f2, $f13
    ctx->pc = 0x19e6d0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[13]);
    // 0x19e6d4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19e6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x19e6d8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19e6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x19e6dc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19e6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19e6e0: 0x0  nop
    ctx->pc = 0x19e6e0u;
    // NOP
    // 0x19e6e4: 0x0  nop
    ctx->pc = 0x19e6e4u;
    // NOP
    // 0x19e6e8: 0x46080843  div.s       $f1, $f1, $f8
    ctx->pc = 0x19e6e8u;
    { if (ctx->f[8] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[8]); }
    // 0x19e6ec: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x19e6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x19e6f0: 0x460f3182  mul.s       $f6, $f6, $f15
    ctx->pc = 0x19e6f0u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[15]);
    // 0x19e6f4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x19e6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x19e6f8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x19e6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x19e6fc: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x19e6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x19e700: 0x0  nop
    ctx->pc = 0x19e700u;
    // NOP
    // 0x19e704: 0x0  nop
    ctx->pc = 0x19e704u;
    // NOP
    // 0x19e708: 0x460839c3  div.s       $f7, $f7, $f8
    ctx->pc = 0x19e708u;
    { if (ctx->f[8] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[7], ctx->f[8]); }
    // 0x19e70c: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x19e70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x19e710: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x19e710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x19e714: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x19e714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x19e718: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x19e718u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19e71c: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x19e71cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x19e720: 0xe7a40024  swc1        $f4, 0x24($sp)
    ctx->pc = 0x19e720u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19e724: 0xe7a60014  swc1        $f6, 0x14($sp)
    ctx->pc = 0x19e724u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x19e728: 0xe7a10038  swc1        $f1, 0x38($sp)
    ctx->pc = 0x19e728u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x19e72c: 0xc06cd38  jal         func_1B34E0
    ctx->pc = 0x19E72Cu;
    SET_GPR_U32(ctx, 31, 0x19E734u);
    ctx->pc = 0x19E730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E72Cu;
    // 0x19e730: 0xe7a70028  swc1        $f7, 0x28($sp) (Delay Slot)
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B34E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B34E0u, 0x19E72Cu, 0x19E734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E734u;
label_19e734:
    // 0x19e734: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19e734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19e738: 0x3e00008  jr          $ra
    ctx->pc = 0x19E738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E738u;
        // 0x19e73c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E740u;
label_19e740:
    // 0x19e740: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x19E740u;
    {
        const bool branch_taken_0x19e740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E740u;
        // 0x19e744: 0xc5e2b8b8  lwc1        $f2, -0x4748($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294949048)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e740) {
            ctx->pc = 0x19E650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e650;
        }
    }
    ctx->pc = 0x19E748u;
label_19e748:
    // 0x19e748: 0x460e7880  add.s       $f2, $f15, $f14
    ctx->pc = 0x19e748u;
    ctx->f[2] = FPU_ADD_S(ctx->f[15], ctx->f[14]);
    // 0x19e74c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19e74cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19e750: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19e750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19e754: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e754u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e758: 0x25efb8c8  addiu       $t7, $t7, -0x4738
    ctx->pc = 0x19e758u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949064));
    // 0x19e75c: 0x46108040  add.s       $f1, $f16, $f16
    ctx->pc = 0x19e75cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[16], ctx->f[16]);
    // 0x19e760: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19e760u;
    { uint32_t bits = FAST_READ32(0x37B8C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e764: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19e764u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19e768: 0x460e7bc1  sub.s       $f15, $f15, $f14
    ctx->pc = 0x19e768u;
    ctx->f[15] = FPU_SUB_S(ctx->f[15], ctx->f[14]);
    // 0x19e76c: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x19e76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x19e770: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x19e770u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x19e774: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19e774u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19e778: 0x25efb8cc  addiu       $t7, $t7, -0x4734
    ctx->pc = 0x19e778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949068));
    // 0x19e77c: 0x46108900  add.s       $f4, $f17, $f16
    ctx->pc = 0x19e77cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[17], ctx->f[16]);
    // 0x19e780: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19e780u;
    { uint32_t bits = FAST_READ32(0x37B8CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19e784: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19e784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e788: 0x0  nop
    ctx->pc = 0x19e788u;
    // NOP
    // 0x19e78c: 0x0  nop
    ctx->pc = 0x19e78cu;
    // NOP
    // 0x19e790: 0x460f1083  div.s       $f2, $f2, $f15
    ctx->pc = 0x19e790u;
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[15]); }
    // 0x19e794: 0x460c68c0  add.s       $f3, $f13, $f12
    ctx->pc = 0x19e794u;
    ctx->f[3] = FPU_ADD_S(ctx->f[13], ctx->f[12]);
    // 0x19e798: 0x46008802  mul.s       $f0, $f17, $f0
    ctx->pc = 0x19e798u;
    ctx->f[0] = FPU_MUL_S(ctx->f[17], ctx->f[0]);
    // 0x19e79c: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x19e79cu;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x19e7a0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19e7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x19e7a4: 0x460c6b41  sub.s       $f13, $f13, $f12
    ctx->pc = 0x19e7a4u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[12]);
    // 0x19e7a8: 0x46108c41  sub.s       $f17, $f17, $f16
    ctx->pc = 0x19e7a8u;
    ctx->f[17] = FPU_SUB_S(ctx->f[17], ctx->f[16]);
    // 0x19e7ac: 0x46100002  mul.s       $f0, $f0, $f16
    ctx->pc = 0x19e7acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[16]);
    // 0x19e7b0: 0x0  nop
    ctx->pc = 0x19e7b0u;
    // NOP
    // 0x19e7b4: 0x0  nop
    ctx->pc = 0x19e7b4u;
    // NOP
    // 0x19e7b8: 0x460f0bc3  div.s       $f15, $f1, $f15
    ctx->pc = 0x19e7b8u;
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[15] = FPU_DIV_S(ctx->f[1], ctx->f[15]); }
    // 0x19e7bc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19e7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x19e7c0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19e7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19e7c4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x19e7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x19e7c8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x19e7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x19e7cc: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x19e7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x19e7d0: 0x0  nop
    ctx->pc = 0x19e7d0u;
    // NOP
    // 0x19e7d4: 0x0  nop
    ctx->pc = 0x19e7d4u;
    // NOP
    // 0x19e7d8: 0x460d18c3  div.s       $f3, $f3, $f13
    ctx->pc = 0x19e7d8u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[13]); }
    // 0x19e7dc: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x19e7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x19e7e0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x19e7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x19e7e4: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x19e7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x19e7e8: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x19e7e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19e7ec: 0xe7af0014  swc1        $f15, 0x14($sp)
    ctx->pc = 0x19e7ecu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x19e7f0: 0x0  nop
    ctx->pc = 0x19e7f0u;
    // NOP
    // 0x19e7f4: 0x0  nop
    ctx->pc = 0x19e7f4u;
    // NOP
    // 0x19e7f8: 0x46110003  div.s       $f0, $f0, $f17
    ctx->pc = 0x19e7f8u;
    { if (ctx->f[17] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[17]); }
    // 0x19e7fc: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x19e7fcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19e800: 0x0  nop
    ctx->pc = 0x19e800u;
    // NOP
    // 0x19e804: 0x0  nop
    ctx->pc = 0x19e804u;
    // NOP
    // 0x19e808: 0x46112103  div.s       $f4, $f4, $f17
    ctx->pc = 0x19e808u;
    { if (ctx->f[17] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[4], ctx->f[17]); }
    // 0x19e80c: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x19e80cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x19e810: 0x0  nop
    ctx->pc = 0x19e810u;
    // NOP
    // 0x19e814: 0x0  nop
    ctx->pc = 0x19e814u;
    // NOP
    // 0x19e818: 0x460d0843  div.s       $f1, $f1, $f13
    ctx->pc = 0x19e818u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[13]); }
    // 0x19e81c: 0xe7a40028  swc1        $f4, 0x28($sp)
    ctx->pc = 0x19e81cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19e820: 0xc06cd38  jal         func_1B34E0
    ctx->pc = 0x19E820u;
    SET_GPR_U32(ctx, 31, 0x19E828u);
    ctx->pc = 0x19E824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E820u;
    // 0x19e824: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B34E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B34E0u, 0x19E820u, 0x19E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E828u;
label_19e828:
    // 0x19e828: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19e828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19e82c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E82Cu;
        // 0x19e830: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E834u;
    // 0x19e834: 0x0  nop
    ctx->pc = 0x19e834u;
    // NOP
    ctx->pc = 0x19e838u;
}
