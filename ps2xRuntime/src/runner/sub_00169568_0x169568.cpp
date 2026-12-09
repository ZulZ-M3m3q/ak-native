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

// Function: sub_00169568
// Address: 0x169568 - 0x169a18
void sub_00169568_0x169568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169568_0x169568");
#endif

    switch (ctx->pc) {
        case 0x1695acu: goto label_1695ac;
        case 0x1695b8u: goto label_1695b8;
        case 0x1695c4u: goto label_1695c4;
        case 0x1695e4u: goto label_1695e4;
        case 0x169608u: goto label_169608;
        case 0x169644u: goto label_169644;
        case 0x169698u: goto label_169698;
        case 0x169704u: goto label_169704;
        case 0x169718u: goto label_169718;
        case 0x169728u: goto label_169728;
        case 0x16974cu: goto label_16974c;
        case 0x169774u: goto label_169774;
        case 0x1697c0u: goto label_1697c0;
        case 0x1697e4u: goto label_1697e4;
        case 0x169800u: goto label_169800;
        case 0x16981cu: goto label_16981c;
        case 0x16982cu: goto label_16982c;
        case 0x169838u: goto label_169838;
        case 0x169844u: goto label_169844;
        case 0x169850u: goto label_169850;
        case 0x16985cu: goto label_16985c;
        case 0x169898u: goto label_169898;
        case 0x1698dcu: goto label_1698dc;
        case 0x16993cu: goto label_16993c;
        case 0x169970u: goto label_169970;
        case 0x169a00u: goto label_169a00;
        case 0x169a10u: goto label_169a10;
        default: break;
    }

    ctx->pc = 0x169568u;

    // 0x169568: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x169568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x16956c: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x16956cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x169570: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x169570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x169574: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x169574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x169578: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x169578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x16957c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x16957cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169580: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x169580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x169584: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x169584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x169588: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x169588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x16958c: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x16958cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x169590: 0xe7b80070  swc1        $f24, 0x70($sp)
    ctx->pc = 0x169590u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x169594: 0xe7b7006c  swc1        $f23, 0x6C($sp)
    ctx->pc = 0x169594u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x169598: 0xe7b60068  swc1        $f22, 0x68($sp)
    ctx->pc = 0x169598u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x16959c: 0xe7b50064  swc1        $f21, 0x64($sp)
    ctx->pc = 0x16959cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1695a0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x1695a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1695a4: 0xc05aae8  jal         func_16ABA0
    ctx->pc = 0x1695A4u;
    SET_GPR_U32(ctx, 31, 0x1695ACu);
    ctx->pc = 0x1695A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1695A4u;
    // 0x1695a8: 0xc48c0010  lwc1        $f12, 0x10($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16ABA0u, 0x1695A4u, 0x1695ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1695ACu;
label_1695ac:
    // 0x1695ac: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1695acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1695b0: 0xc05aae8  jal         func_16ABA0
    ctx->pc = 0x1695B0u;
    SET_GPR_U32(ctx, 31, 0x1695B8u);
    ctx->pc = 0x1695B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1695B0u;
    // 0x1695b4: 0xc6cc0014  lwc1        $f12, 0x14($s6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16ABA0u, 0x1695B0u, 0x1695B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1695B8u;
label_1695b8:
    // 0x1695b8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1695b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1695bc: 0xc05aae8  jal         func_16ABA0
    ctx->pc = 0x1695BCu;
    SET_GPR_U32(ctx, 31, 0x1695C4u);
    ctx->pc = 0x1695C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1695BCu;
    // 0x1695c0: 0xc6cc0018  lwc1        $f12, 0x18($s6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16ABA0u, 0x1695BCu, 0x1695C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1695C4u;
