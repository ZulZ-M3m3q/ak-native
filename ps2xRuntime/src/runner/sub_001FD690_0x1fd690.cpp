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

// Function: sub_001FD690
// Address: 0x1fd690 - 0x1fd6b8
void sub_001FD690_0x1fd690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD690_0x1fd690");
#endif

    switch (ctx->pc) {
        case 0x1fd6a4u: goto label_1fd6a4;
        default: break;
    }

    ctx->pc = 0x1fd690u;

    // 0x1fd690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fd690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fd694: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fd694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fd698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fd69c: 0xc080e0e  jal         func_203838
    ctx->pc = 0x1FD69Cu;
    SET_GPR_U32(ctx, 31, 0x1FD6A4u);
    ctx->pc = 0x1FD6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD69Cu;
    // 0x1fd6a0: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203838u, 0x1FD69Cu, 0x1FD6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD6A4u;
label_1fd6a4:
    // 0x1fd6a4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1fd6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1fd6a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fd6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fd6ac: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1fd6acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1fd6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD6B0u;
        // 0x1fd6b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD6B8u;
}
