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

// Function: sub_0023AD48
// Address: 0x23ad48 - 0x23ad98
void sub_0023AD48_0x23ad48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023AD48_0x23ad48");
#endif

    switch (ctx->pc) {
        case 0x23ad54u: goto label_23ad54;
        case 0x23ad64u: goto label_23ad64;
        default: break;
    }

    ctx->pc = 0x23ad48u;

    // 0x23ad48: 0x10850010  beq         $a0, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x23AD48u;
    {
        const bool branch_taken_0x23ad48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x23ad48) {
            ctx->pc = 0x23AD8Cu;
            goto label_23ad8c;
        }
    }
    ctx->pc = 0x23AD50u;
    // 0x23ad50: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x23ad50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_23ad54:
    // 0x23ad54: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x23ad54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x23ad58: 0x51ee000a  beql        $t7, $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x23AD58u;
    {
        const bool branch_taken_0x23ad58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        if (branch_taken_0x23ad58) {
            ctx->pc = 0x23AD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AD58u;
            // 0x23ad5c: 0x24840038  addiu       $a0, $a0, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AD84u;
            goto label_23ad84;
        }
    }
    ctx->pc = 0x23AD60u;
    // 0x23ad60: 0x25ef0024  addiu       $t7, $t7, 0x24
    ctx->pc = 0x23ad60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 36));
label_23ad64:
    // 0x23ad64: 0x0  nop
    ctx->pc = 0x23ad64u;
    // NOP
    // 0x23ad68: 0x0  nop
    ctx->pc = 0x23ad68u;
    // NOP
    // 0x23ad6c: 0x0  nop
    ctx->pc = 0x23ad6cu;
    // NOP
    // 0x23ad70: 0x0  nop
    ctx->pc = 0x23ad70u;
    // NOP
    // 0x23ad74: 0x0  nop
    ctx->pc = 0x23ad74u;
    // NOP
    // 0x23ad78: 0x55eefffa  bnel        $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23AD78u;
    {
        const bool branch_taken_0x23ad78 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x23ad78) {
            ctx->pc = 0x23AD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AD78u;
            // 0x23ad7c: 0x25ef0024  addiu       $t7, $t7, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AD64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ad64;
        }
    }
    ctx->pc = 0x23AD80u;
    // 0x23ad80: 0x24840038  addiu       $a0, $a0, 0x38
    ctx->pc = 0x23ad80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
label_23ad84:
    // 0x23ad84: 0x5485fff3  bnel        $a0, $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x23AD84u;
    {
        const bool branch_taken_0x23ad84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x23ad84) {
            ctx->pc = 0x23AD88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AD84u;
            // 0x23ad88: 0x8c8e0010  lw          $t6, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AD54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ad54;
        }
    }
    ctx->pc = 0x23AD8Cu;
label_23ad8c:
    // 0x23ad8c: 0x3e00008  jr          $ra
    ctx->pc = 0x23AD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23AD94u;
    // 0x23ad94: 0x0  nop
    ctx->pc = 0x23ad94u;
    // NOP
    ctx->pc = 0x23ad98u;
}
