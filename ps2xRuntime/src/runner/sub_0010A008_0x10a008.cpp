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

// Function: sub_0010A008
// Address: 0x10a008 - 0x10a028
void sub_0010A008_0x10a008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A008_0x10a008");
#endif

    ctx->pc = 0x10a008u;

    // 0x10a008: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10a008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10a00c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x10a00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10a010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10a010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10a014: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x10a014u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x10a018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10a018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a01c: 0x80427e2  j           func_109F88
    ctx->pc = 0x10A01Cu;
    ctx->pc = 0x10A020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A01Cu;
    // 0x10a020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F88u, 0x10A01Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10A024u;
    // 0x10a024: 0x0  nop
    ctx->pc = 0x10a024u;
    // NOP
    ctx->pc = 0x10a028u;
}
