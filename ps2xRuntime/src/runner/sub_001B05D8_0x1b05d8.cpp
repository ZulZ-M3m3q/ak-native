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

// Function: sub_001B05D8
// Address: 0x1b05d8 - 0x1b0608
void sub_001B05D8_0x1b05d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B05D8_0x1b05d8");
#endif

    switch (ctx->pc) {
        case 0x1b05ecu: goto label_1b05ec;
        default: break;
    }

    ctx->pc = 0x1b05d8u;

    // 0x1b05d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b05d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b05dc: 0x8f84a088  lw          $a0, -0x5F78($gp)
    ctx->pc = 0x1b05dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942856)));
    // 0x1b05e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b05e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b05e4: 0xc06c1ba  jal         func_1B06E8
    ctx->pc = 0x1B05E4u;
    SET_GPR_U32(ctx, 31, 0x1B05ECu);
    ctx->pc = 0x1B05E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B05E4u;
    // 0x1b05e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B06E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B06E8u, 0x1B05E4u, 0x1B05ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B05ECu;
label_1b05ec:
    // 0x1b05ec: 0x278fa08c  addiu       $t7, $gp, -0x5F74
    ctx->pc = 0x1b05ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942860));
    // 0x1b05f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b05f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b05f4: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1b05f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b05f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b05f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b05fc: 0x806c1ba  j           func_1B06E8
    ctx->pc = 0x1B05FCu;
    ctx->pc = 0x1B0600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B05FCu;
    // 0x1b0600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B06E8u;
    sub_001B06E8_0x1b06e8(rdram, ctx, runtime); return;
    ctx->pc = 0x1B0604u;
    // 0x1b0604: 0x0  nop
    ctx->pc = 0x1b0604u;
    // NOP
    ctx->pc = 0x1b0608u;
}
