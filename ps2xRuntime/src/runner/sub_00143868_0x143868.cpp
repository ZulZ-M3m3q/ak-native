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

// Function: sub_00143868
// Address: 0x143868 - 0x143890
void sub_00143868_0x143868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143868_0x143868");
#endif

    ctx->pc = 0x143868u;

    // 0x143868: 0x8f8f8d28  lw          $t7, -0x72D8($gp)
    ctx->pc = 0x143868u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937896)));
    // 0x14386c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14386Cu;
    {
        const bool branch_taken_0x14386c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14386c) {
            ctx->pc = 0x143884u;
            goto label_143884;
        }
    }
    ctx->pc = 0x143874u;
    // 0x143874: 0xe5ef008c  swc1        $f15, 0x8C($t7)
    ctx->pc = 0x143874u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 140), bits); }
    // 0x143878: 0xe5ec0080  swc1        $f12, 0x80($t7)
    ctx->pc = 0x143878u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 128), bits); }
    // 0x14387c: 0xe5ed0084  swc1        $f13, 0x84($t7)
    ctx->pc = 0x14387cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 132), bits); }
    // 0x143880: 0xe5ee0088  swc1        $f14, 0x88($t7)
    ctx->pc = 0x143880u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 136), bits); }
label_143884:
    // 0x143884: 0x3e00008  jr          $ra
    ctx->pc = 0x143884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14388Cu;
    // 0x14388c: 0x0  nop
    ctx->pc = 0x14388cu;
    // NOP
    ctx->pc = 0x143890u;
}