label_1695c4:
    // 0x1695c4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1695c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1695c8: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1695c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1695cc: 0x25ceb018  addiu       $t6, $t6, -0x4FE8
    ctx->pc = 0x1695ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946840));
    // 0x1695d0: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x1695d0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1695d4: 0xc5c30000  lwc1        $f3, 0x0($t6)
    ctx->pc = 0x1695d4u;
    { uint32_t bits = FAST_READ32(0x37B018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1695d8: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1695d8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1695dc: 0x160602d  daddu       $t4, $t3, $zero
    ctx->pc = 0x1695dcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1695e0: 0xd7080  sll         $t6, $t5, 2
    ctx->pc = 0x1695e0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_1695e4:
    // 0x1695e4: 0x1cc7821  addu        $t7, $t6, $t4
    ctx->pc = 0x1695e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1695e8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1695e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1695ec: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x1695ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1695f0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1695F0u;
    {
        const bool branch_taken_0x1695f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1695F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1695F0u;
        // 0x1695f4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1695f0) {
            ctx->pc = 0x169618u;
            goto label_169618;
        }
    }
    ctx->pc = 0x1695F8u;
    // 0x1695f8: 0x25efb01c  addiu       $t7, $t7, -0x4FE4
    ctx->pc = 0x1695f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946844));
    // 0x1695fc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1695fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x169600: 0x1cb7821  addu        $t7, $t6, $t3
    ctx->pc = 0x169600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x169604: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x169604u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_169608:
    // 0x169608: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x169608u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16960c: 0x4503fffe  bc1tl       . + 4 + (-0x2 << 2)
    ctx->pc = 0x16960Cu;
    {
        const bool branch_taken_0x16960c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16960c) {
            ctx->pc = 0x169610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16960Cu;
            // 0x169610: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x169608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169608;
        }
    }
    ctx->pc = 0x169614u;
    // 0x169614: 0xe5e00000  swc1        $f0, 0x0($t7)
    ctx->pc = 0x169614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
label_169618:
    // 0x169618: 0x1cc7821  addu        $t7, $t6, $t4
    ctx->pc = 0x169618u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x16961c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x16961cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x169620: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x169620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169624: 0x25ceb020  addiu       $t6, $t6, -0x4FE0
    ctx->pc = 0x169624u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946848));
    // 0x169628: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x169628u;
    { uint32_t bits = FAST_READ32(0x37B020u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16962c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x16962cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169630: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x169630u;
    {
        const bool branch_taken_0x169630 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x169634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169630u;
        // 0x169634: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169630) {
            ctx->pc = 0x169654u;
            goto label_169654;
        }
    }
    ctx->pc = 0x169638u;
    // 0x169638: 0x25ceb01c  addiu       $t6, $t6, -0x4FE4
    ctx->pc = 0x169638u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946844));
    // 0x16963c: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x16963cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x169640: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x169640u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_169644:
    // 0x169644: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x169644u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169648: 0x4503fffe  bc1tl       . + 4 + (-0x2 << 2)
    ctx->pc = 0x169648u;
    {
        const bool branch_taken_0x169648 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x169648) {
            ctx->pc = 0x16964Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169648u;
            // 0x16964c: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x169644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169644;
        }
    }
    ctx->pc = 0x169650u;
    // 0x169650: 0xe5e00000  swc1        $f0, 0x0($t7)
    ctx->pc = 0x169650u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
label_169654:
    // 0x169654: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x169654u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x169658: 0x29af0003  slti        $t7, $t5, 0x3
    ctx->pc = 0x169658u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x16965c: 0x15e0ffe1  bnez        $t7, . + 4 + (-0x1F << 2)
    ctx->pc = 0x16965Cu;
    {
        const bool branch_taken_0x16965c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x169660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16965Cu;
        // 0x169660: 0xd7080  sll         $t6, $t5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16965c) {
            ctx->pc = 0x1695E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1695e4;
        }
    }
    ctx->pc = 0x169664u;
    // 0x169664: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169664u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169668: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x169668u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x16966c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x16966cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x169670: 0x25efb024  addiu       $t7, $t7, -0x4FDC
    ctx->pc = 0x169670u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946852));
    // 0x169674: 0x25ceb028  addiu       $t6, $t6, -0x4FD8
    ctx->pc = 0x169674u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946856));
    // 0x169678: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x169678u;
    { uint32_t bits = FAST_READ32(0x37B024u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x16967c: 0x3c10003f  lui         $s0, 0x3F
    ctx->pc = 0x16967cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
    // 0x169680: 0xc5d80000  lwc1        $f24, 0x0($t6)
    ctx->pc = 0x169680u;
    { uint32_t bits = FAST_READ32(0x37B028u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x169684: 0x2610f390  addiu       $s0, $s0, -0xC70
    ctx->pc = 0x169684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964112));
    // 0x169688: 0x3c140028  lui         $s4, 0x28
    ctx->pc = 0x169688u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)40 << 16));
    // 0x16968c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16968cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169690: 0xc079578  jal         func_1E55E0
    ctx->pc = 0x169690u;
    SET_GPR_U32(ctx, 31, 0x169698u);
    ctx->pc = 0x169694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169690u;
    // 0x169694: 0x26947988  addiu       $s4, $s4, 0x7988 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 31112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E55E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E55E0u, 0x169690u, 0x169698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169698u;
