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

// Function: sub_00152728
// Address: 0x152728 - 0x152ac8
void sub_00152728_0x152728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152728_0x152728");
#endif

    switch (ctx->pc) {
        case 0x152764u: goto label_152764;
        case 0x152768u: goto label_152768;
        case 0x152780u: goto label_152780;
        case 0x15279cu: goto label_15279c;
        case 0x1527b8u: goto label_1527b8;
        case 0x1527c8u: goto label_1527c8;
        case 0x152824u: goto label_152824;
        case 0x152964u: goto label_152964;
        case 0x152970u: goto label_152970;
        case 0x152978u: goto label_152978;
        case 0x152984u: goto label_152984;
        case 0x15299cu: goto label_15299c;
        case 0x152a54u: goto label_152a54;
        case 0x152a64u: goto label_152a64;
        case 0x152a7cu: goto label_152a7c;
        case 0x152ab0u: goto label_152ab0;
        case 0x152ab8u: goto label_152ab8;
        default: break;
    }

    ctx->pc = 0x152728u;

    // 0x152728: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x152728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x15272c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x15272cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152730: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x152730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
    // 0x152734: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x152734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x152738: 0xe7b600a8  swc1        $f22, 0xA8($sp)
    ctx->pc = 0x152738u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x15273c: 0xe7b500a4  swc1        $f21, 0xA4($sp)
    ctx->pc = 0x15273cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x152740: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x152740u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x152744: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x152744u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x152748: 0x11cd00db  beq         $t6, $t5, . + 4 + (0xDB << 2)
    ctx->pc = 0x152748u;
    {
        const bool branch_taken_0x152748 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x15274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152748u;
        // 0x15274c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152748) {
            ctx->pc = 0x152AB8u;
            goto label_152ab8;
        }
    }
    ctx->pc = 0x152750u;
    // 0x152750: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x152750u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x152754: 0x51e000d0  beql        $t7, $zero, . + 4 + (0xD0 << 2)
    ctx->pc = 0x152754u;
    {
        const bool branch_taken_0x152754 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x152754) {
            ctx->pc = 0x152758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152754u;
            // 0x152758: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152A98u;
            goto label_152a98;
        }
    }
    ctx->pc = 0x15275Cu;
    // 0x15275c: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x15275Cu;
    {
        const bool branch_taken_0x15275c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x15275c) {
            ctx->pc = 0x152760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15275Cu;
            // 0x152760: 0x8c8e0048  lw          $t6, 0x48($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152780u;
            goto label_152780;
        }
    }
    ctx->pc = 0x152764u;
label_152764:
    // 0x152764: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x152764u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_152768:
    // 0x152768: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x152768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x15276c: 0xc7b600a8  lwc1        $f22, 0xA8($sp)
    ctx->pc = 0x15276cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x152770: 0xc7b500a4  lwc1        $f21, 0xA4($sp)
    ctx->pc = 0x152770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x152774: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x152774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x152778: 0x3e00008  jr          $ra
    ctx->pc = 0x152778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152778u;
        // 0x15277c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152780u;
label_152780:
    // 0x152780: 0x8c8f0044  lw          $t7, 0x44($a0)
    ctx->pc = 0x152780u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x152784: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x152784u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x152788: 0x55e0fff6  bnel        $t7, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x152788u;
    {
        const bool branch_taken_0x152788 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x152788) {
            ctx->pc = 0x15278Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152788u;
            // 0x15278c: 0xac8d0030  sw          $t5, 0x30($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152764;
        }
    }
    ctx->pc = 0x152790u;
    // 0x152790: 0x8c850040  lw          $a1, 0x40($a0)
    ctx->pc = 0x152790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x152794: 0xc05637c  jal         func_158DF0
    ctx->pc = 0x152794u;
    SET_GPR_U32(ctx, 31, 0x15279Cu);
    ctx->pc = 0x152798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152794u;
    // 0x152798: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158DF0u, 0x152794u, 0x15279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15279Cu;
