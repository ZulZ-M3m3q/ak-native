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

// Function: sub_001900A8
// Address: 0x1900a8 - 0x190268
void sub_001900A8_0x1900a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001900A8_0x1900a8");
#endif

    switch (ctx->pc) {
        case 0x190130u: goto label_190130;
        case 0x19013cu: goto label_19013c;
        case 0x190148u: goto label_190148;
        case 0x190154u: goto label_190154;
        case 0x19016cu: goto label_19016c;
        case 0x1901d0u: goto label_1901d0;
        case 0x1901d8u: goto label_1901d8;
        case 0x1901e4u: goto label_1901e4;
        case 0x190220u: goto label_190220;
        default: break;
    }

    ctx->pc = 0x1900a8u;

    // 0x1900a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1900a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1900ac: 0x46006086  mov.s       $f2, $f12
    ctx->pc = 0x1900acu;
    ctx->f[2] = FPU_MOV_S(ctx->f[12]);
    // 0x1900b0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1900b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1900b4: 0xe7b60038  swc1        $f22, 0x38($sp)
    ctx->pc = 0x1900b4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1900b8: 0xe7b50034  swc1        $f21, 0x34($sp)
    ctx->pc = 0x1900b8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1900bc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1900bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1900c0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x1900c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1900c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1900c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1900c8: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x1900c8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x1900cc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1900ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1900d0: 0x460f6d00  add.s       $f20, $f13, $f15
    ctx->pc = 0x1900d0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[13], ctx->f[15]);
    // 0x1900d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1900d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1900d8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1900d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1900dc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1900dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1900e0: 0xe68c0018  swc1        $f12, 0x18($s4)
    ctx->pc = 0x1900e0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
    // 0x1900e4: 0xc4800030  lwc1        $f0, 0x30($a0)
    ctx->pc = 0x1900e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1900e8: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1900e8u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x1900ec: 0x460e6000  add.s       $f0, $f12, $f14
    ctx->pc = 0x1900ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[14]);
    // 0x1900f0: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x1900f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1900f4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1900F4u;
    {
        const bool branch_taken_0x1900f4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1900F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1900F4u;
        // 0x1900f8: 0xe68d001c  swc1        $f13, 0x1C($s4) (Delay Slot)
        { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1900f4) {
            ctx->pc = 0x190100u;
            goto label_190100;
        }
    }
    ctx->pc = 0x1900FCu;
    // 0x1900fc: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1900fcu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
label_190100:
    // 0x190100: 0xc6800034  lwc1        $f0, 0x34($s4)
    ctx->pc = 0x190100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190104: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x190104u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x190108: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x190108u;
    {
        const bool branch_taken_0x190108 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x190108) {
            ctx->pc = 0x19010Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190108u;
            // 0x19010c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x190110u;
            goto label_190110;
        }
    }
    ctx->pc = 0x190110u;
label_190110:
    // 0x190110: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x190110u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x190114: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x190114u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x190118: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x190118u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x19011c: 0x2652bb00  addiu       $s2, $s2, -0x4500
    ctx->pc = 0x19011cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294949632));
    // 0x190120: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x190120u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x190124: 0xe6810020  swc1        $f1, 0x20($s4)
    ctx->pc = 0x190124u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 32), bits); }
    // 0x190128: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x190128u;
    SET_GPR_U32(ctx, 31, 0x190130u);
    ctx->pc = 0x19012Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190128u;
    // 0x19012c: 0xe6800024  swc1        $f0, 0x24($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x190128u, 0x190130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190130u;
label_190130:
    // 0x190130: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x190130u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x190134: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x190134u;
    SET_GPR_U32(ctx, 31, 0x19013Cu);
    ctx->pc = 0x190138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190134u;
    // 0x190138: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x190134u, 0x19013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19013Cu;
label_19013c:
    // 0x19013c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x19013cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x190140: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x190140u;
    SET_GPR_U32(ctx, 31, 0x190148u);
    ctx->pc = 0x190144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190140u;
    // 0x190144: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x190140u, 0x190148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190148u;
label_190148:
    // 0x190148: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x190148u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19014c: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x19014Cu;
    SET_GPR_U32(ctx, 31, 0x190154u);
    ctx->pc = 0x190150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19014Cu;
    // 0x190150: 0x2450ffff  addiu       $s0, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x19014Cu, 0x190154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190154u;
label_190154:
    // 0x190154: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x190154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190158: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x190158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19015c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19015cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190160: 0x2448ffff  addiu       $t0, $v0, -0x1
    ctx->pc = 0x190160u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x190164: 0xc06c052  jal         func_1B0148
    ctx->pc = 0x190164u;
    SET_GPR_U32(ctx, 31, 0x19016Cu);
    ctx->pc = 0x190168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190164u;
    // 0x190168: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0148u, 0x190164u, 0x19016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19016Cu;
