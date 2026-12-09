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

// Function: sub_0024D210
// Address: 0x24d210 - 0x24d248
void sub_0024D210_0x24d210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D210_0x24d210");
#endif

    switch (ctx->pc) {
        case 0x24d230u: goto label_24d230;
        case 0x24d238u: goto label_24d238;
        default: break;
    }

    ctx->pc = 0x24d210u;

    // 0x24d210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d214: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24d214u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24d218: 0x25ef98a8  addiu       $t7, $t7, -0x6758
    ctx->pc = 0x24d218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940840));
    // 0x24d21c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24d21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24d220: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24d220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24d224: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24d224u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24d228: 0xc07aa9a  jal         func_1EAA68
    ctx->pc = 0x24D228u;
    SET_GPR_U32(ctx, 31, 0x24D230u);
    ctx->pc = 0x24D22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D228u;
    // 0x24d22c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA68u, 0x24D228u, 0x24D230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D230u;
label_24d230:
    // 0x24d230: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x24D230u;
    SET_GPR_U32(ctx, 31, 0x24D238u);
    ctx->pc = 0x24D234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D230u;
    // 0x24d234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x24D230u, 0x24D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D238u;
label_24d238:
    // 0x24d238: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24d238u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d23c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24d23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24d240: 0x3e00008  jr          $ra
    ctx->pc = 0x24D240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D240u;
        // 0x24d244: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D248u;
}
