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

// Function: sub_00181220
// Address: 0x181220 - 0x181278
void sub_00181220_0x181220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181220_0x181220");
#endif

    ctx->pc = 0x181220u;

    // 0x181220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18122c: 0x8061e80  j           func_187A00
    ctx->pc = 0x18122Cu;
    ctx->pc = 0x181230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18122Cu;
    // 0x181230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187A00u, 0x18122Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181234u;
    // 0x181234: 0x0  nop
    ctx->pc = 0x181234u;
    // NOP
    // 0x181238: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18123c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x18123cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x181240: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181244: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x181244u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x181248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18124c: 0x8061eb4  j           func_187AD0
    ctx->pc = 0x18124Cu;
    ctx->pc = 0x181250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18124Cu;
    // 0x181250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187AD0u, 0x18124Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181254u;
    // 0x181254: 0x0  nop
    ctx->pc = 0x181254u;
    // NOP
    // 0x181258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18125c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x18125cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x181260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181264: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x181264u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x181268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18126c: 0x8061eea  j           func_187BA8
    ctx->pc = 0x18126Cu;
    ctx->pc = 0x181270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18126Cu;
    // 0x181270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187BA8u, 0x18126Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181274u;
    // 0x181274: 0x0  nop
    ctx->pc = 0x181274u;
    // NOP
    ctx->pc = 0x181278u;
}