label_19016c:
    // 0x19016c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19016cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x190170: 0xc6810020  lwc1        $f1, 0x20($s4)
    ctx->pc = 0x190170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190174: 0x25efb7f4  addiu       $t7, $t7, -0x480C
    ctx->pc = 0x190174u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948852));
    // 0x190178: 0xc6820024  lwc1        $f2, 0x24($s4)
    ctx->pc = 0x190178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19017c: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x19017cu;
    { uint32_t bits = FAST_READ32(0x37B7F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x190180: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x190180u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x190184: 0xc6840018  lwc1        $f4, 0x18($s4)
    ctx->pc = 0x190184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x190188: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x190188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x19018c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x19018cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x190190: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x190190u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x190194: 0x25efb7f8  addiu       $t7, $t7, -0x4808
    ctx->pc = 0x190194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948856));
    // 0x190198: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x190198u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x19019c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19019cu;
    { uint32_t bits = FAST_READ32(0x37B7F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1901a0: 0xc68e0038  lwc1        $f14, 0x38($s4)
    ctx->pc = 0x1901a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1901a4: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1901a4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1901a8: 0xc683001c  lwc1        $f3, 0x1C($s4)
    ctx->pc = 0x1901a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1901ac: 0xc68f003c  lwc1        $f15, 0x3C($s4)
    ctx->pc = 0x1901acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1901b0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1901b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1901b4: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x1901b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x1901b8: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1901b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1901bc: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x1901bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x1901c0: 0xe6810028  swc1        $f1, 0x28($s4)
    ctx->pc = 0x1901c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
    // 0x1901c4: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x1901c4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x1901c8: 0xc06cd86  jal         func_1B3618
    ctx->pc = 0x1901C8u;
    SET_GPR_U32(ctx, 31, 0x1901D0u);
    ctx->pc = 0x1901CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1901C8u;
    // 0x1901cc: 0xe680002c  swc1        $f0, 0x2C($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3618u, 0x1901C8u, 0x1901D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1901D0u;
label_1901d0:
    // 0x1901d0: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1901D0u;
    SET_GPR_U32(ctx, 31, 0x1901D8u);
    ctx->pc = 0x1901D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1901D0u;
    // 0x1901d4: 0xc68c0028  lwc1        $f12, 0x28($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1901D0u, 0x1901D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1901D8u;
label_1901d8:
    // 0x1901d8: 0xc68c002c  lwc1        $f12, 0x2C($s4)
    ctx->pc = 0x1901d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1901dc: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1901DCu;
    SET_GPR_U32(ctx, 31, 0x1901E4u);
    ctx->pc = 0x1901E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1901DCu;
    // 0x1901e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1901DCu, 0x1901E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1901E4u;
label_1901e4:
    // 0x1901e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1901e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1901e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1901e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1901ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1901ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1901f0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1901f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1901f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1901f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1901f8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1901f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1901fc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1901fcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x190200: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x190200u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190204: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x190204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x190208: 0xc7b60038  lwc1        $f22, 0x38($sp)
    ctx->pc = 0x190208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19020c: 0xc7b50034  lwc1        $f21, 0x34($sp)
    ctx->pc = 0x19020cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x190210: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x190210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x190214: 0x806c040  j           func_1B0100
    ctx->pc = 0x190214u;
    ctx->pc = 0x190218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190214u;
    // 0x190218: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0100u, 0x190214u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19021Cu;
    // 0x19021c: 0x0  nop
    ctx->pc = 0x19021cu;
    // NOP
label_190220:
    // 0x190220: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x190220u;
    {
        const bool branch_taken_0x190220 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x190220) {
            ctx->pc = 0x190230u;
            goto label_190230;
        }
    }
    ctx->pc = 0x190228u;
    // 0x190228: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x190228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19022c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x19022cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_190230:
    // 0x190230: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x190230u;
    {
        const bool branch_taken_0x190230 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x190230) {
            ctx->pc = 0x190240u;
            goto label_190240;
        }
    }
    ctx->pc = 0x190238u;
    // 0x190238: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x190238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19023c: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x19023cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_190240:
    // 0x190240: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x190240u;
    {
        const bool branch_taken_0x190240 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x190240) {
            ctx->pc = 0x190250u;
            goto label_190250;
        }
    }
    ctx->pc = 0x190248u;
    // 0x190248: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x190248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19024c: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x19024cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_190250:
    // 0x190250: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x190250u;
    {
        const bool branch_taken_0x190250 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x190250) {
            ctx->pc = 0x190260u;
            goto label_190260;
        }
    }
    ctx->pc = 0x190258u;
    // 0x190258: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x190258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19025c: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x19025cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
label_190260:
    // 0x190260: 0x3e00008  jr          $ra
    ctx->pc = 0x190260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190268u;
}
