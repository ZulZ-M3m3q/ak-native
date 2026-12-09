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

// Function: sub_0021AA80
// Address: 0x21aa80 - 0x21aab0
void sub_0021AA80_0x21aa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021AA80_0x21aa80");
#endif

    switch (ctx->pc) {
        case 0x21aaa0u: goto label_21aaa0;
        default: break;
    }

    ctx->pc = 0x21aa80u;

    // 0x21aa80: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x21aa80u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x21aa84: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21aa84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21aa88: 0x25ce5da0  addiu       $t6, $t6, 0x5DA0
    ctx->pc = 0x21aa88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23968));
    // 0x21aa8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21aa8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21aa90: 0x25cd0050  addiu       $t5, $t6, 0x50
    ctx->pc = 0x21aa90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 80));
    // 0x21aa94: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x21aa94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x21aa98: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AA98u;
    SET_GPR_U32(ctx, 31, 0x21AAA0u);
    ctx->pc = 0x21AA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AA98u;
    // 0x21aa9c: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AA98u, 0x21AAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AAA0u;
label_21aaa0:
    // 0x21aaa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21aaa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21aaa4: 0x3e00008  jr          $ra
    ctx->pc = 0x21AAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AAA4u;
        // 0x21aaa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AAACu;
    // 0x21aaac: 0x0  nop
    ctx->pc = 0x21aaacu;
    // NOP
    ctx->pc = 0x21aab0u;
}
