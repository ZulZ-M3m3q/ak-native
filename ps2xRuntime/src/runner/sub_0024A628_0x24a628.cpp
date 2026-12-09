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

// Function: sub_0024A628
// Address: 0x24a628 - 0x24a678
void sub_0024A628_0x24a628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A628_0x24a628");
#endif

    switch (ctx->pc) {
        case 0x24a658u: goto label_24a658;
        default: break;
    }

    ctx->pc = 0x24a628u;

    // 0x24a628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24a62c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a62cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a630: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x24a630u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x24a634: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24a634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24a638: 0x25ef8828  addiu       $t7, $t7, -0x77D8
    ctx->pc = 0x24a638u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936616));
    // 0x24a63c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24a63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24a640: 0x25ce8ff0  addiu       $t6, $t6, -0x7010
    ctx->pc = 0x24a640u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938608));
    // 0x24a644: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24a644u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24a648: 0xac8e0050  sw          $t6, 0x50($a0)
    ctx->pc = 0x24a648u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 14));
    // 0x24a64c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24a64cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a650: 0xc0929b2  jal         func_24A6C8
    ctx->pc = 0x24A650u;
    SET_GPR_U32(ctx, 31, 0x24A658u);
    ctx->pc = 0x24A654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A650u;
    // 0x24a654: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A6C8u, 0x24A650u, 0x24A658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A658u;
label_24a658:
    // 0x24a658: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a658u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a65c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24a65cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24a660: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x24a660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x24a664: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a668: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24a668u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a66c: 0x3e00008  jr          $ra
    ctx->pc = 0x24A66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A66Cu;
        // 0x24a670: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A66Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A674u;
    // 0x24a674: 0x0  nop
    ctx->pc = 0x24a674u;
    // NOP
    ctx->pc = 0x24a678u;
}
