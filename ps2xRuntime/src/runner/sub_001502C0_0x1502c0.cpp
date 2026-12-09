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

// Function: sub_001502C0
// Address: 0x1502c0 - 0x1504a0
void sub_001502C0_0x1502c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001502C0_0x1502c0");
#endif

    switch (ctx->pc) {
        case 0x150368u: goto label_150368;
        case 0x15036cu: goto label_15036c;
        case 0x150370u: goto label_150370;
        case 0x1503c0u: goto label_1503c0;
        case 0x1503e4u: goto label_1503e4;
        case 0x15040cu: goto label_15040c;
        case 0x150420u: goto label_150420;
        case 0x150428u: goto label_150428;
        case 0x150434u: goto label_150434;
        case 0x150440u: goto label_150440;
        case 0x15044cu: goto label_15044c;
        case 0x150458u: goto label_150458;
        case 0x150460u: goto label_150460;
        case 0x150468u: goto label_150468;
        case 0x150494u: goto label_150494;
        default: break;
    }

    ctx->pc = 0x1502c0u;

    // 0x1502c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1502c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1502c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1502c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1502c8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1502c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1502cc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1502ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1502d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1502d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1502d4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1502d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1502d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1502d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1502dc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1502dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1502e0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1502e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1502e4: 0xe7b40038  swc1        $f20, 0x38($sp)
    ctx->pc = 0x1502e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1502e8: 0x8c940058  lw          $s4, 0x58($a0)
    ctx->pc = 0x1502e8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x1502ec: 0x268f0001  addiu       $t7, $s4, 0x1
    ctx->pc = 0x1502ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1502f0: 0x14a900  sll         $s5, $s4, 4
    ctx->pc = 0x1502f0u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x1502f4: 0xac8f0058  sw          $t7, 0x58($a0)
    ctx->pc = 0x1502f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 15));
    // 0x1502f8: 0x2a49821  addu        $s3, $s5, $a0
    ctx->pc = 0x1502f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x1502fc: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1502fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x150300: 0xae6f00bc  sw          $t7, 0xBC($s3)
    ctx->pc = 0x150300u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 188), GPR_U32(ctx, 15));
    // 0x150304: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x150304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x150308: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x150308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15030c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x15030cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x150310: 0xe66000c0  swc1        $f0, 0xC0($s3)
    ctx->pc = 0x150310u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 192), bits); }
    // 0x150314: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x150314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x150318: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x150318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15031c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x15031cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x150320: 0xe66100c4  swc1        $f1, 0xC4($s3)
    ctx->pc = 0x150320u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 196), bits); }
    // 0x150324: 0x90af0014  lbu         $t7, 0x14($a1)
    ctx->pc = 0x150324u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x150328: 0x11e0005a  beqz        $t7, . + 4 + (0x5A << 2)
    ctx->pc = 0x150328u;
    {
        const bool branch_taken_0x150328 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x15032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150328u;
        // 0x15032c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150328) {
            ctx->pc = 0x150494u;
            goto label_150494;
        }
    }
    ctx->pc = 0x150330u;
    // 0x150330: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x150330u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x150334: 0xc4ac000c  lwc1        $f12, 0xC($a1)
    ctx->pc = 0x150334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x150338: 0x25adad18  addiu       $t5, $t5, -0x52E8
    ctx->pc = 0x150338u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294946072));
    // 0x15033c: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x15033cu;
    { uint32_t bits = FAST_READ32(0x37AD18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150340: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x150340u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x150344: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x150344u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150348: 0x45000047  bc1f        . + 4 + (0x47 << 2)
    ctx->pc = 0x150348u;
    {
        const bool branch_taken_0x150348 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x15034Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150348u;
        // 0x15034c: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x150348) {
            ctx->pc = 0x150468u;
            goto label_150468;
        }
    }
    ctx->pc = 0x150350u;
    // 0x150350: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x150350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x150354: 0x46026501  sub.s       $f20, $f12, $f2
    ctx->pc = 0x150354u;
    ctx->f[20] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
    // 0x150358: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x150358u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15035c: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x15035Cu;
    {
        const bool branch_taken_0x15035c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x15035c) {
            ctx->pc = 0x150420u;
            goto label_150420;
        }
    }
    ctx->pc = 0x150364u;
    // 0x150364: 0xe66200c4  swc1        $f2, 0xC4($s3)
    ctx->pc = 0x150364u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 196), bits); }
