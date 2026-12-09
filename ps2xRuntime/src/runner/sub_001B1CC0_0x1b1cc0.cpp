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

// Function: sub_001B1CC0
// Address: 0x1b1cc0 - 0x1b1d08
void sub_001B1CC0_0x1b1cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1CC0_0x1b1cc0");
#endif

    switch (ctx->pc) {
        case 0x1b1cd8u: goto label_1b1cd8;
        case 0x1b1ce4u: goto label_1b1ce4;
        default: break;
    }

    ctx->pc = 0x1b1cc0u;

    // 0x1b1cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b1cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b1cc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b1cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b1cc8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b1cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b1ccc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b1cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b1cd0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1B1CD0u;
    SET_GPR_U32(ctx, 31, 0x1B1CD8u);
    ctx->pc = 0x1B1CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1CD0u;
    // 0x1b1cd4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B1CD0u, 0x1B1CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1CD8u;
label_1b1cd8:
    // 0x1b1cd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b1cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1cdc: 0xc06c706  jal         func_1B1C18
    ctx->pc = 0x1B1CDCu;
    SET_GPR_U32(ctx, 31, 0x1B1CE4u);
    ctx->pc = 0x1B1CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1CDCu;
    // 0x1b1ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1C18u, 0x1B1CDCu, 0x1B1CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1CE4u;
label_1b1ce4:
    // 0x1b1ce4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B1CE4u;
    {
        const bool branch_taken_0x1b1ce4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1CE4u;
        // 0x1b1ce8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1ce4) {
            ctx->pc = 0x1B1CF8u;
            goto label_1b1cf8;
        }
    }
    ctx->pc = 0x1B1CECu;
    // 0x1b1cec: 0xf  sync
    ctx->pc = 0x1b1cecu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b1cf0: 0x42000038  ei
    ctx->pc = 0x1b1cf0u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b1cf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b1cf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b1cf8:
    // 0x1b1cf8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b1cf8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b1cfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b1cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1d00: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1D00u;
        // 0x1b1d04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1D08u;
}
