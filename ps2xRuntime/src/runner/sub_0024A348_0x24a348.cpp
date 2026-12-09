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

// Function: sub_0024A348
// Address: 0x24a348 - 0x24a398
void sub_0024A348_0x24a348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A348_0x24a348");
#endif

    switch (ctx->pc) {
        case 0x24a378u: goto label_24a378;
        default: break;
    }

    ctx->pc = 0x24a348u;

    // 0x24a348: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24a34c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a34cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a350: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x24a350u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x24a354: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24a354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24a358: 0x25ef8828  addiu       $t7, $t7, -0x77D8
    ctx->pc = 0x24a358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936616));
    // 0x24a35c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24a35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24a360: 0x25ce8ff0  addiu       $t6, $t6, -0x7010
    ctx->pc = 0x24a360u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938608));
    // 0x24a364: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24a364u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24a368: 0xac8e0050  sw          $t6, 0x50($a0)
    ctx->pc = 0x24a368u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 14));
    // 0x24a36c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24a36cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a370: 0xc0929b2  jal         func_24A6C8
    ctx->pc = 0x24A370u;
    SET_GPR_U32(ctx, 31, 0x24A378u);
    ctx->pc = 0x24A374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A370u;
    // 0x24a374: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A6C8u, 0x24A370u, 0x24A378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A378u;
label_24a378:
    // 0x24a378: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a378u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a37c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24a37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24a380: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x24a380u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x24a384: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a388: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24a388u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a38c: 0x3e00008  jr          $ra
    ctx->pc = 0x24A38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A38Cu;
        // 0x24a390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A394u;
    // 0x24a394: 0x0  nop
    ctx->pc = 0x24a394u;
    // NOP
    ctx->pc = 0x24a398u;
}
