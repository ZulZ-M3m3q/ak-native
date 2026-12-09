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

// Function: sub_001B1E68
// Address: 0x1b1e68 - 0x1b1eb0
void sub_001B1E68_0x1b1e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1E68_0x1b1e68");
#endif

    switch (ctx->pc) {
        case 0x1b1e80u: goto label_1b1e80;
        case 0x1b1e8cu: goto label_1b1e8c;
        default: break;
    }

    ctx->pc = 0x1b1e68u;

    // 0x1b1e68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b1e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b1e6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b1e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b1e70: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b1e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b1e74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b1e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b1e78: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1B1E78u;
    SET_GPR_U32(ctx, 31, 0x1B1E80u);
    ctx->pc = 0x1B1E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1E78u;
    // 0x1b1e7c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B1E78u, 0x1B1E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1E80u;
label_1b1e80:
    // 0x1b1e80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b1e80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1e84: 0xc06c76c  jal         func_1B1DB0
    ctx->pc = 0x1B1E84u;
    SET_GPR_U32(ctx, 31, 0x1B1E8Cu);
    ctx->pc = 0x1B1E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1E84u;
    // 0x1b1e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1DB0u, 0x1B1E84u, 0x1B1E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1E8Cu;
label_1b1e8c:
    // 0x1b1e8c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B1E8Cu;
    {
        const bool branch_taken_0x1b1e8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1E8Cu;
        // 0x1b1e90: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1e8c) {
            ctx->pc = 0x1B1EA0u;
            goto label_1b1ea0;
        }
    }
    ctx->pc = 0x1B1E94u;
    // 0x1b1e94: 0xf  sync
    ctx->pc = 0x1b1e94u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b1e98: 0x42000038  ei
    ctx->pc = 0x1b1e98u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b1e9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b1e9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b1ea0:
    // 0x1b1ea0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b1ea0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b1ea4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b1ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1EA8u;
        // 0x1b1eac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1EB0u;
}
