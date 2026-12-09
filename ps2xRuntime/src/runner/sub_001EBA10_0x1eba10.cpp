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

// Function: sub_001EBA10
// Address: 0x1eba10 - 0x1eba28
void sub_001EBA10_0x1eba10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBA10_0x1eba10");
#endif

    switch (ctx->pc) {
        case 0x1eba24u: goto label_1eba24;
        default: break;
    }

    ctx->pc = 0x1eba10u;

    // 0x1eba10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eba10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eba14: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1eba14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1eba18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1eba18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1eba1c: 0xc07ae7a  jal         func_1EB9E8
    ctx->pc = 0x1EBA1Cu;
    SET_GPR_U32(ctx, 31, 0x1EBA24u);
    ctx->pc = 0x1EBA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBA1Cu;
    // 0x1eba20: 0x8de41368  lw          $a0, 0x1368($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB9E8u, 0x1EBA1Cu, 0x1EBA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBA24u;
label_1eba24:
    // 0x1eba24: 0x0  nop
    ctx->pc = 0x1eba24u;
    // NOP
    ctx->pc = 0x1eba28u;
}