label_15279c:
    // 0x15279c: 0x8e0d0044  lw          $t5, 0x44($s0)
    ctx->pc = 0x15279cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1527a0: 0x8e0f0048  lw          $t7, 0x48($s0)
    ctx->pc = 0x1527a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x1527a4: 0x1af7823  subu        $t7, $t5, $t7
    ctx->pc = 0x1527a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1527a8: 0x5e000b4  bltz        $t7, . + 4 + (0xB4 << 2)
    ctx->pc = 0x1527A8u;
    {
        const bool branch_taken_0x1527a8 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1527ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1527A8u;
        // 0x1527ac: 0xf7042  srl         $t6, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1527a8) {
            ctx->pc = 0x152A7Cu;
            goto label_152a7c;
        }
    }
    ctx->pc = 0x1527B0u;
    // 0x1527b0: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1527b0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1527b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1527b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1527b8:
    // 0x1527b8: 0x5a000aa  bltz        $t5, . + 4 + (0xAA << 2)
    ctx->pc = 0x1527B8u;
    {
        const bool branch_taken_0x1527b8 = (GPR_S64(ctx, 13) < 0);
        ctx->pc = 0x1527BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1527B8u;
        // 0x1527bc: 0xd7042  srl         $t6, $t5, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1527b8) {
            ctx->pc = 0x152A64u;
            goto label_152a64;
        }
    }
    ctx->pc = 0x1527C0u;
    // 0x1527c0: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1527c0u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1527c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1527c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1527c8:
    // 0x1527c8: 0x0  nop
    ctx->pc = 0x1527c8u;
    // NOP
    // 0x1527cc: 0x0  nop
    ctx->pc = 0x1527ccu;
    // NOP
    // 0x1527d0: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x1527d0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1527d4: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1527d4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1527d8: 0x25adad58  addiu       $t5, $t5, -0x52A8
    ctx->pc = 0x1527d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294946136));
    // 0x1527dc: 0xc607004c  lwc1        $f7, 0x4C($s0)
    ctx->pc = 0x1527dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1527e0: 0xc6060058  lwc1        $f6, 0x58($s0)
    ctx->pc = 0x1527e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1527e4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1527e4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1527e8: 0xc6050050  lwc1        $f5, 0x50($s0)
    ctx->pc = 0x1527e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1527ec: 0x27ae0010  addiu       $t6, $sp, 0x10
    ctx->pc = 0x1527ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1527f0: 0xc602005c  lwc1        $f2, 0x5C($s0)
    ctx->pc = 0x1527f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1527f4: 0xc6030054  lwc1        $f3, 0x54($s0)
    ctx->pc = 0x1527f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1527f8: 0xc6040060  lwc1        $f4, 0x60($s0)
    ctx->pc = 0x1527f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1527fc: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1527fcu;
    { uint32_t bits = FAST_READ32(0x37AD58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152800: 0x4607081a  mula.s      $f1, $f7
    ctx->pc = 0x152800u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[7]));
    // 0x152804: 0x46000206  mov.s       $f8, $f0
    ctx->pc = 0x152804u;
    ctx->f[8] = FPU_MOV_S(ctx->f[0]);
    // 0x152808: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x152808u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x15280c: 0x4606051c  madd.s      $f20, $f0, $f6
    ctx->pc = 0x15280cu;
    ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[6]));
    // 0x152810: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x152810u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x152814: 0x4602055c  madd.s      $f21, $f0, $f2
    ctx->pc = 0x152814u;
    ctx->f[21] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[2]));
    // 0x152818: 0x4603081a  mula.s      $f1, $f3
    ctx->pc = 0x152818u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[3]));
    // 0x15281c: 0x4604059c  madd.s      $f22, $f0, $f4
    ctx->pc = 0x15281cu;
    ctx->f[22] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[4]));
    // 0x152820: 0xc5c00008  lwc1        $f0, 0x8($t6)
    ctx->pc = 0x152820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_152824:
    // 0x152824: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x152824u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x152828: 0x46004034  c.lt.s      $f8, $f0
    ctx->pc = 0x152828u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15282c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x15282Cu;
    {
        const bool branch_taken_0x15282c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x152830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15282Cu;
        // 0x152830: 0x46004046  mov.s       $f1, $f8 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[8]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15282c) {
            ctx->pc = 0x152844u;
            goto label_152844;
        }
    }
    ctx->pc = 0x152834u;
    // 0x152834: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x152834u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x152838: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x152838u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15283c: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x15283Cu;
    {
        const bool branch_taken_0x15283c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x15283c) {
            ctx->pc = 0x152840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15283Cu;
            // 0x152840: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x152844u;
            goto label_152844;
        }
    }
    ctx->pc = 0x152844u;
