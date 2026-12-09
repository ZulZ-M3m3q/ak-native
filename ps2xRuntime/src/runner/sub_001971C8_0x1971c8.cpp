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

// Function: sub_001971C8
// Address: 0x1971c8 - 0x1971f0
void sub_001971C8_0x1971c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001971C8_0x1971c8");
#endif

    switch (ctx->pc) {
        case 0x1971dcu: goto label_1971dc;
        default: break;
    }

    ctx->pc = 0x1971c8u;

    // 0x1971c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1971c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1971cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1971ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1971d0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1971d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1971d4: 0xc06bcb2  jal         func_1AF2C8
    ctx->pc = 0x1971D4u;
    SET_GPR_U32(ctx, 31, 0x1971DCu);
    ctx->pc = 0x1971D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1971D4u;
    // 0x1971d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF2C8u, 0x1971D4u, 0x1971DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1971DCu;
label_1971dc:
    // 0x1971dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1971dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1971e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1971e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1971e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1971e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1971e8: 0x8065d1c  j           func_197470
    ctx->pc = 0x1971E8u;
    ctx->pc = 0x1971ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1971E8u;
    // 0x1971ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197470u, 0x1971E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1971F0u;
}
