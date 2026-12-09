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

// Function: sub_001EBDF0
// Address: 0x1ebdf0 - 0x1ebe18
void sub_001EBDF0_0x1ebdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBDF0_0x1ebdf0");
#endif

    switch (ctx->pc) {
        case 0x1ebe08u: goto label_1ebe08;
        default: break;
    }

    ctx->pc = 0x1ebdf0u;

    // 0x1ebdf0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebdf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebdf4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebdf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebdf8: 0x25ef9a48  addiu       $t7, $t7, -0x65B8
    ctx->pc = 0x1ebdf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941256));
    // 0x1ebdfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ebdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ebe00: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EBE00u;
    SET_GPR_U32(ctx, 31, 0x1EBE08u);
    ctx->pc = 0x1EBE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBE00u;
    // 0x1ebe04: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EBE00u, 0x1EBE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE08u;
label_1ebe08:
    // 0x1ebe08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ebe08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebe0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBE0Cu;
        // 0x1ebe10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBE14u;
    // 0x1ebe14: 0x0  nop
    ctx->pc = 0x1ebe14u;
    // NOP
    ctx->pc = 0x1ebe18u;
}
