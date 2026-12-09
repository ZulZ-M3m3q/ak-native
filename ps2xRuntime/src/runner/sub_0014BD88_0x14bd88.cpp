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

// Function: sub_0014BD88
// Address: 0x14bd88 - 0x14be20
void sub_0014BD88_0x14bd88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014BD88_0x14bd88");
#endif

    switch (ctx->pc) {
        case 0x14bda4u: goto label_14bda4;
        default: break;
    }

    ctx->pc = 0x14bd88u;

    // 0x14bd88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14bd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14bd8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14bd8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bd90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14bd90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14bd94: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x14bd94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14bd98: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x14bd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x14bd9c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x14BD9Cu;
    SET_GPR_U32(ctx, 31, 0x14BDA4u);
    ctx->pc = 0x14BDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BD9Cu;
    // 0x14bda0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x14BD9Cu, 0x14BDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BDA4u;
label_14bda4:
    // 0x14bda4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14bda4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14bda8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14bda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14bdac: 0x25efaac0  addiu       $t7, $t7, -0x5540
    ctx->pc = 0x14bdacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945472));
    // 0x14bdb0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x14bdb0u;
    { uint32_t bits = FAST_READ32(0x37AAC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14bdb4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14bdb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14bdb8: 0xe6020010  swc1        $f2, 0x10($s0)
    ctx->pc = 0x14bdb8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x14bdbc: 0x25efaac4  addiu       $t7, $t7, -0x553C
    ctx->pc = 0x14bdbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945476));
    // 0x14bdc0: 0xe6020008  swc1        $f2, 0x8($s0)
    ctx->pc = 0x14bdc0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x14bdc4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14bdc4u;
    { uint32_t bits = FAST_READ32(0x37AAC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14bdc8: 0xe602000c  swc1        $f2, 0xC($s0)
    ctx->pc = 0x14bdc8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x14bdcc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14bdccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14bdd0: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x14bdd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x14bdd4: 0x25efaac8  addiu       $t7, $t7, -0x5538
    ctx->pc = 0x14bdd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945480));
    // 0x14bdd8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14bdd8u;
    { uint32_t bits = FAST_READ32(0x37AAC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bddc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14bddcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14bde0: 0xe6010024  swc1        $f1, 0x24($s0)
    ctx->pc = 0x14bde0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x14bde4: 0x25efaacc  addiu       $t7, $t7, -0x5534
    ctx->pc = 0x14bde4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945484));
    // 0x14bde8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14bde8u;
    { uint32_t bits = FAST_READ32(0x37AACCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14bdec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14bdecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14bdf0: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x14bdf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x14bdf4: 0x25efaad0  addiu       $t7, $t7, -0x5530
    ctx->pc = 0x14bdf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945488));
    // 0x14bdf8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14bdf8u;
    { uint32_t bits = FAST_READ32(0x37AAD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bdfc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14bdfcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14be00: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x14be00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x14be04: 0x25efaad4  addiu       $t7, $t7, -0x552C
    ctx->pc = 0x14be04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945492));
    // 0x14be08: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14be08u;
    { uint32_t bits = FAST_READ32(0x37AAD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14be0c: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x14be0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x14be10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14be10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14be14: 0x3e00008  jr          $ra
    ctx->pc = 0x14BE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BE14u;
        // 0x14be18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14BE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14BE1Cu;
    // 0x14be1c: 0x0  nop
    ctx->pc = 0x14be1cu;
    // NOP
    ctx->pc = 0x14be20u;
}
