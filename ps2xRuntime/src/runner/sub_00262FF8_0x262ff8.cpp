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

// Function: sub_00262FF8
// Address: 0x262ff8 - 0x263028
void sub_00262FF8_0x262ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262FF8_0x262ff8");
#endif

    switch (ctx->pc) {
        case 0x263018u: goto label_263018;
        default: break;
    }

    ctx->pc = 0x262ff8u;

    // 0x262ff8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x262ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x262ffc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x262ffcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x263000: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x263000u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x263004: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x263008: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x263008u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26300c: 0x248e0008  addiu       $t6, $a0, 0x8
    ctx->pc = 0x26300cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x263010: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x263010u;
    SET_GPR_U32(ctx, 31, 0x263018u);
    ctx->pc = 0x263014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263010u;
    // 0x263014: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x263010u, 0x263018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263018u;
label_263018:
    // 0x263018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26301c: 0x3e00008  jr          $ra
    ctx->pc = 0x26301Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26301Cu;
        // 0x263020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26301Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263024u;
    // 0x263024: 0x0  nop
    ctx->pc = 0x263024u;
    // NOP
    ctx->pc = 0x263028u;
}