label_169698:
    // 0x169698: 0x3c15003f  lui         $s5, 0x3F
    ctx->pc = 0x169698u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)63 << 16));
    // 0x16969c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x16969cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1696a0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x1696a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1696a4: 0x25ceb030  addiu       $t6, $t6, -0x4FD0
    ctx->pc = 0x1696a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946864));
    // 0x1696a8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1696a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1696ac: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1696acu;
    { uint32_t bits = FAST_READ32(0x37B030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1696b0: 0x25efb02c  addiu       $t7, $t7, -0x4FD4
    ctx->pc = 0x1696b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946860));
    // 0x1696b4: 0xc5f60000  lwc1        $f22, 0x0($t7)
    ctx->pc = 0x1696b4u;
    { uint32_t bits = FAST_READ32(0x37B02Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1696b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1696b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1696bc: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x1696bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x1696c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1696c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1696c4: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x1696c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x1696c8: 0x26b5f3d0  addiu       $s5, $s5, -0xC30
    ctx->pc = 0x1696c8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964176));
    // 0x1696cc: 0x3c13003f  lui         $s3, 0x3F
    ctx->pc = 0x1696ccu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)63 << 16));
    // 0x1696d0: 0x3c12003f  lui         $s2, 0x3F
    ctx->pc = 0x1696d0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)63 << 16));
    // 0x1696d4: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x1696d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1696d8: 0x2673f410  addiu       $s3, $s3, -0xBF0
    ctx->pc = 0x1696d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294964240));
    // 0x1696dc: 0x2652f450  addiu       $s2, $s2, -0xBB0
    ctx->pc = 0x1696dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294964304));
    // 0x1696e0: 0x3c11003f  lui         $s1, 0x3F
    ctx->pc = 0x1696e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)63 << 16));
    // 0x1696e4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1696e4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1696e8: 0x2631f490  addiu       $s1, $s1, -0xB70
    ctx->pc = 0x1696e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964368));
    // 0x1696ec: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x1696ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x1696f0: 0xc6c10004  lwc1        $f1, 0x4($s6)
    ctx->pc = 0x1696f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1696f4: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x1696f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x1696f8: 0xc6c00008  lwc1        $f0, 0x8($s6)
    ctx->pc = 0x1696f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1696fc: 0xc0795f4  jal         func_1E57D0
    ctx->pc = 0x1696FCu;
    SET_GPR_U32(ctx, 31, 0x169704u);
    ctx->pc = 0x169700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1696FCu;
    // 0x169700: 0xe6000038  swc1        $f0, 0x38($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E57D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E57D0u, 0x1696FCu, 0x169704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169704u;
label_169704:
    // 0x169704: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x169704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x169708: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x169708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16970c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16970cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169710: 0xc0795ca  jal         func_1E5728
    ctx->pc = 0x169710u;
    SET_GPR_U32(ctx, 31, 0x169718u);
    ctx->pc = 0x169714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169710u;
    // 0x169714: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5728u, 0x169710u, 0x169718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169718u;
label_169718:
    // 0x169718: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x169718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16971c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16971cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169720: 0xc0795a0  jal         func_1E5680
    ctx->pc = 0x169720u;
    SET_GPR_U32(ctx, 31, 0x169728u);
    ctx->pc = 0x169724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169720u;
    // 0x169724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5680u, 0x169720u, 0x169728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169728u;
