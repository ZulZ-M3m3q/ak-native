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

// Function: sub_00184B58
// Address: 0x184b58 - 0x184b90
void sub_00184B58_0x184b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184B58_0x184b58");
#endif

    switch (ctx->pc) {
        case 0x184b84u: goto label_184b84;
        default: break;
    }

    ctx->pc = 0x184b58u;

    // 0x184b58: 0x8f8fa300  lw          $t7, -0x5D00($gp)
    ctx->pc = 0x184b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943488)));
    // 0x184b5c: 0x8f782b  sltu        $t7, $a0, $t7
    ctx->pc = 0x184b5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x184b60: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x184B60u;
    {
        const bool branch_taken_0x184b60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x184B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184B60u;
        // 0x184b64: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184b60) {
            ctx->pc = 0x184B7Cu;
            goto label_184b7c;
        }
    }
    ctx->pc = 0x184B68u;
    // 0x184b68: 0x3c0f001f  lui         $t7, 0x1F
    ctx->pc = 0x184b68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)31 << 16));
    // 0x184b6c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x184b6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x184b70: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x184b70u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x184b74: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x184B74u;
    {
        const bool branch_taken_0x184b74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x184b74) {
            ctx->pc = 0x184B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184B74u;
            // 0x184b78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184B84u;
            goto label_184b84;
        }
    }
    ctx->pc = 0x184B7Cu;
label_184b7c:
    // 0x184b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x184B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184B7Cu;
        // 0x184b80: 0x3442003c  ori         $v0, $v0, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)60);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184B84u;
label_184b84:
    // 0x184b84: 0x278fa304  addiu       $t7, $gp, -0x5CFC
    ctx->pc = 0x184b84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943492));
    // 0x184b88: 0x3e00008  jr          $ra
    ctx->pc = 0x184B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184B88u;
        // 0x184b8c: 0xade40000  sw          $a0, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184B90u;
}
