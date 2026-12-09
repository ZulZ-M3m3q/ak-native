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

// Function: sub_00234F10
// Address: 0x234f10 - 0x234f50
void sub_00234F10_0x234f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234F10_0x234f10");
#endif

    switch (ctx->pc) {
        case 0x234f28u: goto label_234f28;
        default: break;
    }

    ctx->pc = 0x234f10u;

    // 0x234f10: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x234f10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x234f14: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x234f14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x234f18: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x234F18u;
    {
        const bool branch_taken_0x234f18 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x234F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234F18u;
        // 0x234f1c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234f18) {
            ctx->pc = 0x234F48u;
            goto label_234f48;
        }
    }
    ctx->pc = 0x234F20u;
    // 0x234f20: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x234f20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x234f24: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x234f24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_234f28:
    // 0x234f28: 0x1e6782a  slt         $t7, $t7, $a2
    ctx->pc = 0x234f28u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x234f2c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x234f2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x234f30: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x234F30u;
    {
        const bool branch_taken_0x234f30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x234f30) {
            ctx->pc = 0x234F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234F30u;
            // 0x234f34: 0x8dce000c  lw          $t6, 0xC($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234F40u;
            goto label_234f40;
        }
    }
    ctx->pc = 0x234F38u;
    // 0x234f38: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x234f38u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234f3c: 0x8dce0008  lw          $t6, 0x8($t6)
    ctx->pc = 0x234f3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_234f40:
    // 0x234f40: 0x55c0fff9  bnel        $t6, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x234F40u;
    {
        const bool branch_taken_0x234f40 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x234f40) {
            ctx->pc = 0x234F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234F40u;
            // 0x234f44: 0x8dcf0010  lw          $t7, 0x10($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234f28;
        }
    }
    ctx->pc = 0x234F48u;
label_234f48:
    // 0x234f48: 0x3e00008  jr          $ra
    ctx->pc = 0x234F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234F48u;
        // 0x234f4c: 0xac4d0000  sw          $t5, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234F50u;
}
