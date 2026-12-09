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

// Function: sub_0024A8B8
// Address: 0x24a8b8 - 0x24a908
void sub_0024A8B8_0x24a8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A8B8_0x24a8b8");
#endif

    switch (ctx->pc) {
        case 0x24a8e8u: goto label_24a8e8;
        default: break;
    }

    ctx->pc = 0x24a8b8u;

    // 0x24a8b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24a8bc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a8c0: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x24a8c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x24a8c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24a8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24a8c8: 0x25ef8a00  addiu       $t7, $t7, -0x7600
    ctx->pc = 0x24a8c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937088));
    // 0x24a8cc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24a8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24a8d0: 0x25ce9008  addiu       $t6, $t6, -0x6FF8
    ctx->pc = 0x24a8d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938632));
    // 0x24a8d4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24a8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24a8d8: 0xac8e0050  sw          $t6, 0x50($a0)
    ctx->pc = 0x24a8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 14));
    // 0x24a8dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24a8dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a8e0: 0xc0929b2  jal         func_24A6C8
    ctx->pc = 0x24A8E0u;
    SET_GPR_U32(ctx, 31, 0x24A8E8u);
    ctx->pc = 0x24A8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A8E0u;
    // 0x24a8e4: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A6C8u, 0x24A8E0u, 0x24A8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A8E8u;
label_24a8e8:
    // 0x24a8e8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a8ec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24a8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24a8f0: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x24a8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x24a8f4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a8f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24a8f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x24A8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A8FCu;
        // 0x24a900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A904u;
    // 0x24a904: 0x0  nop
    ctx->pc = 0x24a904u;
    // NOP
    ctx->pc = 0x24a908u;
}
