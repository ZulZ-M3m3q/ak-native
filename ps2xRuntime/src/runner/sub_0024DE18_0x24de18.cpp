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

// Function: sub_0024DE18
// Address: 0x24de18 - 0x24de40
void sub_0024DE18_0x24de18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DE18_0x24de18");
#endif

    ctx->pc = 0x24de18u;

    // 0x24de18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24de18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24de1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24de1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24de20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24de20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24de24: 0x8093aa8  j           func_24EAA0
    ctx->pc = 0x24DE24u;
    ctx->pc = 0x24DE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DE24u;
    // 0x24de28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    sub_0024EAA0_0x24eaa0(rdram, ctx, runtime); return;
    ctx->pc = 0x24DE2Cu;
    // 0x24de2c: 0x0  nop
    ctx->pc = 0x24de2cu;
    // NOP
    // 0x24de30: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x24de30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x24de34: 0x3e00008  jr          $ra
    ctx->pc = 0x24DE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DE34u;
        // 0x24de38: 0x8de27194  lw          $v0, 0x7194($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 29076)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DE3Cu;
    // 0x24de3c: 0x0  nop
    ctx->pc = 0x24de3cu;
    // NOP
    ctx->pc = 0x24de40u;
}
