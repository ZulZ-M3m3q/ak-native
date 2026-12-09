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

// Function: sub_00190360
// Address: 0x190360 - 0x190498
void sub_00190360_0x190360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190360_0x190360");
#endif

    switch (ctx->pc) {
        case 0x190378u: goto label_190378;
        case 0x1903ccu: goto label_1903cc;
        case 0x1903d8u: goto label_1903d8;
        case 0x1903e4u: goto label_1903e4;
        case 0x190400u: goto label_190400;
        case 0x190490u: goto label_190490;
        default: break;
    }

    ctx->pc = 0x190360u;

    // 0x190360: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x190360u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x190364: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x190364u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x190368: 0x25efb800  addiu       $t7, $t7, -0x4800
    ctx->pc = 0x190368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948864));
    // 0x19036c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19036cu;
    { uint32_t bits = FAST_READ32(0x37B800u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x190370: 0x3e00008  jr          $ra
    ctx->pc = 0x190370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190370u;
        // 0x190374: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190378u;
label_190378:
    // 0x190378: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x190378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19037c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19037cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x190380: 0xe7b40028  swc1        $f20, 0x28($sp)
    ctx->pc = 0x190380u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x190384: 0x25efb804  addiu       $t7, $t7, -0x47FC
    ctx->pc = 0x190384u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948868));
    // 0x190388: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x190388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19038c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19038cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x190390: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x190390u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x190394: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x190394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x190398: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x190398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x19039c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19039cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1903a0: 0xe7b70034  swc1        $f23, 0x34($sp)
    ctx->pc = 0x1903a0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1903a4: 0xe7b5002c  swc1        $f21, 0x2C($sp)
    ctx->pc = 0x1903a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1903a8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1903a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1903ac: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x1903acu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1903b0: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x1903b0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x1903b4: 0xc5f60000  lwc1        $f22, 0x0($t7)
    ctx->pc = 0x1903b4u;
    { uint32_t bits = FAST_READ32(0x37B804u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1903b8: 0x46007dc6  mov.s       $f23, $f15
    ctx->pc = 0x1903b8u;
    ctx->f[23] = FPU_MOV_S(ctx->f[15]);
    // 0x1903bc: 0x46166302  mul.s       $f12, $f12, $f22
    ctx->pc = 0x1903bcu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[22]);
    // 0x1903c0: 0x4616a502  mul.s       $f20, $f20, $f22
    ctx->pc = 0x1903c0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    // 0x1903c4: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1903C4u;
    SET_GPR_U32(ctx, 31, 0x1903CCu);
    ctx->pc = 0x1903C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1903C4u;
    // 0x1903c8: 0x4616ad42  mul.s       $f21, $f21, $f22 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1903C4u, 0x1903CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1903CCu;
label_1903cc:
    // 0x1903cc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1903ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1903d0: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1903D0u;
    SET_GPR_U32(ctx, 31, 0x1903D8u);
    ctx->pc = 0x1903D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1903D0u;
    // 0x1903d4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1903D0u, 0x1903D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1903D8u;
label_1903d8:
    // 0x1903d8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1903d8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1903dc: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1903DCu;
    SET_GPR_U32(ctx, 31, 0x1903E4u);
    ctx->pc = 0x1903E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1903DCu;
    // 0x1903e0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1903DCu, 0x1903E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1903E4u;
label_1903e4:
    // 0x1903e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1903e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1903e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1903e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1903ec: 0x25efb808  addiu       $t7, $t7, -0x47F8
    ctx->pc = 0x1903ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948872));
    // 0x1903f0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1903f0u;
    { uint32_t bits = FAST_READ32(0x37B808u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1903f4: 0x4600bdc2  mul.s       $f23, $f23, $f0
    ctx->pc = 0x1903f4u;
    ctx->f[23] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x1903f8: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1903F8u;
    SET_GPR_U32(ctx, 31, 0x190400u);
    ctx->pc = 0x1903FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1903F8u;
    // 0x1903fc: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1903F8u, 0x190400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190400u;
label_190400:
    // 0x190400: 0x240e00ff  addiu       $t6, $zero, 0xFF
    ctx->pc = 0x190400u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x190404: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x190404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190408: 0x2a0d0100  slti        $t5, $s0, 0x100
    ctx->pc = 0x190408u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x19040c: 0xc7b70034  lwc1        $f23, 0x34($sp)
    ctx->pc = 0x19040cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x190410: 0x1cd800a  movz        $s0, $t6, $t5
    ctx->pc = 0x190410u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
    // 0x190414: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x190414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x190418: 0x284c0100  slti        $t4, $v0, 0x100
    ctx->pc = 0x190418u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x19041c: 0xc7b5002c  lwc1        $f21, 0x2C($sp)
    ctx->pc = 0x19041cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x190420: 0x2a4b0100  slti        $t3, $s2, 0x100
    ctx->pc = 0x190420u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x190424: 0xc7b40028  lwc1        $f20, 0x28($sp)
    ctx->pc = 0x190424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x190428: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x190428u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19042c: 0x2a2d0100  slti        $t5, $s1, 0x100
    ctx->pc = 0x19042cu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x190430: 0x4c780b  movn        $t7, $v0, $t4
    ctx->pc = 0x190430u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 2));
    // 0x190434: 0x1cb900a  movz        $s2, $t6, $t3
    ctx->pc = 0x190434u;
    if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 14));
    // 0x190438: 0x1cd880a  movz        $s1, $t6, $t5
    ctx->pc = 0x190438u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 14));
    // 0x19043c: 0x2a4b0000  slti        $t3, $s2, 0x0
    ctx->pc = 0x19043cu;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x190440: 0x2a0c0000  slti        $t4, $s0, 0x0
    ctx->pc = 0x190440u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x190444: 0x29ed0000  slti        $t5, $t7, 0x0
    ctx->pc = 0x190444u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x190448: 0xb900b  movn        $s2, $zero, $t3
    ctx->pc = 0x190448u;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x19044c: 0xc800b  movn        $s0, $zero, $t4
    ctx->pc = 0x19044cu;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x190450: 0xd780b  movn        $t7, $zero, $t5
    ctx->pc = 0x190450u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x190454: 0x2a2e0000  slti        $t6, $s1, 0x0
    ctx->pc = 0x190454u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x190458: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x190458u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x19045c: 0xe880b  movn        $s1, $zero, $t6
    ctx->pc = 0x19045cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x190460: 0x129200  sll         $s2, $s2, 8
    ctx->pc = 0x190460u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 8));
    // 0x190464: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x190464u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x190468: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x190468u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x19046c: 0x22f8821  addu        $s1, $s1, $t7
    ctx->pc = 0x19046cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x190470: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x190470u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x190474: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x190474u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190478: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x190478u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x19047c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19047cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190480: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x190480u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190484: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x190484u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x190488: 0x3e00008  jr          $ra
    ctx->pc = 0x190488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190488u;
        // 0x19048c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190490u;
label_190490:
    // 0x190490: 0x3e00008  jr          $ra
    ctx->pc = 0x190490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190490u;
        // 0x190494: 0xe48c0000  swc1        $f12, 0x0($a0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190498u;
}
