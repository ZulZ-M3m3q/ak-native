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

// Function: sub_0010B5A8
// Address: 0x10b5a8 - 0x10b5e0
void sub_0010B5A8_0x10b5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B5A8_0x10b5a8");
#endif

    switch (ctx->pc) {
        case 0x10b5bcu: goto label_10b5bc;
        default: break;
    }

    ctx->pc = 0x10b5a8u;

    // 0x10b5a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b5ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10b5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10b5b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10b5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10b5b4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10B5B4u;
    SET_GPR_U32(ctx, 31, 0x10B5BCu);
    ctx->pc = 0x10B5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B5B4u;
    // 0x10b5b8: 0x8cf00000  lw          $s0, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10B5B4u, 0x10B5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B5BCu;
label_10b5bc:
    // 0x10b5bc: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x10b5bcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x10b5c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x10b5c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b5c4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10b5c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10b5c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b5c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b5cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10b5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b5d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x10b5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10b5d4: 0x80412e6  j           func_104B98
    ctx->pc = 0x10B5D4u;
    ctx->pc = 0x10B5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B5D4u;
    // 0x10b5d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    sub_00104B98_0x104b98(rdram, ctx, runtime); return;
    ctx->pc = 0x10B5DCu;
    // 0x10b5dc: 0x0  nop
    ctx->pc = 0x10b5dcu;
    // NOP
    ctx->pc = 0x10b5e0u;
}
