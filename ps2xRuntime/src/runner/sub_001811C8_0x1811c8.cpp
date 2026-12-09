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

// Function: sub_001811C8
// Address: 0x1811c8 - 0x181220
void sub_001811C8_0x1811c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001811C8_0x1811c8");
#endif

    switch (ctx->pc) {
        case 0x1811f0u: goto label_1811f0;
        case 0x181210u: goto label_181210;
        default: break;
    }

    ctx->pc = 0x1811c8u;

    // 0x1811c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1811c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1811cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1811ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1811d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1811d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1811d4: 0x8062016  j           func_188058
    ctx->pc = 0x1811D4u;
    ctx->pc = 0x1811D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1811D4u;
    // 0x1811d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188058u, 0x1811D4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1811DCu;
    // 0x1811dc: 0x0  nop
    ctx->pc = 0x1811dcu;
    // NOP
    // 0x1811e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1811e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1811e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1811e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1811e8: 0xc06201c  jal         func_188070
    ctx->pc = 0x1811E8u;
    SET_GPR_U32(ctx, 31, 0x1811F0u);
    ctx->pc = 0x188070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188070u, 0x1811E8u, 0x1811F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1811F0u;
label_1811f0:
    // 0x1811f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1811f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1811f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1811F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1811F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1811F4u;
        // 0x1811f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1811F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1811FCu;
    // 0x1811fc: 0x0  nop
    ctx->pc = 0x1811fcu;
    // NOP
    // 0x181200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181208: 0xc062022  jal         func_188088
    ctx->pc = 0x181208u;
    SET_GPR_U32(ctx, 31, 0x181210u);
    ctx->pc = 0x188088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188088u, 0x181208u, 0x181210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181210u;
label_181210:
    // 0x181210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181214: 0x3e00008  jr          $ra
    ctx->pc = 0x181214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181214u;
        // 0x181218: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18121Cu;
    // 0x18121c: 0x0  nop
    ctx->pc = 0x18121cu;
    // NOP
    ctx->pc = 0x181220u;
}
