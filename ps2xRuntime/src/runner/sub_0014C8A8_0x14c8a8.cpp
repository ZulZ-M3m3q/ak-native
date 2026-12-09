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

// Function: sub_0014C8A8
// Address: 0x14c8a8 - 0x14c8f0
void sub_0014C8A8_0x14c8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C8A8_0x14c8a8");
#endif

    switch (ctx->pc) {
        case 0x14c8c8u: goto label_14c8c8;
        default: break;
    }

    ctx->pc = 0x14c8a8u;

    // 0x14c8a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14c8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14c8ac: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x14c8acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c8b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14c8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14c8b4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x14c8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x14c8b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x14c8b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c8bc: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x14c8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x14c8c0: 0xc059c30  jal         func_1670C0
    ctx->pc = 0x14C8C0u;
    SET_GPR_U32(ctx, 31, 0x14C8C8u);
    ctx->pc = 0x14C8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C8C0u;
    // 0x14c8c4: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1670C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1670C0u, 0x14C8C0u, 0x14C8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C8C8u;
label_14c8c8:
    // 0x14c8c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x14c8c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14c8cc: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x14c8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
    // 0x14c8d0: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x14c8d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14c8d4: 0xa20f005d  sb          $t7, 0x5D($s0)
    ctx->pc = 0x14c8d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 93), (uint8_t)GPR_U32(ctx, 15));
    // 0x14c8d8: 0xae0e0030  sw          $t6, 0x30($s0)
    ctx->pc = 0x14c8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 14));
    // 0x14c8dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14c8dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14c8e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14c8e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c8e4: 0x3e00008  jr          $ra
    ctx->pc = 0x14C8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C8E4u;
        // 0x14c8e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C8ECu;
    // 0x14c8ec: 0x0  nop
    ctx->pc = 0x14c8ecu;
    // NOP
    ctx->pc = 0x14c8f0u;
}