label_169728:
    // 0x169728: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169728u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16972c: 0xc6cc001c  lwc1        $f12, 0x1C($s6)
    ctx->pc = 0x16972cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x169730: 0x25efb034  addiu       $t7, $t7, -0x4FCC
    ctx->pc = 0x169730u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946868));
    // 0x169734: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x169734u;
    { uint32_t bits = FAST_READ32(0x37B034u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169738: 0x0  nop
    ctx->pc = 0x169738u;
    // NOP
    // 0x16973c: 0x0  nop
    ctx->pc = 0x16973cu;
    // NOP
    // 0x169740: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x169740u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x169744: 0xc05aae8  jal         func_16ABA0
    ctx->pc = 0x169744u;
    SET_GPR_U32(ctx, 31, 0x16974Cu);
    ctx->pc = 0x16ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16ABA0u, 0x169744u, 0x16974Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16974Cu;
label_16974c:
    // 0x16974c: 0xc6c10020  lwc1        $f1, 0x20($s6)
    ctx->pc = 0x16974cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x169750: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x169750u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x169754: 0x25ceb038  addiu       $t6, $t6, -0x4FC8
    ctx->pc = 0x169754u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946872));
    // 0x169758: 0x0  nop
    ctx->pc = 0x169758u;
    // NOP
    // 0x16975c: 0x0  nop
    ctx->pc = 0x16975cu;
    // NOP
    // 0x169760: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x169760u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x169764: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x169764u;
    { uint32_t bits = FAST_READ32(0x37B038u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x169768: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x169768u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x16976c: 0xc05ab3c  jal         func_16ACF0
    ctx->pc = 0x16976Cu;
    SET_GPR_U32(ctx, 31, 0x169774u);
    ctx->pc = 0x169770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16976Cu;
    // 0x169770: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16ACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16ACF0u, 0x16976Cu, 0x169774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169774u;
label_169774:
    // 0x169774: 0x0  nop
    ctx->pc = 0x169774u;
    // NOP
    // 0x169778: 0x0  nop
    ctx->pc = 0x169778u;
    // NOP
    // 0x16977c: 0x4600ad03  div.s       $f20, $f21, $f0
    ctx->pc = 0x16977cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
    // 0x169780: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169780u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169784: 0x25efb03c  addiu       $t7, $t7, -0x4FC4
    ctx->pc = 0x169784u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946876));
    // 0x169788: 0x4600bc46  mov.s       $f17, $f23
    ctx->pc = 0x169788u;
    ctx->f[17] = FPU_MOV_S(ctx->f[23]);
    // 0x16978c: 0xc5ef0000  lwc1        $f15, 0x0($t7)
    ctx->pc = 0x16978cu;
    { uint32_t bits = FAST_READ32(0x37B03Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x169790: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x169790u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x169794: 0x4600c486  mov.s       $f18, $f24
    ctx->pc = 0x169794u;
    ctx->f[18] = FPU_MOV_S(ctx->f[24]);
    // 0x169798: 0x25ceb040  addiu       $t6, $t6, -0x4FC0
    ctx->pc = 0x169798u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946880));
    // 0x16979c: 0x46007c06  mov.s       $f16, $f15
    ctx->pc = 0x16979cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[15]);
    // 0x1697a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1697a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1697a4: 0xc5cd0000  lwc1        $f13, 0x0($t6)
    ctx->pc = 0x1697a4u;
    { uint32_t bits = FAST_READ32(0x37B040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1697a8: 0xc6c0002c  lwc1        $f0, 0x2C($s6)
    ctx->pc = 0x1697a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1697ac: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1697acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1697b0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1697b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1697b4: 0xc6d30028  lwc1        $f19, 0x28($s6)
    ctx->pc = 0x1697b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x1697b8: 0xc0796b2  jal         func_1E5AC8
    ctx->pc = 0x1697B8u;
    SET_GPR_U32(ctx, 31, 0x1697C0u);
    ctx->pc = 0x1697BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1697B8u;
    // 0x1697bc: 0xc68e0028  lwc1        $f14, 0x28($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5AC8u, 0x1697B8u, 0x1697C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1697C0u;
label_1697c0:
    // 0x1697c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1697c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1697c4: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1697c4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1697c8: 0x25efb044  addiu       $t7, $t7, -0x4FBC
    ctx->pc = 0x1697c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946884));
    // 0x1697cc: 0xc6cf0028  lwc1        $f15, 0x28($s6)
    ctx->pc = 0x1697ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1697d0: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x1697d0u;
    { uint32_t bits = FAST_READ32(0x37B044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1697d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1697d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1697d8: 0xc6d0002c  lwc1        $f16, 0x2C($s6)
    ctx->pc = 0x1697d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x1697dc: 0xc05a686  jal         func_169A18
    ctx->pc = 0x1697DCu;
    SET_GPR_U32(ctx, 31, 0x1697E4u);
    ctx->pc = 0x1697E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1697DCu;
    // 0x1697e0: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x169A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169A18u, 0x1697DCu, 0x1697E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1697E4u;
label_1697e4:
    // 0x1697e4: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1697e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1697e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1697e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1697ec: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1697ecu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1697f0: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1697f0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1697f4: 0xc6cf0028  lwc1        $f15, 0x28($s6)
    ctx->pc = 0x1697f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1697f8: 0xc05a686  jal         func_169A18
    ctx->pc = 0x1697F8u;
    SET_GPR_U32(ctx, 31, 0x169800u);
    ctx->pc = 0x1697FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1697F8u;
    // 0x1697fc: 0xc6d0002c  lwc1        $f16, 0x2C($s6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x169A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169A18u, 0x1697F8u, 0x169800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169800u;
label_169800:
    // 0x169800: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x169800u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x169804: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x169804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169808: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x169808u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x16980c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x16980cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x169810: 0x4600bbc6  mov.s       $f15, $f23
    ctx->pc = 0x169810u;
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    // 0x169814: 0xc05a6ba  jal         func_169AE8
    ctx->pc = 0x169814u;
    SET_GPR_U32(ctx, 31, 0x16981Cu);
    ctx->pc = 0x169818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169814u;
    // 0x169818: 0x4600c406  mov.s       $f16, $f24 (Delay Slot)
    ctx->f[16] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x169AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169AE8u, 0x169814u, 0x16981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16981Cu;
label_16981c:
    // 0x16981c: 0xae9602bc  sw          $s6, 0x2BC($s4)
    ctx->pc = 0x16981cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 700), GPR_U32(ctx, 22));
    // 0x169820: 0x26c40040  addiu       $a0, $s6, 0x40
    ctx->pc = 0x169820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
    // 0x169824: 0xc07955e  jal         func_1E5578
    ctx->pc = 0x169824u;
    SET_GPR_U32(ctx, 31, 0x16982Cu);
    ctx->pc = 0x169828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169824u;
    // 0x169828: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5578u, 0x169824u, 0x16982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16982Cu;
