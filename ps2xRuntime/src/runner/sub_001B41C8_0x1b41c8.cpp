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

// Function: sub_001B41C8
// Address: 0x1b41c8 - 0x1b4218
void sub_001B41C8_0x1b41c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B41C8_0x1b41c8");
#endif

    switch (ctx->pc) {
        case 0x1b41e8u: goto label_1b41e8;
        case 0x1b4200u: goto label_1b4200;
        default: break;
    }

    ctx->pc = 0x1b41c8u;

    // 0x1b41c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b41c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b41cc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1b41ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1b41d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b41d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b41d4: 0x248f000c  addiu       $t7, $a0, 0xC
    ctx->pc = 0x1b41d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1b41d8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1b41d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b41dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b41dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b41e0: 0x806d1e4  j           func_1B4790
    ctx->pc = 0x1B41E0u;
    ctx->pc = 0x1B41E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B41E0u;
    // 0x1b41e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x1B41E0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B41E8u;
label_1b41e8:
    // 0x1b41e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b41e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b41ec: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x1b41ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1b41f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b41f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b41f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b41f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b41f8: 0x806d3a6  j           func_1B4E98
    ctx->pc = 0x1B41F8u;
    ctx->pc = 0x1B41FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B41F8u;
    // 0x1b41fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4E98u, 0x1B41F8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B4200u;
label_1b4200:
    // 0x1b4200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b4200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b4204: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x1b4204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1b4208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b4208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b420c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b420cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4210: 0x806d3ae  j           func_1B4EB8
    ctx->pc = 0x1B4210u;
    ctx->pc = 0x1B4214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4210u;
    // 0x1b4214: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4EB8u, 0x1B4210u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B4218u;
}
