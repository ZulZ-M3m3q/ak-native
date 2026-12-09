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

// Function: sub_00171CE0
// Address: 0x171ce0 - 0x171d20
void sub_00171CE0_0x171ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171CE0_0x171ce0");
#endif

    switch (ctx->pc) {
        case 0x171cf8u: goto label_171cf8;
        default: break;
    }

    ctx->pc = 0x171ce0u;

    // 0x171ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171ce4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x171ce8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x171ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x171cec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x171cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171cf0: 0xc05c14c  jal         func_170530
    ctx->pc = 0x171CF0u;
    SET_GPR_U32(ctx, 31, 0x171CF8u);
    ctx->pc = 0x171CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171CF0u;
    // 0x171cf4: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x171CF0u, 0x171CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171CF8u;
label_171cf8:
    // 0x171cf8: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x171cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x171cfc: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x171cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x171d00: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x171d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x171d04: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x171d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x171d08: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x171d08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x171d0c: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x171d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x171d10: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x171d14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171d14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171d18: 0x805af56  j           func_16BD58
    ctx->pc = 0x171D18u;
    ctx->pc = 0x171D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171D18u;
    // 0x171d1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BD58u, 0x171D18u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x171D20u;
}
