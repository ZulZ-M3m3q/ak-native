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

// Function: sub_00225CA8
// Address: 0x225ca8 - 0x225cd8
void sub_00225CA8_0x225ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225CA8_0x225ca8");
#endif

    ctx->pc = 0x225ca8u;

    // 0x225ca8: 0x78ae0000  lq          $t6, 0x0($a1)
    ctx->pc = 0x225ca8u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x225cac: 0x248d0040  addiu       $t5, $a0, 0x40
    ctx->pc = 0x225cacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x225cb0: 0x7dae0010  sq          $t6, 0x10($t5)
    ctx->pc = 0x225cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 16), GPR_VEC(ctx, 14));
    // 0x225cb4: 0x78af0010  lq          $t7, 0x10($a1)
    ctx->pc = 0x225cb4u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x225cb8: 0x7daf0020  sq          $t7, 0x20($t5)
    ctx->pc = 0x225cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 32), GPR_VEC(ctx, 15));
    // 0x225cbc: 0x78ae0020  lq          $t6, 0x20($a1)
    ctx->pc = 0x225cbcu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x225cc0: 0x7dae0030  sq          $t6, 0x30($t5)
    ctx->pc = 0x225cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 48), GPR_VEC(ctx, 14));
    // 0x225cc4: 0x78af0030  lq          $t7, 0x30($a1)
    ctx->pc = 0x225cc4u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x225cc8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x225cc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225ccc: 0x7daf0040  sq          $t7, 0x40($t5)
    ctx->pc = 0x225cccu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 64), GPR_VEC(ctx, 15));
    // 0x225cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x225CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225CD0u;
        // 0x225cd4: 0xa08e0040  sb          $t6, 0x40($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 64), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225CD8u;
}
