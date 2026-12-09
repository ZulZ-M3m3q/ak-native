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

// Function: sub_001AB358
// Address: 0x1ab358 - 0x1ab3f8
void sub_001AB358_0x1ab358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB358_0x1ab358");
#endif

    switch (ctx->pc) {
        case 0x1ab3a8u: goto label_1ab3a8;
        default: break;
    }

    ctx->pc = 0x1ab358u;

    // 0x1ab358: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1ab358u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1ab35c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ab35cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ab360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ab364: 0xa4800018  sh          $zero, 0x18($a0)
    ctx->pc = 0x1ab364u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab368: 0x25ceba24  addiu       $t6, $t6, -0x45DC
    ctx->pc = 0x1ab368u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949412));
    // 0x1ab36c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ab36cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ab370: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1ab370u;
    { uint32_t bits = FAST_READ32(0x37BA24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ab374: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ab374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab378: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1ab378u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1ab37c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1ab37cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab380: 0xe481000c  swc1        $f1, 0xC($a0)
    ctx->pc = 0x1ab380u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x1ab384: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x1ab384u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1ab388: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1ab388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1ab38c: 0xe4810014  swc1        $f1, 0x14($a0)
    ctx->pc = 0x1ab38cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x1ab390: 0xe4810010  swc1        $f1, 0x10($a0)
    ctx->pc = 0x1ab390u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x1ab394: 0xa480001c  sh          $zero, 0x1C($a0)
    ctx->pc = 0x1ab394u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab398: 0xa480001a  sh          $zero, 0x1A($a0)
    ctx->pc = 0x1ab398u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ab39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab3a0: 0x806abb0  j           func_1AAEC0
    ctx->pc = 0x1AB3A0u;
    ctx->pc = 0x1AB3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB3A0u;
    // 0x1ab3a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AAEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AAEC0u, 0x1AB3A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1AB3A8u;
label_1ab3a8:
    // 0x1ab3a8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1ab3a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1ab3ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ab3acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab3b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ab3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ab3b4: 0xa4800018  sh          $zero, 0x18($a0)
    ctx->pc = 0x1ab3b4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab3b8: 0x25ceba28  addiu       $t6, $t6, -0x45D8
    ctx->pc = 0x1ab3b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949416));
    // 0x1ab3bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ab3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ab3c0: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1ab3c0u;
    { uint32_t bits = FAST_READ32(0x37BA28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ab3c4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1ab3c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab3c8: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1ab3c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1ab3cc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1ab3ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab3d0: 0xe481000c  swc1        $f1, 0xC($a0)
    ctx->pc = 0x1ab3d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x1ab3d4: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x1ab3d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1ab3d8: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1ab3d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1ab3dc: 0xe4810014  swc1        $f1, 0x14($a0)
    ctx->pc = 0x1ab3dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x1ab3e0: 0xe4810010  swc1        $f1, 0x10($a0)
    ctx->pc = 0x1ab3e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x1ab3e4: 0xa480001c  sh          $zero, 0x1C($a0)
    ctx->pc = 0x1ab3e4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab3e8: 0xa480001a  sh          $zero, 0x1A($a0)
    ctx->pc = 0x1ab3e8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab3ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ab3ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab3f0: 0x806abb0  j           func_1AAEC0
    ctx->pc = 0x1AB3F0u;
    ctx->pc = 0x1AB3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB3F0u;
    // 0x1ab3f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AAEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AAEC0u, 0x1AB3F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1AB3F8u;
}
