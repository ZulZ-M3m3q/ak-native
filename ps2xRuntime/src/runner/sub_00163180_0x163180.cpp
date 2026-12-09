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

// Function: sub_00163180
// Address: 0x163180 - 0x1631a0
void sub_00163180_0x163180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163180_0x163180");
#endif

    ctx->pc = 0x163180u;

    // 0x163180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x163184: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x163184u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x163188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x163188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16318c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x16318cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x163190: 0x24c68ad8  addiu       $a2, $a2, -0x7528
    ctx->pc = 0x163190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937304));
    // 0x163194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x163194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163198: 0x8058bb6  j           func_162ED8
    ctx->pc = 0x163198u;
    ctx->pc = 0x16319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163198u;
    // 0x16319c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162ED8u, 0x163198u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1631A0u;
}
