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

// Function: sub_0016E418
// Address: 0x16e418 - 0x16e500
void sub_0016E418_0x16e418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E418_0x16e418");
#endif

    switch (ctx->pc) {
        case 0x16e478u: goto label_16e478;
        case 0x16e494u: goto label_16e494;
        case 0x16e4acu: goto label_16e4ac;
        case 0x16e4dcu: goto label_16e4dc;
        default: break;
    }

    ctx->pc = 0x16e418u;

    // 0x16e418: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x16e418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x16e41c: 0x248e0110  addiu       $t6, $a0, 0x110
    ctx->pc = 0x16e41cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
    // 0x16e420: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x16e420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x16e424: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x16e424u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e428: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x16e428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x16e42c: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x16e42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x16e430: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16e430u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e434: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x16e434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x16e438: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16e438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e43c: 0xe7b50084  swc1        $f21, 0x84($sp)
    ctx->pc = 0x16e43cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x16e440: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x16e440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e444: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x16e444u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x16e448: 0xc4830110  lwc1        $f3, 0x110($a0)
    ctx->pc = 0x16e448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x16e44c: 0xc5c10014  lwc1        $f1, 0x14($t6)
    ctx->pc = 0x16e44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16e450: 0xc5c00004  lwc1        $f0, 0x4($t6)
    ctx->pc = 0x16e450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16e454: 0xc5c20010  lwc1        $f2, 0x10($t6)
    ctx->pc = 0x16e454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16e458: 0x4601181a  mula.s      $f3, $f1
    ctx->pc = 0x16e458u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x16e45c: 0x4600105d  msub.s      $f1, $f2, $f0
    ctx->pc = 0x16e45cu;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x16e460: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16e460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16e464: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x16e464u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16e468: 0x4501001c  bc1t        . + 4 + (0x1C << 2)
    ctx->pc = 0x16E468u;
    {
        const bool branch_taken_0x16e468 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E468u;
        // 0x16e46c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e468) {
            ctx->pc = 0x16E4DCu;
            goto label_16e4dc;
        }
    }
    ctx->pc = 0x16E470u;
    // 0x16e470: 0xc079500  jal         func_1E5400
    ctx->pc = 0x16E470u;
    SET_GPR_U32(ctx, 31, 0x16E478u);
    ctx->pc = 0x1E5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5400u, 0x16E470u, 0x16E478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E478u;
label_16e478:
    // 0x16e478: 0xc6340000  lwc1        $f20, 0x0($s1)
    ctx->pc = 0x16e478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16e47c: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x16e47cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x16e480: 0xc6550000  lwc1        $f21, 0x0($s2)
    ctx->pc = 0x16e480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x16e484: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x16e484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x16e488: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16e488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e48c: 0xc07955a  jal         func_1E5568
    ctx->pc = 0x16E48Cu;
    SET_GPR_U32(ctx, 31, 0x16E494u);
    ctx->pc = 0x16E490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E48Cu;
    // 0x16e490: 0x24a531e0  addiu       $a1, $a1, 0x31E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5568u, 0x16E48Cu, 0x16E494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E494u;
label_16e494:
    // 0x16e494: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x16e494u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x16e498: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16e498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e49c: 0xe7b50054  swc1        $f21, 0x54($sp)
    ctx->pc = 0x16e49cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x16e4a0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x16e4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x16e4a4: 0xc0794ae  jal         func_1E52B8
    ctx->pc = 0x16E4A4u;
    SET_GPR_U32(ctx, 31, 0x16E4ACu);
    ctx->pc = 0x16E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E4A4u;
    // 0x16e4a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52B8u, 0x16E4A4u, 0x16E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E4ACu;
label_16e4ac:
    // 0x16e4ac: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x16e4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16e4b0: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x16e4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16e4b4: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x16e4b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16e4b8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x16e4b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x16e4bc: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x16e4bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x16e4c0: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x16e4c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x16e4c4: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x16e4c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x16e4c8: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x16e4c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16e4cc: 0xc7b50084  lwc1        $f21, 0x84($sp)
    ctx->pc = 0x16e4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x16e4d0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x16e4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16e4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x16E4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E4D4u;
        // 0x16e4d8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E4DCu;
label_16e4dc:
    // 0x16e4dc: 0x79ed0110  lq          $t5, 0x110($t7)
    ctx->pc = 0x16e4dcu;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 15), 272)));
    // 0x16e4e0: 0x79cc0030  lq          $t4, 0x30($t6)
    ctx->pc = 0x16e4e0u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 14), 48)));
    // 0x16e4e4: 0x79cf0010  lq          $t7, 0x10($t6)
    ctx->pc = 0x16e4e4u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x16e4e8: 0x79ce0020  lq          $t6, 0x20($t6)
    ctx->pc = 0x16e4e8u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x16e4ec: 0x7fad0000  sq          $t5, 0x0($sp)
    ctx->pc = 0x16e4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 13));
    // 0x16e4f0: 0x7faf0010  sq          $t7, 0x10($sp)
    ctx->pc = 0x16e4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 15));
    // 0x16e4f4: 0x7fae0020  sq          $t6, 0x20($sp)
    ctx->pc = 0x16e4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 14));
    // 0x16e4f8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x16E4F8u;
    {
        const bool branch_taken_0x16e4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E4F8u;
        // 0x16e4fc: 0x7fac0030  sq          $t4, 0x30($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e4f8) {
            ctx->pc = 0x16E478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e478;
        }
    }
    ctx->pc = 0x16E500u;
}
