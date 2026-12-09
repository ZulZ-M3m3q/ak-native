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

// Function: sub_00143358
// Address: 0x143358 - 0x1435b0
void sub_00143358_0x143358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143358_0x143358");
#endif

    switch (ctx->pc) {
        case 0x143384u: goto label_143384;
        case 0x1433a0u: goto label_1433a0;
        case 0x1433c4u: goto label_1433c4;
        case 0x143430u: goto label_143430;
        case 0x143454u: goto label_143454;
        case 0x14346cu: goto label_14346c;
        case 0x143474u: goto label_143474;
        case 0x14347cu: goto label_14347c;
        case 0x143484u: goto label_143484;
        case 0x1434b8u: goto label_1434b8;
        case 0x1434c8u: goto label_1434c8;
        case 0x1434f8u: goto label_1434f8;
        case 0x143530u: goto label_143530;
        case 0x143538u: goto label_143538;
        case 0x143560u: goto label_143560;
        case 0x14357cu: goto label_14357c;
        case 0x143598u: goto label_143598;
        default: break;
    }

    ctx->pc = 0x143358u;

    // 0x143358: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x143358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14335c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x14335cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x143360: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x143360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x143364: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x143364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x143368: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x143368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14336c: 0x24900030  addiu       $s0, $a0, 0x30
    ctx->pc = 0x14336cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x143370: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x143370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x143374: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x143374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143378: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x143378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14337c: 0x25f20340  addiu       $s2, $t7, 0x340
    ctx->pc = 0x14337cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 832));
    // 0x143380: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x143380u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_143384:
    // 0x143384: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x143384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x143388: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x143388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14338c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x14338cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x143390: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x143390u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143394: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x143394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143398: 0xc050d6c  jal         func_1435B0
    ctx->pc = 0x143398u;
    SET_GPR_U32(ctx, 31, 0x1433A0u);
    ctx->pc = 0x14339Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143398u;
    // 0x14339c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1435B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1435B0u, 0x143398u, 0x1433A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1433A0u;
label_1433a0:
    // 0x1433a0: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1433a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1433a4: 0x2a2f0002  slti        $t7, $s1, 0x2
    ctx->pc = 0x1433a4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1433a8: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1433A8u;
    {
        const bool branch_taken_0x1433a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1433ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1433A8u;
        // 0x1433ac: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1433a8) {
            ctx->pc = 0x143384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143384;
        }
    }
    ctx->pc = 0x1433B0u;
    // 0x1433b0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1433b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1433b4: 0x24051e00  addiu       $a1, $zero, 0x1E00
    ctx->pc = 0x1433b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7680));
    // 0x1433b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1433b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1433bc: 0xc059838  jal         func_1660E0
    ctx->pc = 0x1433BCu;
    SET_GPR_U32(ctx, 31, 0x1433C4u);
    ctx->pc = 0x1433C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1433BCu;
    // 0x1433c0: 0x24840310  addiu       $a0, $a0, 0x310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x1433BCu, 0x1433C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1433C4u;
label_1433c4:
    // 0x1433c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1433c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1433c8: 0xae620068  sw          $v0, 0x68($s3)
    ctx->pc = 0x1433c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 104), GPR_U32(ctx, 2));
    // 0x1433cc: 0x25efa8a8  addiu       $t7, $t7, -0x5758
    ctx->pc = 0x1433ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944936));
    // 0x1433d0: 0xae600064  sw          $zero, 0x64($s3)
    ctx->pc = 0x1433d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 100), GPR_U32(ctx, 0));
    // 0x1433d4: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1433d4u;
    { uint32_t bits = FAST_READ32(0x37A8A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1433d8: 0xae60006c  sw          $zero, 0x6C($s3)
    ctx->pc = 0x1433d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 108), GPR_U32(ctx, 0));
    // 0x1433dc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1433dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1433e0: 0xe6620080  swc1        $f2, 0x80($s3)
    ctx->pc = 0x1433e0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 128), bits); }
    // 0x1433e4: 0x25efa8ac  addiu       $t7, $t7, -0x5754
    ctx->pc = 0x1433e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944940));
    // 0x1433e8: 0xe662007c  swc1        $f2, 0x7C($s3)
    ctx->pc = 0x1433e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 124), bits); }
    // 0x1433ec: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1433ecu;
    { uint32_t bits = FAST_READ32(0x37A8ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1433f0: 0xe6620078  swc1        $f2, 0x78($s3)
    ctx->pc = 0x1433f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 120), bits); }
    // 0x1433f4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1433f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1433f8: 0xe6600070  swc1        $f0, 0x70($s3)
    ctx->pc = 0x1433f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 112), bits); }
    // 0x1433fc: 0x25efa8b0  addiu       $t7, $t7, -0x5750
    ctx->pc = 0x1433fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944944));
    // 0x143400: 0xe662008c  swc1        $f2, 0x8C($s3)
    ctx->pc = 0x143400u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 140), bits); }
    // 0x143404: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x143404u;
    { uint32_t bits = FAST_READ32(0x37A8B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143408: 0xe6620088  swc1        $f2, 0x88($s3)
    ctx->pc = 0x143408u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 136), bits); }
    // 0x14340c: 0xe6610074  swc1        $f1, 0x74($s3)
    ctx->pc = 0x14340cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 116), bits); }
    // 0x143410: 0xe6620084  swc1        $f2, 0x84($s3)
    ctx->pc = 0x143410u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 132), bits); }
    // 0x143414: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x143414u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143418: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x143418u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14341c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14341cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x143420: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x143420u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x143424: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x143424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x143428: 0x3e00008  jr          $ra
    ctx->pc = 0x143428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143428u;
        // 0x14342c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143430u;
