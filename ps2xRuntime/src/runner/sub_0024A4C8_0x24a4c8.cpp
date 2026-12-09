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

// Function: sub_0024A4C8
// Address: 0x24a4c8 - 0x24a508
void sub_0024A4C8_0x24a4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A4C8_0x24a4c8");
#endif

    switch (ctx->pc) {
        case 0x24a4ecu: goto label_24a4ec;
        default: break;
    }

    ctx->pc = 0x24a4c8u;

    // 0x24a4c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24a4cc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a4d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24a4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24a4d4: 0x25ef8828  addiu       $t7, $t7, -0x77D8
    ctx->pc = 0x24a4d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936616));
    // 0x24a4d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24a4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24a4dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24a4dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a4e0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a4e4: 0xc0929b6  jal         func_24A6D8
    ctx->pc = 0x24A4E4u;
    SET_GPR_U32(ctx, 31, 0x24A4ECu);
    ctx->pc = 0x24A4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A4E4u;
    // 0x24a4e8: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A6D8u, 0x24A4E4u, 0x24A4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A4ECu;
label_24a4ec:
    // 0x24a4ec: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a4ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a4f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24a4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24a4f4: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x24a4f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x24a4f8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a4fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24a4fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a500: 0x3e00008  jr          $ra
    ctx->pc = 0x24A500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A500u;
        // 0x24a504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A508u;
}
