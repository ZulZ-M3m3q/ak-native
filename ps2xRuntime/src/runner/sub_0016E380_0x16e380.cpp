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

// Function: sub_0016E380
// Address: 0x16e380 - 0x16e418
void sub_0016E380_0x16e380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E380_0x16e380");
#endif

    switch (ctx->pc) {
        case 0x16e3c8u: goto label_16e3c8;
        case 0x16e3e0u: goto label_16e3e0;
        default: break;
    }

    ctx->pc = 0x16e380u;

    // 0x16e380: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16e380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x16e384: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x16e384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x16e388: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x16e388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x16e38c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x16e38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x16e390: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x16e390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x16e394: 0x24900110  addiu       $s0, $a0, 0x110
    ctx->pc = 0x16e394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
    // 0x16e398: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x16e398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x16e39c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x16e39cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x16e3a0: 0xe7b5004c  swc1        $f21, 0x4C($sp)
    ctx->pc = 0x16e3a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x16e3a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16e3a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e3a8: 0xe7b40048  swc1        $f20, 0x48($sp)
    ctx->pc = 0x16e3a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x16e3ac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x16e3acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e3b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16e3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e3b4: 0xc4b40000  lwc1        $f20, 0x0($a1)
    ctx->pc = 0x16e3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16e3b8: 0xc4d50000  lwc1        $f21, 0x0($a2)
    ctx->pc = 0x16e3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x16e3bc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x16e3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x16e3c0: 0xc07955a  jal         func_1E5568
    ctx->pc = 0x16E3C0u;
    SET_GPR_U32(ctx, 31, 0x16E3C8u);
    ctx->pc = 0x16E3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E3C0u;
    // 0x16e3c4: 0x24a531e0  addiu       $a1, $a1, 0x31E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5568u, 0x16E3C0u, 0x16E3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E3C8u;
label_16e3c8:
    // 0x16e3c8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x16e3c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x16e3cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16e3ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e3d0: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x16e3d0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x16e3d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x16e3d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e3d8: 0xc0794ae  jal         func_1E52B8
    ctx->pc = 0x16E3D8u;
    SET_GPR_U32(ctx, 31, 0x16E3E0u);
    ctx->pc = 0x16E3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E3D8u;
    // 0x16e3dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52B8u, 0x16E3D8u, 0x16E3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E3E0u;
label_16e3e0:
    // 0x16e3e0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x16e3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16e3e4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x16e3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16e3e8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x16e3e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16e3ec: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x16e3ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x16e3f0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x16e3f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16e3f4: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x16e3f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x16e3f8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x16e3f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16e3fc: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x16e3fcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e400: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x16e400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16e404: 0xc7b5004c  lwc1        $f21, 0x4C($sp)
    ctx->pc = 0x16e404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x16e408: 0xc7b40048  lwc1        $f20, 0x48($sp)
    ctx->pc = 0x16e408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16e40c: 0x3e00008  jr          $ra
    ctx->pc = 0x16E40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E40Cu;
        // 0x16e410: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E414u;
    // 0x16e414: 0x0  nop
    ctx->pc = 0x16e414u;
    // NOP
    ctx->pc = 0x16e418u;
}
