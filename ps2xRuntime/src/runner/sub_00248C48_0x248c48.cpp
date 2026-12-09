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

// Function: sub_00248C48
// Address: 0x248c48 - 0x248cf8
void sub_00248C48_0x248c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248C48_0x248c48");
#endif

    switch (ctx->pc) {
        case 0x248c70u: goto label_248c70;
        case 0x248cd8u: goto label_248cd8;
        default: break;
    }

    ctx->pc = 0x248c48u;

    // 0x248c48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x248c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x248c4c: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x248c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x248c50: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x248c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x248c54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x248c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c58: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x248c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x248c5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x248c5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x248c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x248c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c68: 0xc08d44a  jal         func_235128
    ctx->pc = 0x248C68u;
    SET_GPR_U32(ctx, 31, 0x248C70u);
    ctx->pc = 0x248C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248C68u;
    // 0x248c6c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235128u, 0x248C68u, 0x248C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C70u;
label_248c70:
    // 0x248c70: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x248c70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x248c74: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x248c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x248c78: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x248c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248c7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x248c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c80: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x248c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x248c84: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x248c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x248c88: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x248c88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x248c8c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x248c8cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c90: 0x104f0007  beq         $v0, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x248C90u;
    {
        const bool branch_taken_0x248c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x248C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248C90u;
        // 0x248c94: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248c90) {
            ctx->pc = 0x248CB0u;
            goto label_248cb0;
        }
    }
    ctx->pc = 0x248C98u;
    // 0x248c98: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x248c98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x248c9c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x248c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x248ca0: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x248ca0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x248ca4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x248ca4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x248ca8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x248CA8u;
    {
        const bool branch_taken_0x248ca8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x248CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CA8u;
        // 0x248cac: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x248ca8) {
            ctx->pc = 0x248CB8u;
            goto label_248cb8;
        }
    }
    ctx->pc = 0x248CB0u;
label_248cb0:
    // 0x248cb0: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x248cb0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248cb4: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x248cb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_248cb8:
    // 0x248cb8: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x248CB8u;
    {
        const bool branch_taken_0x248cb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x248CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CB8u;
        // 0x248cbc: 0xdfb00060  ld          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248cb8) {
            ctx->pc = 0x248CE4u;
            goto label_248ce4;
        }
    }
    ctx->pc = 0x248CC0u;
    // 0x248cc0: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x248cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x248cc4: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x248cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x248cc8: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x248cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
    // 0x248ccc: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x248cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x248cd0: 0xc08d45a  jal         func_235168
    ctx->pc = 0x248CD0u;
    SET_GPR_U32(ctx, 31, 0x248CD8u);
    ctx->pc = 0x248CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248CD0u;
    // 0x248cd4: 0xafaf0040  sw          $t7, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235168u, 0x248CD0u, 0x248CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248CD8u;
label_248cd8:
    // 0x248cd8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x248cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x248cdc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x248cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x248ce0: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x248ce0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_248ce4:
    // 0x248ce4: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x248ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x248ce8: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x248ce8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x248cec: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x248cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x248cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x248CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CF0u;
        // 0x248cf4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248CF8u;
}
