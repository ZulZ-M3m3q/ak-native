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

// Function: sub_00260988
// Address: 0x260988 - 0x2609f8
void sub_00260988_0x260988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260988_0x260988");
#endif

    switch (ctx->pc) {
        case 0x260990u: goto label_260990;
        case 0x2609b0u: goto label_2609b0;
        case 0x2609e0u: goto label_2609e0;
        default: break;
    }

    ctx->pc = 0x260988u;

    // 0x260988: 0x3e00008  jr          $ra
    ctx->pc = 0x260988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26098Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260988u;
        // 0x26098c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260990u;
label_260990:
    // 0x260990: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x260990u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x260994: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x260994u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x260998: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x260998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26099c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26099cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2609a0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x2609a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x2609a4: 0x248e0030  addiu       $t6, $a0, 0x30
    ctx->pc = 0x2609a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x2609a8: 0xc07b672  jal         func_1ED9C8
    ctx->pc = 0x2609A8u;
    SET_GPR_U32(ctx, 31, 0x2609B0u);
    ctx->pc = 0x2609ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2609A8u;
    // 0x2609ac: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED9C8u, 0x2609A8u, 0x2609B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2609B0u;
label_2609b0:
    // 0x2609b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2609b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2609b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2609B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2609B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609B4u;
        // 0x2609b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2609B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2609BCu;
    // 0x2609bc: 0x0  nop
    ctx->pc = 0x2609bcu;
    // NOP
    // 0x2609c0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2609c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2609c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2609c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2609c8: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x2609c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x2609cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2609ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2609d0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x2609d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x2609d4: 0x248e0030  addiu       $t6, $a0, 0x30
    ctx->pc = 0x2609d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x2609d8: 0xc07b672  jal         func_1ED9C8
    ctx->pc = 0x2609D8u;
    SET_GPR_U32(ctx, 31, 0x2609E0u);
    ctx->pc = 0x2609DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2609D8u;
    // 0x2609dc: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED9C8u, 0x2609D8u, 0x2609E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2609E0u;
label_2609e0:
    // 0x2609e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2609e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2609e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2609E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2609E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609E4u;
        // 0x2609e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2609E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2609ECu;
    // 0x2609ec: 0x0  nop
    ctx->pc = 0x2609ecu;
    // NOP
    // 0x2609f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2609F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2609F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609F0u;
        // 0x2609f4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2609F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2609F8u;
}
