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

// Function: sub_00163308
// Address: 0x163308 - 0x163328
void sub_00163308_0x163308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163308_0x163308");
#endif

    ctx->pc = 0x163308u;

    // 0x163308: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16330c: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x16330cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x163310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x163310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x163314: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x163314u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x163318: 0x24c68c18  addiu       $a2, $a2, -0x73E8
    ctx->pc = 0x163318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937624));
    // 0x16331c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16331cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163320: 0x8058bb6  j           func_162ED8
    ctx->pc = 0x163320u;
    ctx->pc = 0x163324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163320u;
    // 0x163324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162ED8u, 0x163320u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x163328u;
}