label_152844:
    // 0x152844: 0xc5c0000c  lwc1        $f0, 0xC($t6)
    ctx->pc = 0x152844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x152848: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x152848u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x15284c: 0xe5c10008  swc1        $f1, 0x8($t6)
    ctx->pc = 0x15284cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 8), bits); }
    // 0x152850: 0x25efad58  addiu       $t7, $t7, -0x52A8
    ctx->pc = 0x152850u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946136));
    // 0x152854: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x152854u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x152858: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x152858u;
    { uint32_t bits = FAST_READ32(0x37AD58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15285c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x15285cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152860: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x152860u;
    {
        const bool branch_taken_0x152860 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x152864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152860u;
        // 0x152864: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152860) {
            ctx->pc = 0x152878u;
            goto label_152878;
        }
    }
    ctx->pc = 0x152868u;
    // 0x152868: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x152868u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15286c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x15286cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152870: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x152870u;
    {
        const bool branch_taken_0x152870 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152870) {
            ctx->pc = 0x152874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152870u;
            // 0x152874: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x152878u;
            goto label_152878;
        }
    }
    ctx->pc = 0x152878u;
label_152878:
    // 0x152878: 0xc5c00010  lwc1        $f0, 0x10($t6)
    ctx->pc = 0x152878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15287c: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x15287cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152880: 0xe5a1000c  swc1        $f1, 0xC($t5)
    ctx->pc = 0x152880u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 12), bits); }
    // 0x152884: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x152884u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x152888: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x152888u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x15288c: 0x25adad58  addiu       $t5, $t5, -0x52A8
    ctx->pc = 0x15288cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294946136));
    // 0x152890: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x152890u;
    { uint32_t bits = FAST_READ32(0x37AD58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x152894: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x152894u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152898: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x152898u;
    {
        const bool branch_taken_0x152898 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x15289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152898u;
        // 0x15289c: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152898) {
            ctx->pc = 0x1528B0u;
            goto label_1528b0;
        }
    }
    ctx->pc = 0x1528A0u;
    // 0x1528a0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1528a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1528a4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1528a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1528a8: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1528A8u;
    {
        const bool branch_taken_0x1528a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1528a8) {
            ctx->pc = 0x1528ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1528A8u;
            // 0x1528ac: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1528B0u;
            goto label_1528b0;
        }
    }
    ctx->pc = 0x1528B0u;
label_1528b0:
    // 0x1528b0: 0xe5e10010  swc1        $f1, 0x10($t7)
    ctx->pc = 0x1528b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 16), bits); }
    // 0x1528b4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1528b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1528b8: 0x2d8f0003  sltiu       $t7, $t4, 0x3
    ctx->pc = 0x1528b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1528bc: 0x55e0ffd9  bnel        $t7, $zero, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1528BCu;
    {
        const bool branch_taken_0x1528bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1528bc) {
            ctx->pc = 0x1528C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1528BCu;
            // 0x1528c0: 0xc5c00008  lwc1        $f0, 0x8($t6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x152824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152824;
        }
    }
    ctx->pc = 0x1528C4u;
    // 0x1528c4: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1528c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1528c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1528c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1528cc: 0x25efad58  addiu       $t7, $t7, -0x52A8
    ctx->pc = 0x1528ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946136));
    // 0x1528d0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1528d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1528d4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1528d4u;
    { uint32_t bits = FAST_READ32(0x37AD58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1528d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1528d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1528dc: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x1528DCu;
    {
        const bool branch_taken_0x1528dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1528dc) {
            ctx->pc = 0x1528E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1528DCu;
            // 0x1528e0: 0xc7a0006c  lwc1        $f0, 0x6C($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1528F8u;
            goto label_1528f8;
        }
    }
    ctx->pc = 0x1528E4u;
    // 0x1528e4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1528e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1528e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1528e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1528ec: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1528ECu;
    {
        const bool branch_taken_0x1528ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1528ec) {
            ctx->pc = 0x1528F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1528ECu;
            // 0x1528f0: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1528F4u;
            goto label_1528f4;
        }
    }
    ctx->pc = 0x1528F4u;
