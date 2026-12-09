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

// Function: sub_0010B650
// Address: 0x10b650 - 0x10b688
void sub_0010B650_0x10b650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B650_0x10b650");
#endif

    switch (ctx->pc) {
        case 0x10b664u: goto label_10b664;
        default: break;
    }

    ctx->pc = 0x10b650u;

    // 0x10b650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b654: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10b654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10b658: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10b658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10b65c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10B65Cu;
    SET_GPR_U32(ctx, 31, 0x10B664u);
    ctx->pc = 0x10B660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B65Cu;
    // 0x10b660: 0x8cf00000  lw          $s0, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10B65Cu, 0x10B664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B664u;
label_10b664:
    // 0x10b664: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x10b664u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x10b668: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x10b668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b66c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10b66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10b670: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b670u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b674: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10b674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b678: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x10b678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x10b67c: 0x80412e6  j           func_104B98
    ctx->pc = 0x10B67Cu;
    ctx->pc = 0x10B680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B67Cu;
    // 0x10b680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    sub_00104B98_0x104b98(rdram, ctx, runtime); return;
    ctx->pc = 0x10B684u;
    // 0x10b684: 0x0  nop
    ctx->pc = 0x10b684u;
    // NOP
    ctx->pc = 0x10b688u;
}
