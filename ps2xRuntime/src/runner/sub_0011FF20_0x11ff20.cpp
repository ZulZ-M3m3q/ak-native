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

// Function: sub_0011FF20
// Address: 0x11ff20 - 0x11ffb0
void sub_0011FF20_0x11ff20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FF20_0x11ff20");
#endif

    switch (ctx->pc) {
        case 0x11ff44u: goto label_11ff44;
        case 0x11ff58u: goto label_11ff58;
        default: break;
    }

    ctx->pc = 0x11ff20u;

    // 0x11ff20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11ff20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11ff24: 0x8f8f8660  lw          $t7, -0x79A0($gp)
    ctx->pc = 0x11ff24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936160)));
    // 0x11ff28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11ff28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11ff2c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11ff2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11ff30: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x11FF30u;
    {
        const bool branch_taken_0x11ff30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FF30u;
        // 0x11ff34: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ff30) {
            ctx->pc = 0x11FFA0u;
            goto label_11ffa0;
        }
    }
    ctx->pc = 0x11FF38u;
    // 0x11ff38: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11ff38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
    // 0x11ff3c: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x11FF3Cu;
    SET_GPR_U32(ctx, 31, 0x11FF44u);
    ctx->pc = 0x11FF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FF3Cu;
    // 0x11ff40: 0x8dd00040  lw          $s0, 0x40($t6) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x11FF3Cu, 0x11FF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF44u;
label_11ff44:
    // 0x11ff44: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x11ff44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x11ff48: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11FF48u;
    {
        const bool branch_taken_0x11ff48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FF48u;
        // 0x11ff4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ff48) {
            ctx->pc = 0x11FF60u;
            goto label_11ff60;
        }
    }
    ctx->pc = 0x11FF50u;
    // 0x11ff50: 0xc044828  jal         func_1120A0
    ctx->pc = 0x11FF50u;
    SET_GPR_U32(ctx, 31, 0x11FF58u);
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x11FF50u, 0x11FF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FF58u;
label_11ff58:
    // 0x11ff58: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x11FF58u;
    {
        const bool branch_taken_0x11ff58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FF58u;
        // 0x11ff5c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ff58) {
            ctx->pc = 0x11FFA4u;
            goto label_11ffa4;
        }
    }
    ctx->pc = 0x11FF60u;
label_11ff60:
    // 0x11ff60: 0x8f8f8660  lw          $t7, -0x79A0($gp)
    ctx->pc = 0x11ff60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936160)));
    // 0x11ff64: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x11ff64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11ff68: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x11ff68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x11ff6c: 0x15c0000d  bnez        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x11FF6Cu;
    {
        const bool branch_taken_0x11ff6c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FF6Cu;
        // 0x11ff70: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ff6c) {
            ctx->pc = 0x11FFA4u;
            goto label_11ffa4;
        }
    }
    ctx->pc = 0x11FF74u;
    // 0x11ff74: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11ff74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ff78: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x11ff78u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x11ff7c: 0x8f8e8660  lw          $t6, -0x79A0($gp)
    ctx->pc = 0x11ff7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936160)));
    // 0x11ff80: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x11ff80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11ff84: 0xa1e00035  sb          $zero, 0x35($t7)
    ctx->pc = 0x11ff84u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x11ff88: 0x8f8e8660  lw          $t6, -0x79A0($gp)
    ctx->pc = 0x11ff88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936160)));
    // 0x11ff8c: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x11ff8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11ff90: 0xa1e00036  sb          $zero, 0x36($t7)
    ctx->pc = 0x11ff90u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 54), (uint8_t)GPR_U32(ctx, 0));
    // 0x11ff94: 0x8f8e8660  lw          $t6, -0x79A0($gp)
    ctx->pc = 0x11ff94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936160)));
    // 0x11ff98: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x11ff98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11ff9c: 0xa1e00034  sb          $zero, 0x34($t7)
    ctx->pc = 0x11ff9cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 52), (uint8_t)GPR_U32(ctx, 0));
label_11ffa0:
    // 0x11ffa0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11ffa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11ffa4:
    // 0x11ffa4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11ffa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11ffa8: 0x3e00008  jr          $ra
    ctx->pc = 0x11FFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FFA8u;
        // 0x11ffac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FFB0u;
}
