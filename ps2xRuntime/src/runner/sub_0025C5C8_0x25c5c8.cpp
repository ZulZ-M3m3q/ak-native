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

// Function: sub_0025C5C8
// Address: 0x25c5c8 - 0x25c600
void sub_0025C5C8_0x25c5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C5C8_0x25c5c8");
#endif

    switch (ctx->pc) {
        case 0x25c5e0u: goto label_25c5e0;
        default: break;
    }

    ctx->pc = 0x25c5c8u;

    // 0x25c5c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25c5cc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x25c5ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c5d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c5d4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25c5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x25c5d8: 0xc07c2ba  jal         func_1F0AE8
    ctx->pc = 0x25C5D8u;
    SET_GPR_U32(ctx, 31, 0x25C5E0u);
    ctx->pc = 0x25C5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C5D8u;
    // 0x25c5dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0AE8u, 0x25C5D8u, 0x25C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C5E0u;
label_25c5e0:
    // 0x25c5e0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c5e4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25c5e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c5e8: 0x25ef9c70  addiu       $t7, $t7, -0x6390
    ctx->pc = 0x25c5e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941808));
    // 0x25c5ec: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x25c5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x25c5f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c5f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x25C5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C5F4u;
        // 0x25c5f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C5FCu;
    // 0x25c5fc: 0x0  nop
    ctx->pc = 0x25c5fcu;
    // NOP
    ctx->pc = 0x25c600u;
}