label_143430:
    // 0x143430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x143430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x143434: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x143434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x143438: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x143438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14343c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14343cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x143440: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x143440u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143444: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x143444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x143448: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x143448u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14344c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14344cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x143450: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x143450u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_143454:
    // 0x143454: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x143454u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x143458: 0x51e0000e  beql        $t7, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x143458u;
    {
        const bool branch_taken_0x143458 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x143458) {
            ctx->pc = 0x14345Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x143458u;
            // 0x14345c: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x143494u;
            goto label_143494;
        }
    }
    ctx->pc = 0x143460u;
    // 0x143460: 0x26300044  addiu       $s0, $s1, 0x44
    ctx->pc = 0x143460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    // 0x143464: 0xc068dda  jal         func_1A3768
    ctx->pc = 0x143464u;
    SET_GPR_U32(ctx, 31, 0x14346Cu);
    ctx->pc = 0x143468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143464u;
    // 0x143468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3768u, 0x143464u, 0x14346Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14346Cu;
label_14346c:
    // 0x14346c: 0xc068e0e  jal         func_1A3838
    ctx->pc = 0x14346Cu;
    SET_GPR_U32(ctx, 31, 0x143474u);
    ctx->pc = 0x143470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14346Cu;
    // 0x143470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3838u, 0x14346Cu, 0x143474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143474u;
label_143474:
    // 0x143474: 0xc068bae  jal         func_1A2EB8
    ctx->pc = 0x143474u;
    SET_GPR_U32(ctx, 31, 0x14347Cu);
    ctx->pc = 0x143478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143474u;
    // 0x143478: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2EB8u, 0x143474u, 0x14347Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14347Cu;
label_14347c:
    // 0x14347c: 0xc068bae  jal         func_1A2EB8
    ctx->pc = 0x14347Cu;
    SET_GPR_U32(ctx, 31, 0x143484u);
    ctx->pc = 0x143480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14347Cu;
    // 0x143480: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2EB8u, 0x14347Cu, 0x143484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143484u;
label_143484:
    // 0x143484: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x143484u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
    // 0x143488: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x143488u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
    // 0x14348c: 0xae33004c  sw          $s3, 0x4C($s1)
    ctx->pc = 0x14348cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 19));
    // 0x143490: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x143490u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_143494:
    // 0x143494: 0x641ffef  bgez        $s2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x143494u;
    {
        const bool branch_taken_0x143494 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x143498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143494u;
        // 0x143498: 0x26310014  addiu       $s1, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143494) {
            ctx->pc = 0x143454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143454;
        }
    }
    ctx->pc = 0x14349Cu;
    // 0x14349c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14349cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1434a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1434a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1434a4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1434a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1434a8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1434a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1434ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1434acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1434b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1434B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1434B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1434B0u;
        // 0x1434b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1434B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1434B8u;
label_1434b8:
    // 0x1434b8: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x1434b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x1434bc: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1434bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1434c0: 0x25cd1e00  addiu       $t5, $t6, 0x1E00
    ctx->pc = 0x1434c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 7680));
    // 0x1434c4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1434c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1434c8:
    // 0x1434c8: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x1434c8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
    // 0x1434cc: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1434ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1434d0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1434d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1434d4: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1434D4u;
    {
        const bool branch_taken_0x1434d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1434d4) {
            ctx->pc = 0x1434D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1434D4u;
            // 0x1434d8: 0xadc00000  sw          $zero, 0x0($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1434DCu;
            goto label_1434dc;
        }
    }
    ctx->pc = 0x1434DCu;
