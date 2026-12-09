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

// Function: sub_00267810
// Address: 0x267810 - 0x267830
void sub_00267810_0x267810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267810_0x267810");
#endif

    ctx->pc = 0x267810u;

    // 0x267810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x267810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x267814: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x267814u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x267818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26781c: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x26781cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x267820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267824: 0x8099d08  j           func_267420
    ctx->pc = 0x267824u;
    ctx->pc = 0x267828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267824u;
    // 0x267828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267420u, 0x267824u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x26782Cu;
    // 0x26782c: 0x0  nop
    ctx->pc = 0x26782cu;
    // NOP
    ctx->pc = 0x267830u;
}
