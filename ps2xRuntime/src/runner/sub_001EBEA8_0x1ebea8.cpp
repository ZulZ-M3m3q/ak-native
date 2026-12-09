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

// Function: sub_001EBEA8
// Address: 0x1ebea8 - 0x1ebed0
void sub_001EBEA8_0x1ebea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBEA8_0x1ebea8");
#endif

    switch (ctx->pc) {
        case 0x1ebec0u: goto label_1ebec0;
        default: break;
    }

    ctx->pc = 0x1ebea8u;

    // 0x1ebea8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebea8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebeac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebeacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebeb0: 0x25ef9a18  addiu       $t7, $t7, -0x65E8
    ctx->pc = 0x1ebeb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941208));
    // 0x1ebeb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ebeb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ebeb8: 0xc07af40  jal         func_1EBD00
    ctx->pc = 0x1EBEB8u;
    SET_GPR_U32(ctx, 31, 0x1EBEC0u);
    ctx->pc = 0x1EBEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBEB8u;
    // 0x1ebebc: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBD00u, 0x1EBEB8u, 0x1EBEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBEC0u;
label_1ebec0:
    // 0x1ebec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ebec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebec4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBEC4u;
        // 0x1ebec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBECCu;
    // 0x1ebecc: 0x0  nop
    ctx->pc = 0x1ebeccu;
    // NOP
    ctx->pc = 0x1ebed0u;
}
