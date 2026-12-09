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

// Function: sub_00208F40
// Address: 0x208f40 - 0x208f70
void sub_00208F40_0x208f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208F40_0x208f40");
#endif

    ctx->pc = 0x208f40u;

    // 0x208f40: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x208F40u;
    {
        const bool branch_taken_0x208f40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x208f40) {
            ctx->pc = 0x208F64u;
            goto label_208f64;
        }
    }
    ctx->pc = 0x208F48u;
    // 0x208f48: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x208f48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x208f4c: 0x8c8d004c  lw          $t5, 0x4C($a0)
    ctx->pc = 0x208f4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x208f50: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x208f50u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x208f54: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x208f54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x208f58: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x208f58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x208f5c: 0xacae0000  sw          $t6, 0x0($a1)
    ctx->pc = 0x208f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
    // 0x208f60: 0xade50000  sw          $a1, 0x0($t7)
    ctx->pc = 0x208f60u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 5));
label_208f64:
    // 0x208f64: 0x3e00008  jr          $ra
    ctx->pc = 0x208F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208F6Cu;
    // 0x208f6c: 0x0  nop
    ctx->pc = 0x208f6cu;
    // NOP
    ctx->pc = 0x208f70u;
}
