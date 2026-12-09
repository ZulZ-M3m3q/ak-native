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

// Function: sub_001B1BD8
// Address: 0x1b1bd8 - 0x1b1c18
void sub_001B1BD8_0x1b1bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1BD8_0x1b1bd8");
#endif

    switch (ctx->pc) {
        case 0x1b1becu: goto label_1b1bec;
        case 0x1b1bf4u: goto label_1b1bf4;
        default: break;
    }

    ctx->pc = 0x1b1bd8u;

    // 0x1b1bd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b1bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b1bdc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b1bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b1be0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b1be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b1be4: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1B1BE4u;
    SET_GPR_U32(ctx, 31, 0x1B1BECu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B1BE4u, 0x1B1BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1BECu;
label_1b1bec:
    // 0x1b1bec: 0xc06c6da  jal         func_1B1B68
    ctx->pc = 0x1B1BECu;
    SET_GPR_U32(ctx, 31, 0x1B1BF4u);
    ctx->pc = 0x1B1BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1BECu;
    // 0x1b1bf0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1B68u, 0x1B1BECu, 0x1B1BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1BF4u;
label_1b1bf4:
    // 0x1b1bf4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B1BF4u;
    {
        const bool branch_taken_0x1b1bf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1BF4u;
        // 0x1b1bf8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1bf4) {
            ctx->pc = 0x1B1C08u;
            goto label_1b1c08;
        }
    }
    ctx->pc = 0x1B1BFCu;
    // 0x1b1bfc: 0xf  sync
    ctx->pc = 0x1b1bfcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b1c00: 0x42000038  ei
    ctx->pc = 0x1b1c00u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b1c04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b1c04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b1c08:
    // 0x1b1c08: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b1c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b1c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1C0Cu;
        // 0x1b1c10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1C14u;
    // 0x1b1c14: 0x0  nop
    ctx->pc = 0x1b1c14u;
    // NOP
    ctx->pc = 0x1b1c18u;
}
