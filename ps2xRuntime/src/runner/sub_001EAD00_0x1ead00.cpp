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

// Function: sub_001EAD00
// Address: 0x1ead00 - 0x1ead30
void sub_001EAD00_0x1ead00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAD00_0x1ead00");
#endif

    switch (ctx->pc) {
        case 0x1ead14u: goto label_1ead14;
        default: break;
    }

    ctx->pc = 0x1ead00u;

    // 0x1ead00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ead00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ead04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ead04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ead08: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ead08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ead0c: 0xc07aa72  jal         func_1EA9C8
    ctx->pc = 0x1EAD0Cu;
    SET_GPR_U32(ctx, 31, 0x1EAD14u);
    ctx->pc = 0x1EAD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAD0Cu;
    // 0x1ead10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA9C8u, 0x1EAD0Cu, 0x1EAD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAD14u;
label_1ead14:
    // 0x1ead14: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ead14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ead18: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ead18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ead1c: 0x25ef9890  addiu       $t7, $t7, -0x6770
    ctx->pc = 0x1ead1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940816));
    // 0x1ead20: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1ead20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1ead24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ead24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ead28: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD28u;
        // 0x1ead2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAD30u;
}
