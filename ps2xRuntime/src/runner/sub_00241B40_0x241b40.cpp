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

// Function: sub_00241B40
// Address: 0x241b40 - 0x241b70
void sub_00241B40_0x241b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241B40_0x241b40");
#endif

    switch (ctx->pc) {
        case 0x241b60u: goto label_241b60;
        default: break;
    }

    ctx->pc = 0x241b40u;

    // 0x241b40: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x241b40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x241b44: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x241b44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x241b48: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x241b48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x241b4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x241b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x241b50: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x241b50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x241b54: 0x248efffc  addiu       $t6, $a0, -0x4
    ctx->pc = 0x241b54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x241b58: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x241B58u;
    SET_GPR_U32(ctx, 31, 0x241B60u);
    ctx->pc = 0x241B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241B58u;
    // 0x241b5c: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x241B58u, 0x241B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241B60u;
label_241b60:
    // 0x241b60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x241b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241b64: 0x3e00008  jr          $ra
    ctx->pc = 0x241B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241B64u;
        // 0x241b68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241B6Cu;
    // 0x241b6c: 0x0  nop
    ctx->pc = 0x241b6cu;
    // NOP
    ctx->pc = 0x241b70u;
}
