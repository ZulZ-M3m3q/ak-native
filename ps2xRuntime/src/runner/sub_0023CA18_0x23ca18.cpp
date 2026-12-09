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

// Function: sub_0023CA18
// Address: 0x23ca18 - 0x23cac8
void sub_0023CA18_0x23ca18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023CA18_0x23ca18");
#endif

    switch (ctx->pc) {
        case 0x23ca40u: goto label_23ca40;
        case 0x23caa8u: goto label_23caa8;
        default: break;
    }

    ctx->pc = 0x23ca18u;

    // 0x23ca18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x23ca18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x23ca1c: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x23ca1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x23ca20: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x23ca20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x23ca24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23ca24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca28: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x23ca28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x23ca2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23ca2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23ca30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23ca34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca38: 0xc08d3c4  jal         func_234F10
    ctx->pc = 0x23CA38u;
    SET_GPR_U32(ctx, 31, 0x23CA40u);
    ctx->pc = 0x23CA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CA38u;
    // 0x23ca3c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234F10u, 0x23CA38u, 0x23CA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CA40u;
label_23ca40:
    // 0x23ca40: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23ca40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23ca44: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x23ca44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23ca48: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23ca48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ca4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23ca4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca50: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x23ca50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x23ca54: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x23ca54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23ca58: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x23ca58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23ca5c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x23ca5cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca60: 0x104f0007  beq         $v0, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x23CA60u;
    {
        const bool branch_taken_0x23ca60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x23CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CA60u;
        // 0x23ca64: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ca60) {
            ctx->pc = 0x23CA80u;
            goto label_23ca80;
        }
    }
    ctx->pc = 0x23CA68u;
    // 0x23ca68: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x23ca68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x23ca6c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23ca6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23ca70: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x23ca70u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x23ca74: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x23ca74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x23ca78: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CA78u;
    {
        const bool branch_taken_0x23ca78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CA78u;
        // 0x23ca7c: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ca78) {
            ctx->pc = 0x23CA88u;
            goto label_23ca88;
        }
    }
    ctx->pc = 0x23CA80u;
label_23ca80:
    // 0x23ca80: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x23ca80u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ca84: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x23ca84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_23ca88:
    // 0x23ca88: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x23CA88u;
    {
        const bool branch_taken_0x23ca88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CA88u;
        // 0x23ca8c: 0xdfb00060  ld          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ca88) {
            ctx->pc = 0x23CAB4u;
            goto label_23cab4;
        }
    }
    ctx->pc = 0x23CA90u;
    // 0x23ca90: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23ca90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23ca94: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x23ca94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x23ca98: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x23ca98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
    // 0x23ca9c: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x23ca9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x23caa0: 0xc08d3d4  jal         func_234F50
    ctx->pc = 0x23CAA0u;
    SET_GPR_U32(ctx, 31, 0x23CAA8u);
    ctx->pc = 0x23CAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CAA0u;
    // 0x23caa4: 0xafaf0040  sw          $t7, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234F50u, 0x23CAA0u, 0x23CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CAA8u;
label_23caa8:
    // 0x23caa8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x23caa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23caac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23caacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x23cab0: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x23cab0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_23cab4:
    // 0x23cab4: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x23cab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x23cab8: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x23cab8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x23cabc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x23cabcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23cac0: 0x3e00008  jr          $ra
    ctx->pc = 0x23CAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CAC0u;
        // 0x23cac4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CAC8u;
}
