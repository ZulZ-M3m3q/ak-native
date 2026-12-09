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

// Function: sub_0014CBA0
// Address: 0x14cba0 - 0x14cbc8
void sub_0014CBA0_0x14cba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CBA0_0x14cba0");
#endif

    switch (ctx->pc) {
        case 0x14cbbcu: goto label_14cbbc;
        default: break;
    }

    ctx->pc = 0x14cba0u;

    // 0x14cba0: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x14cba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x14cba4: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14CBA4u;
    {
        const bool branch_taken_0x14cba4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14cba4) {
            ctx->pc = 0x14CBBCu;
            goto label_14cbbc;
        }
    }
    ctx->pc = 0x14CBACu;
    // 0x14cbac: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x14cbacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x14cbb0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14cbb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14cbb4: 0x3e00008  jr          $ra
    ctx->pc = 0x14CBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14CBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CBB4u;
        // 0x14cbb8: 0xc5c00038  lwc1        $f0, 0x38($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CBB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CBBCu;
label_14cbbc:
    // 0x14cbbc: 0x3e00008  jr          $ra
    ctx->pc = 0x14CBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14CBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CBBCu;
        // 0x14cbc0: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CBBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CBC4u;
    // 0x14cbc4: 0x0  nop
    ctx->pc = 0x14cbc4u;
    // NOP
    ctx->pc = 0x14cbc8u;
}
