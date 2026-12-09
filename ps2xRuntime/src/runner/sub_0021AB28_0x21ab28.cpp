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

// Function: sub_0021AB28
// Address: 0x21ab28 - 0x21ab58
void sub_0021AB28_0x21ab28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021AB28_0x21ab28");
#endif

    switch (ctx->pc) {
        case 0x21ab48u: goto label_21ab48;
        default: break;
    }

    ctx->pc = 0x21ab28u;

    // 0x21ab28: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x21ab28u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x21ab2c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21ab2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21ab30: 0x25ce6028  addiu       $t6, $t6, 0x6028
    ctx->pc = 0x21ab30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24616));
    // 0x21ab34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21ab34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21ab38: 0x25cd003c  addiu       $t5, $t6, 0x3C
    ctx->pc = 0x21ab38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 60));
    // 0x21ab3c: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x21ab3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x21ab40: 0xc04df48  jal         func_137D20
    ctx->pc = 0x21AB40u;
    SET_GPR_U32(ctx, 31, 0x21AB48u);
    ctx->pc = 0x21AB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AB40u;
    // 0x21ab44: 0xac8d0004  sw          $t5, 0x4($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D20u, 0x21AB40u, 0x21AB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AB48u;
label_21ab48:
    // 0x21ab48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21ab48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ab4c: 0x3e00008  jr          $ra
    ctx->pc = 0x21AB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AB4Cu;
        // 0x21ab50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AB54u;
    // 0x21ab54: 0x0  nop
    ctx->pc = 0x21ab54u;
    // NOP
    ctx->pc = 0x21ab58u;
}
