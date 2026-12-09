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

// Function: sub_0016E500
// Address: 0x16e500 - 0x16e630
void sub_0016E500_0x16e500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E500_0x16e500");
#endif

    switch (ctx->pc) {
        case 0x16e544u: goto label_16e544;
        case 0x16e554u: goto label_16e554;
        case 0x16e568u: goto label_16e568;
        case 0x16e5a0u: goto label_16e5a0;
        case 0x16e5bcu: goto label_16e5bc;
        case 0x16e5d4u: goto label_16e5d4;
        case 0x16e608u: goto label_16e608;
        default: break;
    }

    ctx->pc = 0x16e500u;

    // 0x16e500: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x16e500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x16e504: 0xffb000e0  sd          $s0, 0xE0($sp)
    ctx->pc = 0x16e504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 16));
    // 0x16e508: 0xffb100e8  sd          $s1, 0xE8($sp)
    ctx->pc = 0x16e508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 17));
    // 0x16e50c: 0xffb200f0  sd          $s2, 0xF0($sp)
    ctx->pc = 0x16e50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 18));
    // 0x16e510: 0x24900110  addiu       $s0, $a0, 0x110
    ctx->pc = 0x16e510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
    // 0x16e514: 0xffb300f8  sd          $s3, 0xF8($sp)
    ctx->pc = 0x16e514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 19));
    // 0x16e518: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x16e518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e51c: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x16e51cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x16e520: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16e520u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e524: 0xe7b5010c  swc1        $f21, 0x10C($sp)
    ctx->pc = 0x16e524u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 268), bits); }
    // 0x16e528: 0xe7b40108  swc1        $f20, 0x108($sp)
    ctx->pc = 0x16e528u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x16e52c: 0x15200003  bnez        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E52Cu;
    {
        const bool branch_taken_0x16e52c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E52Cu;
        // 0x16e530: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e52c) {
            ctx->pc = 0x16E53Cu;
            goto label_16e53c;
        }
    }
    ctx->pc = 0x16E534u;
    // 0x16e534: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16E534u;
    {
        const bool branch_taken_0x16e534 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E534u;
        // 0x16e538: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e534) {
            ctx->pc = 0x16E554u;
            goto label_16e554;
        }
    }
    ctx->pc = 0x16E53Cu;
label_16e53c:
    // 0x16e53c: 0xc05b9e0  jal         func_16E780
    ctx->pc = 0x16E53Cu;
    SET_GPR_U32(ctx, 31, 0x16E544u);
    ctx->pc = 0x16E540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E53Cu;
    // 0x16e540: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E780u, 0x16E53Cu, 0x16E544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E544u;
label_16e544:
    // 0x16e544: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16e544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e548: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x16e548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e54c: 0xc0794ba  jal         func_1E52E8
    ctx->pc = 0x16E54Cu;
    SET_GPR_U32(ctx, 31, 0x16E554u);
    ctx->pc = 0x16E550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E54Cu;
    // 0x16e550: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52E8u, 0x16E54Cu, 0x16E554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E554u;
label_16e554:
    // 0x16e554: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x16e554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x16e558: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x16e558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e55c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16e55cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e560: 0xc0794ba  jal         func_1E52E8
    ctx->pc = 0x16E560u;
    SET_GPR_U32(ctx, 31, 0x16E568u);
    ctx->pc = 0x16E564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E560u;
    // 0x16e564: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52E8u, 0x16E560u, 0x16E568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E568u;
label_16e568:
    // 0x16e568: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x16e568u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x16e56c: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x16e56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16e570: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16e570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e574: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x16e574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16e578: 0xc7a20044  lwc1        $f2, 0x44($sp)
    ctx->pc = 0x16e578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16e57c: 0x4600081a  mula.s      $f1, $f0
    ctx->pc = 0x16e57cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x16e580: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x16e580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16e584: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x16e584u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16e588: 0x460200dd  msub.s      $f3, $f0, $f2
    ctx->pc = 0x16e588u;
    ctx->f[3] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[2]));
    // 0x16e58c: 0x46011832  c.eq.s      $f3, $f1
    ctx->pc = 0x16e58cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16e590: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
    ctx->pc = 0x16E590u;
    {
        const bool branch_taken_0x16e590 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E590u;
        // 0x16e594: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e590) {
            ctx->pc = 0x16E608u;
            goto label_16e608;
        }
    }
    ctx->pc = 0x16E598u;
    // 0x16e598: 0xc079500  jal         func_1E5400
    ctx->pc = 0x16E598u;
    SET_GPR_U32(ctx, 31, 0x16E5A0u);
    ctx->pc = 0x1E5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5400u, 0x16E598u, 0x16E5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E5A0u;
