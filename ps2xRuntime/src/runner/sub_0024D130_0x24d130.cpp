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

// Function: sub_0024D130
// Address: 0x24d130 - 0x24d168
void sub_0024D130_0x24d130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D130_0x24d130");
#endif

    switch (ctx->pc) {
        case 0x24d150u: goto label_24d150;
        case 0x24d158u: goto label_24d158;
        default: break;
    }

    ctx->pc = 0x24d130u;

    // 0x24d130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d134: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24d134u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24d138: 0x25ef9908  addiu       $t7, $t7, -0x66F8
    ctx->pc = 0x24d138u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940936));
    // 0x24d13c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24d13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24d140: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24d140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24d144: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24d144u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24d148: 0xc07a9a8  jal         func_1EA6A0
    ctx->pc = 0x24D148u;
    SET_GPR_U32(ctx, 31, 0x24D150u);
    ctx->pc = 0x24D14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D148u;
    // 0x24d14c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA6A0u, 0x24D148u, 0x24D150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D150u;
label_24d150:
    // 0x24d150: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x24D150u;
    SET_GPR_U32(ctx, 31, 0x24D158u);
    ctx->pc = 0x24D154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D150u;
    // 0x24d154: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x24D150u, 0x24D158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D158u;
label_24d158:
    // 0x24d158: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24d158u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d15c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24d15cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24d160: 0x3e00008  jr          $ra
    ctx->pc = 0x24D160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D160u;
        // 0x24d164: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D168u;
}
