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

// Function: sub_00163328
// Address: 0x163328 - 0x163348
void sub_00163328_0x163328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163328_0x163328");
#endif

    ctx->pc = 0x163328u;

    // 0x163328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16332c: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x16332cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x163330: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x163330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x163334: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x163334u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x163338: 0x24c68d18  addiu       $a2, $a2, -0x72E8
    ctx->pc = 0x163338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937880));
    // 0x16333c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16333cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163340: 0x8058bb6  j           func_162ED8
    ctx->pc = 0x163340u;
    ctx->pc = 0x163344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163340u;
    // 0x163344: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162ED8u, 0x163340u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x163348u;
}