label_1528f4:
    // 0x1528f4: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x1528f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1528f8:
    // 0x1528f8: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1528f8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1528fc: 0xe7a10068  swc1        $f1, 0x68($sp)
    ctx->pc = 0x1528fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x152900: 0x25adad58  addiu       $t5, $t5, -0x52A8
    ctx->pc = 0x152900u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294946136));
    // 0x152904: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x152904u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x152908: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x152908u;
    { uint32_t bits = FAST_READ32(0x37AD58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15290c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x15290cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152910: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x152910u;
    {
        const bool branch_taken_0x152910 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x152910) {
            ctx->pc = 0x152914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152910u;
            // 0x152914: 0xc7a00070  lwc1        $f0, 0x70($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x15292Cu;
            goto label_15292c;
        }
    }
    ctx->pc = 0x152918u;
    // 0x152918: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x152918u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15291c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x15291cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152920: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x152920u;
    {
        const bool branch_taken_0x152920 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152920) {
            ctx->pc = 0x152924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152920u;
            // 0x152924: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x152928u;
            goto label_152928;
        }
    }
    ctx->pc = 0x152928u;
label_152928:
    // 0x152928: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x152928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_15292c:
    // 0x15292c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x15292cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x152930: 0xe7a1006c  swc1        $f1, 0x6C($sp)
    ctx->pc = 0x152930u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x152934: 0x25efad58  addiu       $t7, $t7, -0x52A8
    ctx->pc = 0x152934u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946136));
    // 0x152938: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x152938u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x15293c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x15293cu;
    { uint32_t bits = FAST_READ32(0x37AD58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x152940: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x152940u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152944: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x152944u;
    {
        const bool branch_taken_0x152944 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x152944) {
            ctx->pc = 0x15295Cu;
            goto label_15295c;
        }
    }
    ctx->pc = 0x15294Cu;
    // 0x15294c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x15294cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x152950: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x152950u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152954: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x152954u;
    {
        const bool branch_taken_0x152954 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152954) {
            ctx->pc = 0x152958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152954u;
            // 0x152958: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x15295Cu;
            goto label_15295c;
        }
    }
    ctx->pc = 0x15295Cu;
label_15295c:
    // 0x15295c: 0xc052a30  jal         func_14A8C0
    ctx->pc = 0x15295Cu;
    SET_GPR_U32(ctx, 31, 0x152964u);
    ctx->pc = 0x152960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15295Cu;
    // 0x152960: 0xe7a10070  swc1        $f1, 0x70($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A8C0u, 0x15295Cu, 0x152964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152964u;
label_152964:
    // 0x152964: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x152964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x152968: 0xc0529aa  jal         func_14A6A8
    ctx->pc = 0x152968u;
    SET_GPR_U32(ctx, 31, 0x152970u);
    ctx->pc = 0x15296Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152968u;
    // 0x15296c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A6A8u, 0x152968u, 0x152970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152970u;
label_152970:
    // 0x152970: 0xc052a30  jal         func_14A8C0
    ctx->pc = 0x152970u;
    SET_GPR_U32(ctx, 31, 0x152978u);
    ctx->pc = 0x14A8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A8C0u, 0x152970u, 0x152978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152978u;
label_152978:
    // 0x152978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x152978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15297c: 0xc052a1a  jal         func_14A868
    ctx->pc = 0x15297Cu;
    SET_GPR_U32(ctx, 31, 0x152984u);
    ctx->pc = 0x152980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15297Cu;
    // 0x152980: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A868u, 0x15297Cu, 0x152984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152984u;