label_16e5a0:
    // 0x16e5a0: 0xc6540000  lwc1        $f20, 0x0($s2)
    ctx->pc = 0x16e5a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16e5a4: 0x27b000d0  addiu       $s0, $sp, 0xD0
    ctx->pc = 0x16e5a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x16e5a8: 0xc6750000  lwc1        $f21, 0x0($s3)
    ctx->pc = 0x16e5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x16e5ac: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x16e5acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x16e5b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16e5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e5b4: 0xc07955a  jal         func_1E5568
    ctx->pc = 0x16E5B4u;
    SET_GPR_U32(ctx, 31, 0x16E5BCu);
    ctx->pc = 0x16E5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E5B4u;
    // 0x16e5b8: 0x24a531e0  addiu       $a1, $a1, 0x31E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5568u, 0x16E5B4u, 0x16E5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E5BCu;
label_16e5bc:
    // 0x16e5bc: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x16e5bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x16e5c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16e5c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e5c4: 0xe7b500d4  swc1        $f21, 0xD4($sp)
    ctx->pc = 0x16e5c4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x16e5c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16e5c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e5cc: 0xc0794ae  jal         func_1E52B8
    ctx->pc = 0x16E5CCu;
    SET_GPR_U32(ctx, 31, 0x16E5D4u);
    ctx->pc = 0x16E5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E5CCu;
    // 0x16e5d0: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52B8u, 0x16E5CCu, 0x16E5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E5D4u;
label_16e5d4:
    // 0x16e5d4: 0xc7a100c4  lwc1        $f1, 0xC4($sp)
    ctx->pc = 0x16e5d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16e5d8: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x16e5d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16e5dc: 0xdfb000e0  ld          $s0, 0xE0($sp)
    ctx->pc = 0x16e5dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x16e5e0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x16e5e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x16e5e4: 0xdfb100e8  ld          $s1, 0xE8($sp)
    ctx->pc = 0x16e5e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x16e5e8: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x16e5e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x16e5ec: 0xdfb200f0  ld          $s2, 0xF0($sp)
    ctx->pc = 0x16e5ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x16e5f0: 0xdfb300f8  ld          $s3, 0xF8($sp)
    ctx->pc = 0x16e5f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x16e5f4: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x16e5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x16e5f8: 0xc7b5010c  lwc1        $f21, 0x10C($sp)
    ctx->pc = 0x16e5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x16e5fc: 0xc7b40108  lwc1        $f20, 0x108($sp)
    ctx->pc = 0x16e5fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16e600: 0x3e00008  jr          $ra
    ctx->pc = 0x16E600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E600u;
        // 0x16e604: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E608u;
label_16e608:
    // 0x16e608: 0x7baf0040  lq          $t7, 0x40($sp)
    ctx->pc = 0x16e608u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16e60c: 0x7bae0050  lq          $t6, 0x50($sp)
    ctx->pc = 0x16e60cu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16e610: 0x7faf0080  sq          $t7, 0x80($sp)
    ctx->pc = 0x16e610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 15));
    // 0x16e614: 0x7fae0090  sq          $t6, 0x90($sp)
    ctx->pc = 0x16e614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 14));
    // 0x16e618: 0x7baf0060  lq          $t7, 0x60($sp)
    ctx->pc = 0x16e618u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16e61c: 0x7bae0070  lq          $t6, 0x70($sp)
    ctx->pc = 0x16e61cu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16e620: 0x7faf00a0  sq          $t7, 0xA0($sp)
    ctx->pc = 0x16e620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 15));
    // 0x16e624: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x16E624u;
    {
        const bool branch_taken_0x16e624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E624u;
        // 0x16e628: 0x7fae00b0  sq          $t6, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e624) {
            ctx->pc = 0x16E5A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e5a0;
        }
    }
    ctx->pc = 0x16E62Cu;
    // 0x16e62c: 0x0  nop
    ctx->pc = 0x16e62cu;
    // NOP
    ctx->pc = 0x16e630u;
}