label_16982c:
    // 0x16982c: 0x26c40080  addiu       $a0, $s6, 0x80
    ctx->pc = 0x16982cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 128));
    // 0x169830: 0xc07955e  jal         func_1E5578
    ctx->pc = 0x169830u;
    SET_GPR_U32(ctx, 31, 0x169838u);
    ctx->pc = 0x169834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169830u;
    // 0x169834: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5578u, 0x169830u, 0x169838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169838u;
label_169838:
    // 0x169838: 0x26c400c0  addiu       $a0, $s6, 0xC0
    ctx->pc = 0x169838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 192));
    // 0x16983c: 0xc07955e  jal         func_1E5578
    ctx->pc = 0x16983Cu;
    SET_GPR_U32(ctx, 31, 0x169844u);
    ctx->pc = 0x169840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16983Cu;
    // 0x169840: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5578u, 0x16983Cu, 0x169844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169844u;
label_169844:
    // 0x169844: 0x26c40100  addiu       $a0, $s6, 0x100
    ctx->pc = 0x169844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 256));
    // 0x169848: 0xc07955e  jal         func_1E5578
    ctx->pc = 0x169848u;
    SET_GPR_U32(ctx, 31, 0x169850u);
    ctx->pc = 0x16984Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169848u;
    // 0x16984c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5578u, 0x169848u, 0x169850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169850u;
