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

// Function: sub_00261D20
// Address: 0x261d20 - 0x261da0
void sub_00261D20_0x261d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261D20_0x261d20");
#endif

    switch (ctx->pc) {
        case 0x261d4cu: goto label_261d4c;
        case 0x261d68u: goto label_261d68;
        case 0x261d70u: goto label_261d70;
        case 0x261d84u: goto label_261d84;
        case 0x261d8cu: goto label_261d8c;
        case 0x261d94u: goto label_261d94;
        case 0x261d9cu: goto label_261d9c;
        default: break;
    }

    ctx->pc = 0x261d20u;

    // 0x261d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x261d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x261d24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x261d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x261d28: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x261d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x261d2c: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x261d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x261d30: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x261D30u;
    {
        const bool branch_taken_0x261d30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x261D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261D30u;
        // 0x261d34: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261d30) {
            ctx->pc = 0x261D58u;
            goto label_261d58;
        }
    }
    ctx->pc = 0x261D38u;
    // 0x261d38: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x261d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x261d3c: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x261D3Cu;
    {
        const bool branch_taken_0x261d3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x261d3c) {
            ctx->pc = 0x261D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261D3Cu;
            // 0x261d40: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261D5Cu;
            goto label_261d5c;
        }
    }
    ctx->pc = 0x261D44u;
    // 0x261d44: 0xc07c78a  jal         func_1F1E28
    ctx->pc = 0x261D44u;
    SET_GPR_U32(ctx, 31, 0x261D4Cu);
    ctx->pc = 0x261D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D44u;
    // 0x261d48: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1E28u, 0x261D44u, 0x261D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D4Cu;
label_261d4c:
    // 0x261d4c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x261d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261d50: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x261d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x261d54: 0xa20f0084  sb          $t7, 0x84($s0)
    ctx->pc = 0x261d54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 132), (uint8_t)GPR_U32(ctx, 15));
label_261d58:
    // 0x261d58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x261d58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_261d5c:
    // 0x261d5c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x261d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x261d60: 0x3e00008  jr          $ra
    ctx->pc = 0x261D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261D60u;
        // 0x261d64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261D68u;
label_261d68:
    // 0x261d68: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x261D68u;
    SET_GPR_U32(ctx, 31, 0x261D70u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x261D68u, 0x261D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D70u;
label_261d70:
    // 0x261d70: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x261d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x261d74: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x261D74u;
    {
        const bool branch_taken_0x261d74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x261d74) {
            ctx->pc = 0x261D84u;
            goto label_261d84;
        }
    }
    ctx->pc = 0x261D7Cu;
    // 0x261d7c: 0xc07c634  jal         func_1F18D0
    ctx->pc = 0x261D7Cu;
    SET_GPR_U32(ctx, 31, 0x261D84u);
    ctx->pc = 0x1F18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18D0u, 0x261D7Cu, 0x261D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D84u;
label_261d84:
    // 0x261d84: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x261D84u;
    SET_GPR_U32(ctx, 31, 0x261D8Cu);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x261D84u, 0x261D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D8Cu;
label_261d8c:
    // 0x261d8c: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x261D8Cu;
    SET_GPR_U32(ctx, 31, 0x261D94u);
    ctx->pc = 0x261D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D8Cu;
    // 0x261d90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x261D8Cu, 0x261D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D94u;
label_261d94:
    // 0x261d94: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x261D94u;
    SET_GPR_U32(ctx, 31, 0x261D9Cu);
    ctx->pc = 0x261D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D94u;
    // 0x261d98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x261D94u, 0x261D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D9Cu;
label_261d9c:
    // 0x261d9c: 0x0  nop
    ctx->pc = 0x261d9cu;
    // NOP
    ctx->pc = 0x261da0u;
}
