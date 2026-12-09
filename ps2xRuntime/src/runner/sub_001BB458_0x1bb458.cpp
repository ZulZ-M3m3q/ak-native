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

// Function: sub_001BB458
// Address: 0x1bb458 - 0x1bb4a0
void sub_001BB458_0x1bb458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB458_0x1bb458");
#endif

    switch (ctx->pc) {
        case 0x1bb474u: goto label_1bb474;
        default: break;
    }

    ctx->pc = 0x1bb458u;

    // 0x1bb458: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x1bb458u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
    // 0x1bb45c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1bb45cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1bb460: 0x8dcd5888  lw          $t5, 0x5888($t6)
    ctx->pc = 0x1bb460u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x325888u));
    // 0x1bb464: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bb464u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb468: 0x25ec5948  addiu       $t4, $t7, 0x5948
    ctx->pc = 0x1bb468u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 22856));
    // 0x1bb46c: 0x11a0000a  beqz        $t5, . + 4 + (0xA << 2)
    ctx->pc = 0x1BB46Cu;
    {
        const bool branch_taken_0x1bb46c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB46Cu;
        // 0x1bb470: 0x25ce5888  addiu       $t6, $t6, 0x5888 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 22664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb46c) {
            ctx->pc = 0x1BB498u;
            goto label_1bb498;
        }
    }
    ctx->pc = 0x1BB474u;
label_1bb474:
    // 0x1bb474: 0x55a20004  bnel        $t5, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BB474u;
    {
        const bool branch_taken_0x1bb474 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bb474) {
            ctx->pc = 0x1BB478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB474u;
            // 0x1bb478: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB488u;
            goto label_1bb488;
        }
    }
    ctx->pc = 0x1BB47Cu;
    // 0x1bb47c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB47Cu;
        // 0x1bb480: 0x8d820000  lw          $v0, 0x0($t4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB484u;
    // 0x1bb484: 0x0  nop
    ctx->pc = 0x1bb484u;
    // NOP
label_1bb488:
    // 0x1bb488: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x1bb488u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x1bb48c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1bb48cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1bb490: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BB490u;
    {
        const bool branch_taken_0x1bb490 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB490u;
        // 0x1bb494: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb490) {
            ctx->pc = 0x1BB474u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb474;
        }
    }
    ctx->pc = 0x1BB498u;
label_1bb498:
    // 0x1bb498: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB4A0u;
}
