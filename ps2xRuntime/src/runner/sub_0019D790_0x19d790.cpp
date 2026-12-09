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

// Function: sub_0019D790
// Address: 0x19d790 - 0x19d7b0
void sub_0019D790_0x19d790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D790_0x19d790");
#endif

    ctx->pc = 0x19d790u;

    // 0x19d790: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x19d790u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19d794: 0xe48c0010  swc1        $f12, 0x10($a0)
    ctx->pc = 0x19d794u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x19d798: 0xe48d0014  swc1        $f13, 0x14($a0)
    ctx->pc = 0x19d798u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x19d79c: 0xe48e0018  swc1        $f14, 0x18($a0)
    ctx->pc = 0x19d79cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x19d7a0: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x19d7a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x19d7a4: 0x35ef0008  ori         $t7, $t7, 0x8
    ctx->pc = 0x19d7a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8);
    // 0x19d7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x19D7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7A8u;
        // 0x19d7ac: 0xadcf0010  sw          $t7, 0x10($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D7B0u;
}
