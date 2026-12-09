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

// Function: sub_00227CB8
// Address: 0x227cb8 - 0x227ce0
void sub_00227CB8_0x227cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227CB8_0x227cb8");
#endif

    switch (ctx->pc) {
        case 0x227cd0u: goto label_227cd0;
        default: break;
    }

    ctx->pc = 0x227cb8u;

    // 0x227cb8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x227cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x227cbc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x227cbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x227cc0: 0x25ef6980  addiu       $t7, $t7, 0x6980
    ctx->pc = 0x227cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27008));
    // 0x227cc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x227cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x227cc8: 0xc08eb72  jal         func_23ADC8
    ctx->pc = 0x227CC8u;
    SET_GPR_U32(ctx, 31, 0x227CD0u);
    ctx->pc = 0x227CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227CC8u;
    // 0x227ccc: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ADC8u, 0x227CC8u, 0x227CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227CD0u;
label_227cd0:
    // 0x227cd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x227cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x227CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227CD4u;
        // 0x227cd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227CDCu;
    // 0x227cdc: 0x0  nop
    ctx->pc = 0x227cdcu;
    // NOP
    ctx->pc = 0x227ce0u;
}
