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

// Function: sub_0014B150
// Address: 0x14b150 - 0x14b1d8
void sub_0014B150_0x14b150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B150_0x14b150");
#endif

    ctx->pc = 0x14b150u;

    // 0x14b150: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b150u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b154: 0xac8001cc  sw          $zero, 0x1CC($a0)
    ctx->pc = 0x14b154u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 460), GPR_U32(ctx, 0));
    // 0x14b158: 0x25efaa74  addiu       $t7, $t7, -0x558C
    ctx->pc = 0x14b158u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945396));
    // 0x14b15c: 0xac800238  sw          $zero, 0x238($a0)
    ctx->pc = 0x14b15cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 568), GPR_U32(ctx, 0));
    // 0x14b160: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14b160u;
    { uint32_t bits = FAST_READ32(0x37AA74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b164: 0xc48201cc  lwc1        $f2, 0x1CC($a0)
    ctx->pc = 0x14b164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14b168: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b168u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b16c: 0xe48001d4  swc1        $f0, 0x1D4($a0)
    ctx->pc = 0x14b16cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 468), bits); }
    // 0x14b170: 0x25efaa78  addiu       $t7, $t7, -0x5588
    ctx->pc = 0x14b170u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945400));
    // 0x14b174: 0xe4820234  swc1        $f2, 0x234($a0)
    ctx->pc = 0x14b174u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 564), bits); }
    // 0x14b178: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14b178u;
    { uint32_t bits = FAST_READ32(0x37AA78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b17c: 0xac8001d0  sw          $zero, 0x1D0($a0)
    ctx->pc = 0x14b17cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 464), GPR_U32(ctx, 0));
    // 0x14b180: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b180u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b184: 0xe481005c  swc1        $f1, 0x5C($a0)
    ctx->pc = 0x14b184u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
    // 0x14b188: 0x25efaa7c  addiu       $t7, $t7, -0x5584
    ctx->pc = 0x14b188u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945404));
    // 0x14b18c: 0xe48201c8  swc1        $f2, 0x1C8($a0)
    ctx->pc = 0x14b18cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 456), bits); }
    // 0x14b190: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14b190u;
    { uint32_t bits = FAST_READ32(0x37AA7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b194: 0xe48201c4  swc1        $f2, 0x1C4($a0)
    ctx->pc = 0x14b194u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 452), bits); }
    // 0x14b198: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b198u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b19c: 0xe4800068  swc1        $f0, 0x68($a0)
    ctx->pc = 0x14b19cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 104), bits); }
    // 0x14b1a0: 0x25efaa80  addiu       $t7, $t7, -0x5580
    ctx->pc = 0x14b1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945408));
    // 0x14b1a4: 0xe48201c0  swc1        $f2, 0x1C0($a0)
    ctx->pc = 0x14b1a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 448), bits); }
    // 0x14b1a8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14b1a8u;
    { uint32_t bits = FAST_READ32(0x37AA80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b1ac: 0xe4820218  swc1        $f2, 0x218($a0)
    ctx->pc = 0x14b1acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 536), bits); }
    // 0x14b1b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b1b4: 0xe481006c  swc1        $f1, 0x6C($a0)
    ctx->pc = 0x14b1b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 108), bits); }
    // 0x14b1b8: 0x25efaa84  addiu       $t7, $t7, -0x557C
    ctx->pc = 0x14b1b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945412));
    // 0x14b1bc: 0xac80023c  sw          $zero, 0x23C($a0)
    ctx->pc = 0x14b1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 572), GPR_U32(ctx, 0));
    // 0x14b1c0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14b1c0u;
    { uint32_t bits = FAST_READ32(0x37AA84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b1c4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x14b1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14b1c8: 0xe4800228  swc1        $f0, 0x228($a0)
    ctx->pc = 0x14b1c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 552), bits); }
    // 0x14b1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x14B1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B1CCu;
        // 0x14b1d0: 0xa08f022c  sb          $t7, 0x22C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 556), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B1D4u;
    // 0x14b1d4: 0x0  nop
    ctx->pc = 0x14b1d4u;
    // NOP
    ctx->pc = 0x14b1d8u;
}