label_150368:
    // 0x150368: 0x2b27821  addu        $t7, $s5, $s2
    ctx->pc = 0x150368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
label_15036c:
    // 0x15036c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x15036cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_150370:
    // 0x150370: 0xc5e000c4  lwc1        $f0, 0xC4($t7)
    ctx->pc = 0x150370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150374: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x150374u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150378: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x150378u;
    {
        const bool branch_taken_0x150378 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x150378) {
            ctx->pc = 0x15037Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150378u;
            // 0x15037c: 0xe5e100c4  swc1        $f1, 0xC4($t7) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 196), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x150380u;
            goto label_150380;
        }
    }
    ctx->pc = 0x150380u;
label_150380:
    // 0x150380: 0x12800022  beqz        $s4, . + 4 + (0x22 << 2)
    ctx->pc = 0x150380u;
    {
        const bool branch_taken_0x150380 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x150384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150380u;
        // 0x150384: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150380) {
            ctx->pc = 0x15040Cu;
            goto label_15040c;
        }
    }
    ctx->pc = 0x150388u;
    // 0x150388: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x150388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15038c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x15038cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150390: 0xc5e000b0  lwc1        $f0, 0xB0($t7)
    ctx->pc = 0x150390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150394: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x150394u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x150398: 0x0  nop
    ctx->pc = 0x150398u;
    // NOP
    // 0x15039c: 0x0  nop
    ctx->pc = 0x15039cu;
    // NOP
    // 0x1503a0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1503a0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1503a4: 0x1280000f  beqz        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x1503A4u;
    {
        const bool branch_taken_0x1503a4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1503A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1503A4u;
        // 0x1503a8: 0xe5e100c8  swc1        $f1, 0xC8($t7) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 200), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1503a4) {
            ctx->pc = 0x1503E4u;
            goto label_1503e4;
        }
    }
    ctx->pc = 0x1503ACu;
    // 0x1503ac: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1503acu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1503b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1503b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1503b4: 0x25adad18  addiu       $t5, $t5, -0x52E8
    ctx->pc = 0x1503b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294946072));
    // 0x1503b8: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1503b8u;
    { uint32_t bits = FAST_READ32(0x37AD18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1503bc: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x1503bcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1503c0:
    // 0x1503c0: 0xc5a000c8  lwc1        $f0, 0xC8($t5)
    ctx->pc = 0x1503c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1503c4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1503c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1503c8: 0xc48100c8  lwc1        $f1, 0xC8($a0)
    ctx->pc = 0x1503c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1503cc: 0x1d4782b  sltu        $t7, $t6, $s4
    ctx->pc = 0x1503ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1503d0: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1503d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1503d4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1503d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1503d8: 0xe48100c8  swc1        $f1, 0xC8($a0)
    ctx->pc = 0x1503d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 200), bits); }
    // 0x1503dc: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1503DCu;
    {
        const bool branch_taken_0x1503dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1503E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1503DCu;
        // 0x1503e0: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1503dc) {
            ctx->pc = 0x1503C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1503c0;
        }
    }
    ctx->pc = 0x1503E4u;
label_1503e4:
    // 0x1503e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1503e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1503e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1503e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1503ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1503ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1503f0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1503f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1503f4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1503f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1503f8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1503f8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1503fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1503fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x150400: 0xc7b40038  lwc1        $f20, 0x38($sp)
    ctx->pc = 0x150400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x150404: 0x3e00008  jr          $ra
    ctx->pc = 0x150404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150404u;
        // 0x150408: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15040Cu;