label_152984:
    // 0x152984: 0x8e0e0040  lw          $t6, 0x40($s0)
    ctx->pc = 0x152984u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x152988: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x152988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15298c: 0x55cf0032  bnel        $t6, $t7, . + 4 + (0x32 << 2)
    ctx->pc = 0x15298Cu;
    {
        const bool branch_taken_0x15298c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15298c) {
            ctx->pc = 0x152990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15298Cu;
            // 0x152990: 0x8e0f0048  lw          $t7, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152A58u;
            goto label_152a58;
        }
    }
    ctx->pc = 0x152994u;
    // 0x152994: 0xc050fde  jal         func_143F78
    ctx->pc = 0x152994u;
    SET_GPR_U32(ctx, 31, 0x15299Cu);
    ctx->pc = 0x152998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152994u;
    // 0x152998: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143F78u, 0x152994u, 0x15299Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15299Cu;
label_15299c:
    // 0x15299c: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x15299cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1529a0: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1529a0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1529a4: 0x25adad58  addiu       $t5, $t5, -0x52A8
    ctx->pc = 0x1529a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294946136));
    // 0x1529a8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1529a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1529ac: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x1529acu;
    { uint32_t bits = FAST_READ32(0x37AD58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1529b0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1529b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1529b4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1529b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1529b8: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x1529B8u;
    {
        const bool branch_taken_0x1529b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1529b8) {
            ctx->pc = 0x1529BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1529B8u;
            // 0x1529bc: 0xc7a00084  lwc1        $f0, 0x84($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1529D4u;
            goto label_1529d4;
        }
    }
    ctx->pc = 0x1529C0u;
    // 0x1529c0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1529c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1529c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1529c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1529c8: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1529C8u;
    {
        const bool branch_taken_0x1529c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1529c8) {
            ctx->pc = 0x1529CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1529C8u;
            // 0x1529cc: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1529D0u;
            goto label_1529d0;
        }
    }
    ctx->pc = 0x1529D0u;
label_1529d0:
    // 0x1529d0: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x1529d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1529d4:
    // 0x1529d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1529d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1529d8: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x1529d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1529dc: 0x25efad58  addiu       $t7, $t7, -0x52A8
    ctx->pc = 0x1529dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946136));
    // 0x1529e0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1529e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1529e4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1529e4u;
    { uint32_t bits = FAST_READ32(0x37AD58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1529e8: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x1529e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x1529ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1529ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1529f0: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x1529F0u;
    {
        const bool branch_taken_0x1529f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1529f0) {
            ctx->pc = 0x1529F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1529F0u;
            // 0x1529f4: 0xc7a00088  lwc1        $f0, 0x88($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x152A0Cu;
            goto label_152a0c;
        }
    }
    ctx->pc = 0x1529F8u;
    // 0x1529f8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1529f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1529fc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1529fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152a00: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x152A00u;
    {
        const bool branch_taken_0x152a00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152a00) {
            ctx->pc = 0x152A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152A00u;
            // 0x152a04: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x152A08u;
            goto label_152a08;
        }
    }
    ctx->pc = 0x152A08u;
label_152a08:
    // 0x152a08: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x152a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_152a0c:
    // 0x152a0c: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x152a0cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x152a10: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x152a10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x152a14: 0x25adad58  addiu       $t5, $t5, -0x52A8
    ctx->pc = 0x152a14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294946136));
    // 0x152a18: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x152a18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x152a1c: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x152a1cu;
    { uint32_t bits = FAST_READ32(0x37AD58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x152a20: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x152a20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x152a24: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x152a24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152a28: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x152A28u;
    {
        const bool branch_taken_0x152a28 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x152A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A28u;
        // 0x152a2c: 0x46000b86  mov.s       $f14, $f1 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x152a28) {
            ctx->pc = 0x152A44u;
            goto label_152a44;
        }
    }
    ctx->pc = 0x152A30u;
    // 0x152a30: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x152a30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x152a34: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x152a34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x152a38: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x152A38u;
    {
        const bool branch_taken_0x152a38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x152a38) {
            ctx->pc = 0x152A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152A38u;
            // 0x152a3c: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x152A40u;
            goto label_152a40;
        }
    }
    ctx->pc = 0x152A40u;
label_152a40:
    // 0x152a40: 0x46000b86  mov.s       $f14, $f1
    ctx->pc = 0x152a40u;
    ctx->f[14] = FPU_MOV_S(ctx->f[1]);