label_1434dc:
    // 0x1434dc: 0x25ce00f0  addiu       $t6, $t6, 0xF0
    ctx->pc = 0x1434dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 240));
    // 0x1434e0: 0x1cd782a  slt         $t7, $t6, $t5
    ctx->pc = 0x1434e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1434e4: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1434E4u;
    {
        const bool branch_taken_0x1434e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1434e4) {
            ctx->pc = 0x1434E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1434E4u;
            // 0x1434e8: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1434C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1434c8;
        }
    }
    ctx->pc = 0x1434ECu;
    // 0x1434ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1434ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1434F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1434ECu;
        // 0x1434f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1434ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1434F4u;
    // 0x1434f4: 0x0  nop
    ctx->pc = 0x1434f4u;
    // NOP
label_1434f8:
    // 0x1434f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1434f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1434fc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1434fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x143500: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x143500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x143504: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x143504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x143508: 0x8c8f006c  lw          $t7, 0x6C($a0)
    ctx->pc = 0x143508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x14350c: 0x8c8e0070  lw          $t6, 0x70($a0)
    ctx->pc = 0x14350cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x143510: 0x8c8d0074  lw          $t5, 0x74($a0)
    ctx->pc = 0x143510u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x143514: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x143514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x143518: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x143518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x14351c: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x14351cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    // 0x143520: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x143520u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x143524: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x143524u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x143528: 0x26111e00  addiu       $s1, $s0, 0x1E00
    ctx->pc = 0x143528u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 7680));
    // 0x14352c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14352cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_143530:
    // 0x143530: 0xc050c7c  jal         func_1431F0
    ctx->pc = 0x143530u;
    SET_GPR_U32(ctx, 31, 0x143538u);
    ctx->pc = 0x143534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143530u;
    // 0x143534: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1431F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1431F0u, 0x143530u, 0x143538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143538u;
label_143538:
    // 0x143538: 0x261000f0  addiu       $s0, $s0, 0xF0
    ctx->pc = 0x143538u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    // 0x14353c: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x14353cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x143540: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x143540u;
    {
        const bool branch_taken_0x143540 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x143544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143540u;
        // 0x143544: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143540) {
            ctx->pc = 0x143530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143530;
        }
    }
    ctx->pc = 0x143548u;
    // 0x143548: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x143548u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14354c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14354cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x143550: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x143550u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x143554: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x143554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x143558: 0x3e00008  jr          $ra
    ctx->pc = 0x143558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143558u;
        // 0x14355c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143560u;
label_143560:
    // 0x143560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x143560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x143564: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x143564u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x143568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14356c: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x14356cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x143570: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x143570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x143574: 0x248e1e00  addiu       $t6, $a0, 0x1E00
    ctx->pc = 0x143574u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 7680));
    // 0x143578: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x143578u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_14357c:
    // 0x14357c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x14357cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x143580: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x143580u;
    {
        const bool branch_taken_0x143580 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x143580) {
            ctx->pc = 0x143584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x143580u;
            // 0x143584: 0x248400f0  addiu       $a0, $a0, 0xF0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
            ctx->in_delay_slot = false;
            ctx->pc = 0x143598u;
            goto label_143598;
        }
    }
    ctx->pc = 0x143588u;
    // 0x143588: 0x8da60064  lw          $a2, 0x64($t5)
    ctx->pc = 0x143588u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 100)));
    // 0x14358c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14358cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143590: 0x8050c40  j           func_143100
    ctx->pc = 0x143590u;
    ctx->pc = 0x143594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143590u;
    // 0x143594: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143100u, 0x143590u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x143598u;
label_143598:
    // 0x143598: 0x8e782a  slt         $t7, $a0, $t6
    ctx->pc = 0x143598u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x14359c: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14359Cu;
    {
        const bool branch_taken_0x14359c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14359c) {
            ctx->pc = 0x1435A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14359Cu;
            // 0x1435a0: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14357Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14357c;
        }
    }
    ctx->pc = 0x1435A4u;
    // 0x1435a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1435a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1435a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1435A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1435ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1435A8u;
        // 0x1435ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1435A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1435B0u;
}
