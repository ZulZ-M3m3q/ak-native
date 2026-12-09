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

// Function: sub_0024AA58
// Address: 0x24aa58 - 0x24aaa8
void sub_0024AA58_0x24aa58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024AA58_0x24aa58");
#endif

    switch (ctx->pc) {
        case 0x24aa88u: goto label_24aa88;
        default: break;
    }

    ctx->pc = 0x24aa58u;

    // 0x24aa58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24aa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24aa5c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24aa5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24aa60: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x24aa60u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x24aa64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24aa64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24aa68: 0x25ef8a00  addiu       $t7, $t7, -0x7600
    ctx->pc = 0x24aa68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937088));
    // 0x24aa6c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24aa6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24aa70: 0x25ce9008  addiu       $t6, $t6, -0x6FF8
    ctx->pc = 0x24aa70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938632));
    // 0x24aa74: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24aa74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24aa78: 0xac8e0050  sw          $t6, 0x50($a0)
    ctx->pc = 0x24aa78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 14));
    // 0x24aa7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24aa7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa80: 0xc0929b2  jal         func_24A6C8
    ctx->pc = 0x24AA80u;
    SET_GPR_U32(ctx, 31, 0x24AA88u);
    ctx->pc = 0x24AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AA80u;
    // 0x24aa84: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A6C8u, 0x24AA80u, 0x24AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA88u;
label_24aa88:
    // 0x24aa88: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24aa88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24aa8c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24aa8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24aa90: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x24aa90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x24aa94: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24aa94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24aa98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24aa98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24aa9c: 0x3e00008  jr          $ra
    ctx->pc = 0x24AA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AA9Cu;
        // 0x24aaa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24AAA4u;
    // 0x24aaa4: 0x0  nop
    ctx->pc = 0x24aaa4u;
    // NOP
    ctx->pc = 0x24aaa8u;
}
