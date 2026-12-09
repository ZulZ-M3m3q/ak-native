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

// Function: sub_001EBBF0
// Address: 0x1ebbf0 - 0x1ebc28
void sub_001EBBF0_0x1ebbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBBF0_0x1ebbf0");
#endif

    switch (ctx->pc) {
        case 0x1ebc10u: goto label_1ebc10;
        case 0x1ebc18u: goto label_1ebc18;
        default: break;
    }

    ctx->pc = 0x1ebbf0u;

    // 0x1ebbf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebbf4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebbf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebbf8: 0x25ef99a0  addiu       $t7, $t7, -0x6660
    ctx->pc = 0x1ebbf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941088));
    // 0x1ebbfc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ebbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ebc00: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ebc00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ebc04: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1ebc04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1ebc08: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EBC08u;
    SET_GPR_U32(ctx, 31, 0x1EBC10u);
    ctx->pc = 0x1EBC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC08u;
    // 0x1ebc0c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EBC08u, 0x1EBC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC10u;
label_1ebc10:
    // 0x1ebc10: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EBC10u;
    SET_GPR_U32(ctx, 31, 0x1EBC18u);
    ctx->pc = 0x1EBC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC10u;
    // 0x1ebc14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EBC10u, 0x1EBC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC18u;
label_1ebc18:
    // 0x1ebc18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ebc18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebc1c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ebc1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ebc20: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBC20u;
        // 0x1ebc24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBC28u;
}
