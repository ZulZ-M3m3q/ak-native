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

// Function: sub_00224C08
// Address: 0x224c08 - 0x224c30
void sub_00224C08_0x224c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224C08_0x224c08");
#endif

    switch (ctx->pc) {
        case 0x224c20u: goto label_224c20;
        default: break;
    }

    ctx->pc = 0x224c08u;

    // 0x224c08: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x224c08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x224c0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224c0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224c10: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x224c10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x224c14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x224c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x224c18: 0xc04e21e  jal         func_138878
    ctx->pc = 0x224C18u;
    SET_GPR_U32(ctx, 31, 0x224C20u);
    ctx->pc = 0x224C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224C18u;
    // 0x224c1c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x224C18u, 0x224C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224C20u;
label_224c20:
    // 0x224c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x224c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224c24: 0x3e00008  jr          $ra
    ctx->pc = 0x224C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224C24u;
        // 0x224c28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224C2Cu;
    // 0x224c2c: 0x0  nop
    ctx->pc = 0x224c2cu;
    // NOP
    ctx->pc = 0x224c30u;
}
