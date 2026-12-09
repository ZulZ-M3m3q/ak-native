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

// Function: sub_001A3C20
// Address: 0x1a3c20 - 0x1a3ca0
void sub_001A3C20_0x1a3c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3C20_0x1a3c20");
#endif

    ctx->pc = 0x1a3c20u;

    // 0x1a3c20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a3c24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a3c2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a3c2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3c34: 0x8068e98  j           func_1A3A60
    ctx->pc = 0x1A3C34u;
    ctx->pc = 0x1A3C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3C34u;
    // 0x1a3c38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3A60u, 0x1A3C34u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A3C3Cu;
    // 0x1a3c3c: 0x0  nop
    ctx->pc = 0x1a3c3cu;
    // NOP
    // 0x1a3c40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a3c44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a3c4c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a3c4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3c54: 0x8068e98  j           func_1A3A60
    ctx->pc = 0x1A3C54u;
    ctx->pc = 0x1A3C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3C54u;
    // 0x1a3c58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3A60u, 0x1A3C54u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A3C5Cu;
    // 0x1a3c5c: 0x0  nop
    ctx->pc = 0x1a3c5cu;
    // NOP
    // 0x1a3c60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a3c64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a3c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3c68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a3c6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a3c6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3c74: 0x8068e98  j           func_1A3A60
    ctx->pc = 0x1A3C74u;
    ctx->pc = 0x1A3C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3C74u;
    // 0x1a3c78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3A60u, 0x1A3C74u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A3C7Cu;
    // 0x1a3c7c: 0x0  nop
    ctx->pc = 0x1a3c7cu;
    // NOP
    // 0x1a3c80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a3c84: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a3c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3c88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a3c8c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a3c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3c90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3c94: 0x8068e98  j           func_1A3A60
    ctx->pc = 0x1A3C94u;
    ctx->pc = 0x1A3C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3C94u;
    // 0x1a3c98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3A60u, 0x1A3C94u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A3C9Cu;
    // 0x1a3c9c: 0x0  nop
    ctx->pc = 0x1a3c9cu;
    // NOP
    ctx->pc = 0x1a3ca0u;
}