label_169850:
    // 0x169850: 0x26c40140  addiu       $a0, $s6, 0x140
    ctx->pc = 0x169850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 320));
    // 0x169854: 0xc07955e  jal         func_1E5578
    ctx->pc = 0x169854u;
    SET_GPR_U32(ctx, 31, 0x16985Cu);
    ctx->pc = 0x169858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169854u;
    // 0x169858: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5578u, 0x169854u, 0x16985Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16985Cu;
label_16985c:
    // 0x16985c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x16985cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x169860: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x169860u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x169864: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x169864u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x169868: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x169868u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16986c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x16986cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x169870: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x169870u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x169874: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x169874u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x169878: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x169878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x16987c: 0xc7b80070  lwc1        $f24, 0x70($sp)
    ctx->pc = 0x16987cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x169880: 0xc7b7006c  lwc1        $f23, 0x6C($sp)
    ctx->pc = 0x169880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x169884: 0xc7b60068  lwc1        $f22, 0x68($sp)
    ctx->pc = 0x169884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x169888: 0xc7b50064  lwc1        $f21, 0x64($sp)
    ctx->pc = 0x169888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x16988c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x16988cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x169890: 0x3e00008  jr          $ra
    ctx->pc = 0x169890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169890u;
        // 0x169894: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169898u;
label_169898:
    // 0x169898: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x169898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16989c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16989cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1698a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1698a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1698a4: 0x25efb048  addiu       $t7, $t7, -0x4FB8
    ctx->pc = 0x1698a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946888));
    // 0x1698a8: 0x3c05003f  lui         $a1, 0x3F
    ctx->pc = 0x1698a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63 << 16));
    // 0x1698ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1698acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1698b0: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x1698b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1698b4: 0x24a5f390  addiu       $a1, $a1, -0xC70
    ctx->pc = 0x1698b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964112));
    // 0x1698b8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1698b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1698bc: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x1698bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1698c0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1698c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1698c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1698c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1698c8: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x1698c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1698cc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1698ccu;
    { uint32_t bits = FAST_READ32(0x37B048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1698d0: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x1698d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1698d4: 0xc0794ae  jal         func_1E52B8
    ctx->pc = 0x1698D4u;
    SET_GPR_U32(ctx, 31, 0x1698DCu);
    ctx->pc = 0x1698D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1698D4u;
    // 0x1698d8: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52B8u, 0x1698D4u, 0x1698DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1698DCu;
label_1698dc:
    // 0x1698dc: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x1698dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1698e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1698e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1698e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1698E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1698E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1698E4u;
        // 0x1698e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1698E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1698ECu;
    // 0x1698ec: 0x0  nop
    ctx->pc = 0x1698ecu;
    // NOP
    // 0x1698f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1698f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1698f4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1698f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1698f8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1698f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1698fc: 0x25efb04c  addiu       $t7, $t7, -0x4FB4
    ctx->pc = 0x1698fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946892));
    // 0x169900: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x169900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x169904: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x169904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169908: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x169908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16990c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x16990cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169910: 0x3c05003f  lui         $a1, 0x3F
    ctx->pc = 0x169910u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63 << 16));
    // 0x169914: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x169914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x169918: 0x24a5f390  addiu       $a1, $a1, -0xC70
    ctx->pc = 0x169918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964112));
    // 0x16991c: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x16991cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x169920: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x169920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x169924: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x169924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169928: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x169928u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x16992c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16992cu;
    { uint32_t bits = FAST_READ32(0x37B04Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169930: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x169930u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x169934: 0xc0794ae  jal         func_1E52B8
    ctx->pc = 0x169934u;
    SET_GPR_U32(ctx, 31, 0x16993Cu);
    ctx->pc = 0x169938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169934u;
    // 0x169938: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52B8u, 0x169934u, 0x16993Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16993Cu;
label_16993c:
    // 0x16993c: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x16993cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x169940: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x169940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169944: 0x8dee7c44  lw          $t6, 0x7C44($t7)
    ctx->pc = 0x169944u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x287C44u));
    // 0x169948: 0x3c05003f  lui         $a1, 0x3F
    ctx->pc = 0x169948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63 << 16));
    // 0x16994c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x16994cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x169950: 0x24a5f3d0  addiu       $a1, $a1, -0xC30
    ctx->pc = 0x169950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964176));
    // 0x169954: 0xc5c10028  lwc1        $f1, 0x28($t6)
    ctx->pc = 0x169954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x169958: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x169958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16995c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x16995cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169960: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x169960u;
    {
        const bool branch_taken_0x169960 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x169964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169960u;
        // 0x169964: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169960) {
            ctx->pc = 0x169A10u;
            goto label_169a10;
        }
    }
    ctx->pc = 0x169968u;
    // 0x169968: 0xc07976e  jal         func_1E5DB8
    ctx->pc = 0x169968u;
    SET_GPR_U32(ctx, 31, 0x169970u);
    ctx->pc = 0x1E5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5DB8u, 0x169968u, 0x169970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169970u;
