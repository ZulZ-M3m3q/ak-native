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

// Function: sub_00241EA0
// Address: 0x241ea0 - 0x241ed8
void sub_00241EA0_0x241ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241EA0_0x241ea0");
#endif

    switch (ctx->pc) {
        case 0x241ec0u: goto label_241ec0;
        default: break;
    }

    ctx->pc = 0x241ea0u;

    // 0x241ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x241ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x241ea4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x241ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x241ea8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x241ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x241eac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x241eacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241eb0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x241eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x241eb4: 0x24a5b3c8  addiu       $a1, $a1, -0x4C38
    ctx->pc = 0x241eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947784));
    // 0x241eb8: 0xc08d2a2  jal         func_234A88
    ctx->pc = 0x241EB8u;
    SET_GPR_U32(ctx, 31, 0x241EC0u);
    ctx->pc = 0x241EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241EB8u;
    // 0x241ebc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x241EB8u, 0x241EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241EC0u;
label_241ec0:
    // 0x241ec0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x241ec0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241ec4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x241ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x241ec8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x241ec8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x241ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241ECCu;
        // 0x241ed0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241ED4u;
    // 0x241ed4: 0x0  nop
    ctx->pc = 0x241ed4u;
    // NOP
    ctx->pc = 0x241ed8u;
}
