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

// Function: sub_0020DDF0
// Address: 0x20ddf0 - 0x20de40
void sub_0020DDF0_0x20ddf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020DDF0_0x20ddf0");
#endif

    switch (ctx->pc) {
        case 0x20de00u: goto label_20de00;
        case 0x20de10u: goto label_20de10;
        case 0x20de20u: goto label_20de20;
        default: break;
    }

    ctx->pc = 0x20ddf0u;

    // 0x20ddf0: 0x8ca50028  lw          $a1, 0x28($a1)
    ctx->pc = 0x20ddf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x20ddf4: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x20DDF4u;
    {
        const bool branch_taken_0x20ddf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ddf4) {
            ctx->pc = 0x20DE34u;
            goto label_20de34;
        }
    }
    ctx->pc = 0x20DDFCu;
    // 0x20ddfc: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x20ddfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_20de00:
    // 0x20de00: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x20DE00u;
    {
        const bool branch_taken_0x20de00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20de00) {
            ctx->pc = 0x20DE04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DE00u;
            // 0x20de04: 0x8ca50014  lw          $a1, 0x14($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DE2Cu;
            goto label_20de2c;
        }
    }
    ctx->pc = 0x20DE08u;
    // 0x20de08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20de08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20de0c: 0x0  nop
    ctx->pc = 0x20de0cu;
    // NOP
label_20de10:
    // 0x20de10: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DE10u;
    {
        const bool branch_taken_0x20de10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20de10) {
            ctx->pc = 0x20DE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DE10u;
            // 0x20de14: 0x8c630038  lw          $v1, 0x38($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DE20u;
            goto label_20de20;
        }
    }
    ctx->pc = 0x20DE18u;
    // 0x20de18: 0x3e00008  jr          $ra
    ctx->pc = 0x20DE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE18u;
        // 0x20de1c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DE20u;
label_20de20:
    // 0x20de20: 0x5460fffb  bnel        $v1, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x20DE20u;
    {
        const bool branch_taken_0x20de20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20de20) {
            ctx->pc = 0x20DE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DE20u;
            // 0x20de24: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DE10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20de10;
        }
    }
    ctx->pc = 0x20DE28u;
    // 0x20de28: 0x8ca50014  lw          $a1, 0x14($a1)
    ctx->pc = 0x20de28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_20de2c:
    // 0x20de2c: 0x54a0fff4  bnel        $a1, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x20DE2Cu;
    {
        const bool branch_taken_0x20de2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x20de2c) {
            ctx->pc = 0x20DE30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DE2Cu;
            // 0x20de30: 0x8ca30008  lw          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DE00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20de00;
        }
    }
    ctx->pc = 0x20DE34u;
label_20de34:
    // 0x20de34: 0x3e00008  jr          $ra
    ctx->pc = 0x20DE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE34u;
        // 0x20de38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DE3Cu;
    // 0x20de3c: 0x0  nop
    ctx->pc = 0x20de3cu;
    // NOP
    ctx->pc = 0x20de40u;
}