label_169970:
    // 0x169970: 0x8fac0010  lw          $t4, 0x10($sp)
    ctx->pc = 0x169970u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169974: 0x340dffff  ori         $t5, $zero, 0xFFFF
    ctx->pc = 0x169974u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x169978: 0x1ac782b  sltu        $t7, $t5, $t4
    ctx->pc = 0x169978u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x16997c: 0x15e00020  bnez        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x16997Cu;
    {
        const bool branch_taken_0x16997c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x169980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16997Cu;
        // 0x169980: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16997c) {
            ctx->pc = 0x169A00u;
            goto label_169a00;
        }
    }
    ctx->pc = 0x169984u;
    // 0x169984: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x169984u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x169988: 0x5c0001d  bltz        $t6, . + 4 + (0x1D << 2)
    ctx->pc = 0x169988u;
    {
        const bool branch_taken_0x169988 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x16998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169988u;
        // 0x16998c: 0x1ae782a  slt         $t7, $t5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169988) {
            ctx->pc = 0x169A00u;
            goto label_169a00;
        }
    }
    ctx->pc = 0x169990u;
    // 0x169990: 0x15e0001b  bnez        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x169990u;
    {
        const bool branch_taken_0x169990 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x169994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169990u;
        // 0x169994: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169990) {
            ctx->pc = 0x169A00u;
            goto label_169a00;
        }
    }
    ctx->pc = 0x169998u;
    // 0x169998: 0x448c1000  mtc1        $t4, $f2
    ctx->pc = 0x169998u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x16999c: 0x448e1800  mtc1        $t6, $f3
    ctx->pc = 0x16999cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1699a0: 0x25efb050  addiu       $t7, $t7, -0x4FB0
    ctx->pc = 0x1699a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946896));
    // 0x1699a4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1699a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1699a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1699a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1699ac: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1699acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1699b0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1699b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1699b4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1699b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1699b8: 0x25efb054  addiu       $t7, $t7, -0x4FAC
    ctx->pc = 0x1699b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946900));
    // 0x1699bc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1699bcu;
    { uint32_t bits = FAST_READ32(0x37B054u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1699c0: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1699c0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1699c4: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x1699c4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1699c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1699c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1699cc: 0x25efb058  addiu       $t7, $t7, -0x4FA8
    ctx->pc = 0x1699ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946904));
    // 0x1699d0: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x1699d0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1699d4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1699d4u;
    { uint32_t bits = FAST_READ32(0x37B058u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1699d8: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x1699d8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x1699dc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1699dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1699e0: 0x25efb05c  addiu       $t7, $t7, -0x4FA4
    ctx->pc = 0x1699e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946908));
    // 0x1699e4: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x1699e4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1699e8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1699e8u;
    { uint32_t bits = FAST_READ32(0x37B05Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1699ec: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x1699ecu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1699f0: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x1699f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1699f4: 0xe6030004  swc1        $f3, 0x4($s0)
    ctx->pc = 0x1699f4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1699f8: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x1699f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x1699fc: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x1699fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_169a00:
    // 0x169a00: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x169a00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x169a04: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x169a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x169a08: 0x3e00008  jr          $ra
    ctx->pc = 0x169A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169A08u;
        // 0x169a0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169A10u;
label_169a10:
    // 0x169a10: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x169A10u;
    {
        const bool branch_taken_0x169a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169A10u;
        // 0x169a14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169a10) {
            ctx->pc = 0x169A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169a00;
        }
    }
    ctx->pc = 0x169A18u;
}
