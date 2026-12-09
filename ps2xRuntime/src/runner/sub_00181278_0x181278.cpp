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

// Function: sub_00181278
// Address: 0x181278 - 0x1812a8
void sub_00181278_0x181278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181278_0x181278");
#endif

    ctx->pc = 0x181278u;

    // 0x181278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18127c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18127cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181284: 0x8062028  j           func_1880A0
    ctx->pc = 0x181284u;
    ctx->pc = 0x181288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181284u;
    // 0x181288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1880A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1880A0u, 0x181284u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18128Cu;
    // 0x18128c: 0x0  nop
    ctx->pc = 0x18128cu;
    // NOP
    // 0x181290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181294: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x181294u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x181298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18129c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18129cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1812a0: 0x80614c2  j           func_185308
    ctx->pc = 0x1812A0u;
    ctx->pc = 0x1812A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1812A0u;
    // 0x1812a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185308u;
    sub_00185308_0x185308(rdram, ctx, runtime); return;
    ctx->pc = 0x1812A8u;
}
