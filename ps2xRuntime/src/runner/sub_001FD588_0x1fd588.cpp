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

// Function: sub_001FD588
// Address: 0x1fd588 - 0x1fd5a0
void sub_001FD588_0x1fd588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD588_0x1fd588");
#endif

    switch (ctx->pc) {
        case 0x1fd598u: goto label_1fd598;
        default: break;
    }

    ctx->pc = 0x1fd588u;

    // 0x1fd588: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fd588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fd58c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fd58cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fd590: 0xc080376  jal         func_200DD8
    ctx->pc = 0x1FD590u;
    SET_GPR_U32(ctx, 31, 0x1FD598u);
    ctx->pc = 0x1FD594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD590u;
    // 0x1fd594: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200DD8u, 0x1FD590u, 0x1FD598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD598u;
label_1fd598:
    // 0x1fd598: 0xc0400de  jal         func_100378
    ctx->pc = 0x1FD598u;
    SET_GPR_U32(ctx, 31, 0x1FD5A0u);
    ctx->pc = 0x1FD59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD598u;
    // 0x1fd59c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100378u, 0x1FD598u, 0x1FD5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD5A0u;
}
