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

// Function: sub_00123C58
// Address: 0x123c58 - 0x123c98
void sub_00123C58_0x123c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123C58_0x123c58");
#endif

    ctx->pc = 0x123c58u;

    // 0x123c58: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123c58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123c5c: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x123c5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x123c60: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x123c60u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x123c64: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x123C64u;
    {
        const bool branch_taken_0x123c64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123C64u;
        // 0x123c68: 0x240bffff  addiu       $t3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123c64) {
            ctx->pc = 0x123C90u;
            goto label_123c90;
        }
    }
    ctx->pc = 0x123C6Cu;
    // 0x123c6c: 0x8dec0040  lw          $t4, 0x40($t7)
    ctx->pc = 0x123c6cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x123c70: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x123c70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x123c74: 0xef7818  mult        $t7, $a3, $t7
    ctx->pc = 0x123c74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x123c78: 0x18f7021  addu        $t6, $t4, $t7
    ctx->pc = 0x123c78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x123c7c: 0x1ec3821  addu        $a3, $t7, $t4
    ctx->pc = 0x123c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x123c80: 0x8dcd021c  lw          $t5, 0x21C($t6)
    ctx->pc = 0x123c80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 540)));
    // 0x123c84: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x123c84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x123c88: 0x51af0001  beql        $t5, $t7, . + 4 + (0x1 << 2)
    ctx->pc = 0x123C88u;
    {
        const bool branch_taken_0x123c88 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x123c88) {
            ctx->pc = 0x123C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123C88u;
            // 0x123c8c: 0x8ceb0170  lw          $t3, 0x170($a3) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123C90u;
            goto label_123c90;
        }
    }
    ctx->pc = 0x123C90u;
label_123c90:
    // 0x123c90: 0x3e00008  jr          $ra
    ctx->pc = 0x123C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123C90u;
        // 0x123c94: 0xacab0000  sw          $t3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123C98u;
}