label_152a44:
    // 0x152a44: 0xe7a10088  swc1        $f1, 0x88($sp)
    ctx->pc = 0x152a44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x152a48: 0xc7ac0080  lwc1        $f12, 0x80($sp)
    ctx->pc = 0x152a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x152a4c: 0xc067fb6  jal         func_19FED8
    ctx->pc = 0x152A4Cu;
    SET_GPR_U32(ctx, 31, 0x152A54u);
    ctx->pc = 0x152A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152A4Cu;
    // 0x152a50: 0xc7ad0084  lwc1        $f13, 0x84($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FED8u, 0x152A4Cu, 0x152A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152A54u;
label_152a54:
    // 0x152a54: 0x8e0f0048  lw          $t7, 0x48($s0)
    ctx->pc = 0x152a54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_152a58:
    // 0x152a58: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x152a58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x152a5c: 0x1000ff41  b           . + 4 + (-0xBF << 2)
    ctx->pc = 0x152A5Cu;
    {
        const bool branch_taken_0x152a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A5Cu;
        // 0x152a60: 0xae0f0048  sw          $t7, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152a5c) {
            ctx->pc = 0x152764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152764;
        }
    }
    ctx->pc = 0x152A64u;
label_152a64:
    // 0x152a64: 0x31af0001  andi        $t7, $t5, 0x1
    ctx->pc = 0x152a64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x152a68: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x152a68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x152a6c: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x152a6cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x152a70: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x152a70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x152a74: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x152A74u;
    {
        const bool branch_taken_0x152a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A74u;
        // 0x152a78: 0x46010840  add.s       $f1, $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x152a74) {
            ctx->pc = 0x1527C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1527c8;
        }
    }
    ctx->pc = 0x152A7Cu;
label_152a7c:
    // 0x152a7c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x152a7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x152a80: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x152a80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x152a84: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x152a84u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x152a88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x152a88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x152a8c: 0x1000ff4a  b           . + 4 + (-0xB6 << 2)
    ctx->pc = 0x152A8Cu;
    {
        const bool branch_taken_0x152a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152A8Cu;
        // 0x152a90: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x152a8c) {
            ctx->pc = 0x1527B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1527b8;
        }
    }
    ctx->pc = 0x152A94u;
    // 0x152a94: 0x0  nop
    ctx->pc = 0x152a94u;
    // NOP
label_152a98:
    // 0x152a98: 0x55cfff33  bnel        $t6, $t7, . + 4 + (-0xCD << 2)
    ctx->pc = 0x152A98u;
    {
        const bool branch_taken_0x152a98 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x152a98) {
            ctx->pc = 0x152A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152A98u;
            // 0x152a9c: 0xdfb00090  ld          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152768;
        }
    }
    ctx->pc = 0x152AA0u;
    // 0x152aa0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x152aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152aa4: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x152aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x152aa8: 0xc059c1c  jal         func_167070
    ctx->pc = 0x152AA8u;
    SET_GPR_U32(ctx, 31, 0x152AB0u);
    ctx->pc = 0x152AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152AA8u;
    // 0x152aac: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167070u, 0x152AA8u, 0x152AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152AB0u;
label_152ab0:
    // 0x152ab0: 0x1000ff2d  b           . + 4 + (-0xD3 << 2)
    ctx->pc = 0x152AB0u;
    {
        const bool branch_taken_0x152ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152AB0u;
        // 0x152ab4: 0xdfb00090  ld          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152ab0) {
            ctx->pc = 0x152768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152768;
        }
    }
    ctx->pc = 0x152AB8u;
label_152ab8:
    // 0x152ab8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x152ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x152abc: 0x1000ff29  b           . + 4 + (-0xD7 << 2)
    ctx->pc = 0x152ABCu;
    {
        const bool branch_taken_0x152abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152ABCu;
        // 0x152ac0: 0xac8f0030  sw          $t7, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152abc) {
            ctx->pc = 0x152764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152764;
        }
    }
    ctx->pc = 0x152AC4u;
    // 0x152ac4: 0x0  nop
    ctx->pc = 0x152ac4u;
    // NOP
    ctx->pc = 0x152ac8u;
}
