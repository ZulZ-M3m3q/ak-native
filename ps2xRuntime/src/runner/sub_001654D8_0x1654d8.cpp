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

// Function: sub_001654D8
// Address: 0x1654d8 - 0x165510
void sub_001654D8_0x1654d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001654D8_0x1654d8");
#endif

    switch (ctx->pc) {
        case 0x165500u: goto label_165500;
        default: break;
    }

    ctx->pc = 0x1654d8u;

    // 0x1654d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1654d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1654dc: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1654dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1654e0: 0x25efef78  addiu       $t7, $t7, -0x1088
    ctx->pc = 0x1654e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963064));
    // 0x1654e4: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x1654e4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x1654e8: 0x46006b40  add.s       $f13, $f13, $f0
    ctx->pc = 0x1654e8u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    // 0x1654ec: 0xe5ec0030  swc1        $f12, 0x30($t7)
    ctx->pc = 0x1654ecu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3EEFA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEFA8u, _value); } while (0); }
    // 0x1654f0: 0xe5ed0034  swc1        $f13, 0x34($t7)
    ctx->pc = 0x1654f0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3EEFACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EEFACu, _value); } while (0); }
    // 0x1654f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1654F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1654F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1654F4u;
        // 0x1654f8: 0xe5ec003c  swc1        $f12, 0x3C($t7) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1654F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1654FCu;
    // 0x1654fc: 0x0  nop
    ctx->pc = 0x1654fcu;
    // NOP
label_165500:
    // 0x165500: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x165500u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x165504: 0x3e00008  jr          $ra
    ctx->pc = 0x165504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165504u;
        // 0x165508: 0xe5ecefb0  swc1        $f12, -0x1050($t7) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 4294963120), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16550Cu;
    // 0x16550c: 0x0  nop
    ctx->pc = 0x16550cu;
    // NOP
    ctx->pc = 0x165510u;
}
