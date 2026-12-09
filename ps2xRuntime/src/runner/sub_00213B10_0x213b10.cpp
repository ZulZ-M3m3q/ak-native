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

// Function: sub_00213B10
// Address: 0x213b10 - 0x213b48
void sub_00213B10_0x213b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213B10_0x213b10");
#endif

    switch (ctx->pc) {
        case 0x213b20u: goto label_213b20;
        default: break;
    }

    ctx->pc = 0x213b10u;

    // 0x213b10: 0x63082  srl         $a2, $a2, 2
    ctx->pc = 0x213b10u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x213b14: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x213B14u;
    {
        const bool branch_taken_0x213b14 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x213B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B14u;
        // 0x213b18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213b14) {
            ctx->pc = 0x213B40u;
            goto label_213b40;
        }
    }
    ctx->pc = 0x213B1Cu;
    // 0x213b1c: 0x0  nop
    ctx->pc = 0x213b1cu;
    // NOP
label_213b20:
    // 0x213b20: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x213b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x213b24: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x213b24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x213b28: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x213b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x213b2c: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x213b2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x213b30: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x213b30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x213b34: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x213b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x213b38: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x213B38u;
    {
        const bool branch_taken_0x213b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x213b38) {
            ctx->pc = 0x213B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213b20;
        }
    }
    ctx->pc = 0x213B40u;
label_213b40:
    // 0x213b40: 0x3e00008  jr          $ra
    ctx->pc = 0x213B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213B40u;
        // 0x213b44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213B48u;
}
