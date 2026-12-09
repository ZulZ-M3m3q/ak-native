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

// Function: sub_00241F50
// Address: 0x241f50 - 0x241f80
void sub_00241F50_0x241f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241F50_0x241f50");
#endif

    switch (ctx->pc) {
        case 0x241f70u: goto label_241f70;
        default: break;
    }

    ctx->pc = 0x241f50u;

    // 0x241f50: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x241f50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x241f54: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x241f54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x241f58: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x241f58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x241f5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x241f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x241f60: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x241f60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x241f64: 0x248efffc  addiu       $t6, $a0, -0x4
    ctx->pc = 0x241f64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x241f68: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x241F68u;
    SET_GPR_U32(ctx, 31, 0x241F70u);
    ctx->pc = 0x241F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241F68u;
    // 0x241f6c: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x241F68u, 0x241F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241F70u;
label_241f70:
    // 0x241f70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x241f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241f74: 0x3e00008  jr          $ra
    ctx->pc = 0x241F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F74u;
        // 0x241f78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241F7Cu;
    // 0x241f7c: 0x0  nop
    ctx->pc = 0x241f7cu;
    // NOP
    ctx->pc = 0x241f80u;
}
