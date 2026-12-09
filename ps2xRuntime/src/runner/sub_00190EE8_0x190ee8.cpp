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

// Function: sub_00190EE8
// Address: 0x190ee8 - 0x190f08
void sub_00190EE8_0x190ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190EE8_0x190ee8");
#endif

    switch (ctx->pc) {
        case 0x190ef8u: goto label_190ef8;
        default: break;
    }

    ctx->pc = 0x190ee8u;

    // 0x190ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x190eec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x190eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x190ef0: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x190EF0u;
    SET_GPR_U32(ctx, 31, 0x190EF8u);
    ctx->pc = 0x190EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190EF0u;
    // 0x190ef4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x190EF0u, 0x190EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190EF8u;
label_190ef8:
    // 0x190ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x190ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190efc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190f00: 0x8079a18  j           func_1E6860
    ctx->pc = 0x190F00u;
    ctx->pc = 0x190F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190F00u;
    // 0x190f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6860u;
    sceGsSyncVCallback_0x1e6860(rdram, ctx, runtime); return;
    ctx->pc = 0x190F08u;
}