label_15040c:
    // 0x15040c: 0x2b27821  addu        $t7, $s5, $s2
    ctx->pc = 0x15040cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x150410: 0x25cead18  addiu       $t6, $t6, -0x52E8
    ctx->pc = 0x150410u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946072));
    // 0x150414: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x150414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150418: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x150418u;
    {
        const bool branch_taken_0x150418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150418u;
        // 0x15041c: 0xe5e000c8  swc1        $f0, 0xC8($t7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 200), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x150418) {
            ctx->pc = 0x1503E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1503e4;
        }
    }
    ctx->pc = 0x150420u;
label_150420:
    // 0x150420: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x150420u;
    SET_GPR_U32(ctx, 31, 0x150428u);
    ctx->pc = 0x150424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150420u;
    // 0x150424: 0x46020b01  sub.s       $f12, $f1, $f2 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x150420u, 0x150428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150428u;
label_150428:
    // 0x150428: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x150428u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x15042c: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x15042Cu;
    SET_GPR_U32(ctx, 31, 0x150434u);
    ctx->pc = 0x150430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15042Cu;
    // 0x150430: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x15042Cu, 0x150434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150434u;
label_150434:
    // 0x150434: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x150434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150438: 0xc07cc32  jal         func_1F30C8
    ctx->pc = 0x150438u;
    SET_GPR_U32(ctx, 31, 0x150440u);
    ctx->pc = 0x15043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150438u;
    // 0x15043c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30C8u, 0x150438u, 0x150440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150440u;
label_150440:
    // 0x150440: 0xc62c0008  lwc1        $f12, 0x8($s1)
    ctx->pc = 0x150440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x150444: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x150444u;
    SET_GPR_U32(ctx, 31, 0x15044Cu);
    ctx->pc = 0x150448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150444u;
    // 0x150448: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x150444u, 0x15044Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15044Cu;
label_15044c:
    // 0x15044c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15044cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150450: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x150450u;
    SET_GPR_U32(ctx, 31, 0x150458u);
    ctx->pc = 0x150454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150450u;
    // 0x150454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x150450u, 0x150458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150458u;
label_150458:
    // 0x150458: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x150458u;
    SET_GPR_U32(ctx, 31, 0x150460u);
    ctx->pc = 0x15045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150458u;
    // 0x15045c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x150458u, 0x150460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150460u;
label_150460:
    // 0x150460: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x150460u;
    {
        const bool branch_taken_0x150460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150460u;
        // 0x150464: 0xe66000c4  swc1        $f0, 0xC4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 196), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x150460) {
            ctx->pc = 0x150368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150368;
        }
    }
    ctx->pc = 0x150468u;
label_150468:
    // 0x150468: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x150468u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x15046c: 0x2b27821  addu        $t7, $s5, $s2
    ctx->pc = 0x15046cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x150470: 0x25cead18  addiu       $t6, $t6, -0x52E8
    ctx->pc = 0x150470u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946072));
    // 0x150474: 0xc5e100c4  lwc1        $f1, 0xC4($t7)
    ctx->pc = 0x150474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x150478: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x150478u;
    { uint32_t bits = FAST_READ32(0x37AD18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15047c: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x15047cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x150480: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x150480u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x150484: 0x4503ffb9  bc1tl       . + 4 + (-0x47 << 2)
    ctx->pc = 0x150484u;
    {
        const bool branch_taken_0x150484 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x150484) {
            ctx->pc = 0x150488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150484u;
            // 0x150488: 0xe5e000c4  swc1        $f0, 0xC4($t7) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 196), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x15036Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15036c;
        }
    }
    ctx->pc = 0x15048Cu;
    // 0x15048c: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x15048Cu;
    {
        const bool branch_taken_0x15048c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15048Cu;
        // 0x150490: 0xc6210008  lwc1        $f1, 0x8($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x15048c) {
            ctx->pc = 0x150370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150370;
        }
    }
    ctx->pc = 0x150494u;
label_150494:
    // 0x150494: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x150494u;
    {
        const bool branch_taken_0x150494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150494u;
        // 0x150498: 0xc4ac000c  lwc1        $f12, 0xC($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x150494) {
            ctx->pc = 0x150468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150468;
        }
    }
    ctx->pc = 0x15049Cu;
    // 0x15049c: 0x0  nop
    ctx->pc = 0x15049cu;
    // NOP
    ctx->pc = 0x1504a0u;
}
