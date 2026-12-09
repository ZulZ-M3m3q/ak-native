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

// Function: sub_0024A768
// Address: 0x24a768 - 0x24a7a8
void sub_0024A768_0x24a768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A768_0x24a768");
#endif

    switch (ctx->pc) {
        case 0x24a78cu: goto label_24a78c;
        default: break;
    }

    ctx->pc = 0x24a768u;

    // 0x24a768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24a76c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a76cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a770: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24a770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24a774: 0x25ef8828  addiu       $t7, $t7, -0x77D8
    ctx->pc = 0x24a774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936616));
    // 0x24a778: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24a778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24a77c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24a77cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a780: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a784: 0xc0929b6  jal         func_24A6D8
    ctx->pc = 0x24A784u;
    SET_GPR_U32(ctx, 31, 0x24A78Cu);
    ctx->pc = 0x24A788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A784u;
    // 0x24a788: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A6D8u, 0x24A784u, 0x24A78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A78Cu;
label_24a78c:
    // 0x24a78c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a78cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a790: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24a790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24a794: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x24a794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x24a798: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a79c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24a79cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x24A7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A7A0u;
        // 0x24a7a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A7A8u;
}
