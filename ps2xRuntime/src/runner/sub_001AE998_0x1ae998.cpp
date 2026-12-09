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

// Function: sub_001AE998
// Address: 0x1ae998 - 0x1ae9e0
void sub_001AE998_0x1ae998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AE998_0x1ae998");
#endif

    switch (ctx->pc) {
        case 0x1ae9acu: goto label_1ae9ac;
        case 0x1ae9c0u: goto label_1ae9c0;
        case 0x1ae9c8u: goto label_1ae9c8;
        default: break;
    }

    ctx->pc = 0x1ae998u;

    // 0x1ae998: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ae998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ae99c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ae99cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ae9a0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ae9a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ae9a4: 0xc06fc18  jal         func_1BF060
    ctx->pc = 0x1AE9A4u;
    SET_GPR_U32(ctx, 31, 0x1AE9ACu);
    ctx->pc = 0x1AE9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE9A4u;
    // 0x1ae9a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF060u, 0x1AE9A4u, 0x1AE9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE9ACu;
label_1ae9ac:
    // 0x1ae9ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ae9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae9b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AE9B0u;
    {
        const bool branch_taken_0x1ae9b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE9B0u;
        // 0x1ae9b4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae9b0) {
            ctx->pc = 0x1AE9CCu;
            goto label_1ae9cc;
        }
    }
    ctx->pc = 0x1AE9B8u;
    // 0x1ae9b8: 0xc06baee  jal         func_1AEBB8
    ctx->pc = 0x1AE9B8u;
    SET_GPR_U32(ctx, 31, 0x1AE9C0u);
    ctx->pc = 0x1AEBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEBB8u, 0x1AE9B8u, 0x1AE9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE9C0u;
label_1ae9c0:
    // 0x1ae9c0: 0xc06bb66  jal         func_1AED98
    ctx->pc = 0x1AE9C0u;
    SET_GPR_U32(ctx, 31, 0x1AE9C8u);
    ctx->pc = 0x1AE9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE9C0u;
    // 0x1ae9c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AED98u, 0x1AE9C0u, 0x1AE9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE9C8u;
label_1ae9c8:
    // 0x1ae9c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ae9c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ae9cc:
    // 0x1ae9cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ae9ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ae9d0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1ae9d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae9d4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ae9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ae9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE9D8u;
        // 0x1ae9dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE9E0u;
}
