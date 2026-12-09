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

// Function: sub_001F0AE8
// Address: 0x1f0ae8 - 0x1f0b18
void sub_001F0AE8_0x1f0ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0AE8_0x1f0ae8");
#endif

    switch (ctx->pc) {
        case 0x1f0afcu: goto label_1f0afc;
        default: break;
    }

    ctx->pc = 0x1f0ae8u;

    // 0x1f0ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f0ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f0aec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f0aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f0af0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1f0af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1f0af4: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1F0AF4u;
    SET_GPR_U32(ctx, 31, 0x1F0AFCu);
    ctx->pc = 0x1F0AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0AF4u;
    // 0x1f0af8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1F0AF4u, 0x1F0AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0AFCu;
label_1f0afc:
    // 0x1f0afc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f0afcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f0b00: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1f0b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f0b04: 0x25ef9b98  addiu       $t7, $t7, -0x6468
    ctx->pc = 0x1f0b04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941592));
    // 0x1f0b08: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1f0b08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1f0b0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f0b0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0b10: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B10u;
        // 0x1f0b14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0B18u;
}
