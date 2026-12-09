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

// Function: sub_0024AAA8
// Address: 0x24aaa8 - 0x24aaf8
void sub_0024AAA8_0x24aaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024AAA8_0x24aaa8");
#endif

    switch (ctx->pc) {
        case 0x24aad8u: goto label_24aad8;
        default: break;
    }

    ctx->pc = 0x24aaa8u;

    // 0x24aaa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24aaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24aaac: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24aaacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24aab0: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x24aab0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x24aab4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24aab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24aab8: 0x25ef8a00  addiu       $t7, $t7, -0x7600
    ctx->pc = 0x24aab8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937088));
    // 0x24aabc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24aabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24aac0: 0x25ce9008  addiu       $t6, $t6, -0x6FF8
    ctx->pc = 0x24aac0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938632));
    // 0x24aac4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24aac4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24aac8: 0xac8e0050  sw          $t6, 0x50($a0)
    ctx->pc = 0x24aac8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 14));
    // 0x24aacc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24aaccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aad0: 0xc0929b2  jal         func_24A6C8
    ctx->pc = 0x24AAD0u;
    SET_GPR_U32(ctx, 31, 0x24AAD8u);
    ctx->pc = 0x24AAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AAD0u;
    // 0x24aad4: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A6C8u, 0x24AAD0u, 0x24AAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AAD8u;
label_24aad8:
    // 0x24aad8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24aad8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24aadc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24aadcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24aae0: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x24aae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x24aae4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24aae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24aae8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24aae8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24aaec: 0x3e00008  jr          $ra
    ctx->pc = 0x24AAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AAECu;
        // 0x24aaf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24AAF4u;
    // 0x24aaf4: 0x0  nop
    ctx->pc = 0x24aaf4u;
    // NOP
    ctx->pc = 0x24aaf8u;
}
