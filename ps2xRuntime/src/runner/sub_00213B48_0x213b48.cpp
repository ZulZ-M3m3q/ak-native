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

// Function: sub_00213B48
// Address: 0x213b48 - 0x213b88
void sub_00213B48_0x213b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213B48_0x213b48");
#endif

    switch (ctx->pc) {
        case 0x213b60u: goto label_213b60;
        case 0x213b7cu: goto label_213b7c;
        default: break;
    }

    ctx->pc = 0x213b48u;

    // 0x213b48: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x213b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x213b4c: 0x1046000b  beq         $v0, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x213B4Cu;
    {
        const bool branch_taken_0x213b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x213B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B4Cu;
        // 0x213b50: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x213b4c) {
            ctx->pc = 0x213B7Cu;
            goto label_213b7c;
        }
    }
    ctx->pc = 0x213B54u;
    // 0x213b54: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x213B54u;
    {
        const bool branch_taken_0x213b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x213b54) {
            ctx->pc = 0x213B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213B54u;
            // 0x213b58: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
            if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213B80u;
            goto label_213b80;
        }
    }
    ctx->pc = 0x213B5Cu;
    // 0x213b5c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x213b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_213b60:
    // 0x213b60: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x213b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x213b64: 0x10460005  beq         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x213B64u;
    {
        const bool branch_taken_0x213b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x213B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B64u;
        // 0x213b68: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x213b64) {
            ctx->pc = 0x213B7Cu;
            goto label_213b7c;
        }
    }
    ctx->pc = 0x213B6Cu;
    // 0x213b6c: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x213B6Cu;
    {
        const bool branch_taken_0x213b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x213b6c) {
            ctx->pc = 0x213B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213B6Cu;
            // 0x213b70: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213B60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213b60;
        }
    }
    ctx->pc = 0x213B74u;
    // 0x213b74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x213B74u;
    {
        const bool branch_taken_0x213b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B74u;
        // 0x213b78: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213b74) {
            ctx->pc = 0x213B80u;
            goto label_213b80;
        }
    }
    ctx->pc = 0x213B7Cu;
label_213b7c:
    // 0x213b7c: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x213b7cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_213b80:
    // 0x213b80: 0x3e00008  jr          $ra
    ctx->pc = 0x213B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B80u;
        // 0x213b84: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213B88u;
}
