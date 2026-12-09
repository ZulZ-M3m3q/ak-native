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

// Function: sub_00213D48
// Address: 0x213d48 - 0x213d90
void sub_00213D48_0x213d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213D48_0x213d48");
#endif

    switch (ctx->pc) {
        case 0x213d50u: goto label_213d50;
        case 0x213d58u: goto label_213d58;
        case 0x213d68u: goto label_213d68;
        default: break;
    }

    ctx->pc = 0x213d48u;

    // 0x213d48: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x213d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x213d4c: 0xc  syscall     0
    ctx->pc = 0x213d4cu;
    ctx->pc = 0x213D50u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_213d50:
    // 0x213d50: 0x3e00008  jr          $ra
    ctx->pc = 0x213D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213D58u;
label_213d58:
    // 0x213d58: 0x63082  srl         $a2, $a2, 2
    ctx->pc = 0x213d58u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x213d5c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x213D5Cu;
    {
        const bool branch_taken_0x213d5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x213D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213D5Cu;
        // 0x213d60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213d5c) {
            ctx->pc = 0x213D88u;
            goto label_213d88;
        }
    }
    ctx->pc = 0x213D64u;
    // 0x213d64: 0x0  nop
    ctx->pc = 0x213d64u;
    // NOP
label_213d68:
    // 0x213d68: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x213d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x213d6c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x213d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x213d70: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x213d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x213d74: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x213d74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x213d78: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x213d78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x213d7c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x213d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x213d80: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x213D80u;
    {
        const bool branch_taken_0x213d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x213d80) {
            ctx->pc = 0x213D68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213d68;
        }
    }
    ctx->pc = 0x213D88u;
label_213d88:
    // 0x213d88: 0x3e00008  jr          $ra
    ctx->pc = 0x213D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213D88u;
        // 0x213d8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213D90u;
}
