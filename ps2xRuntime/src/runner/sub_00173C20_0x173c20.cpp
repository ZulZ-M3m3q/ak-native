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

// Function: sub_00173C20
// Address: 0x173c20 - 0x173c88
void sub_00173C20_0x173c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173C20_0x173c20");
#endif

    switch (ctx->pc) {
        case 0x173c40u: goto label_173c40;
        default: break;
    }

    ctx->pc = 0x173c20u;

    // 0x173c20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173c24: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x173c24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x173c28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173c2c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x173c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x173c30: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x173c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x173c34: 0x24a5b4e8  addiu       $a1, $a1, -0x4B18
    ctx->pc = 0x173c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948072));
    // 0x173c38: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x173C38u;
    SET_GPR_U32(ctx, 31, 0x173C40u);
    ctx->pc = 0x173C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173C38u;
    // 0x173c3c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x173C38u, 0x173C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173C40u;
label_173c40:
    // 0x173c40: 0x3c0e7792  lui         $t6, 0x7792
    ctx->pc = 0x173c40u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)30610 << 16));
    // 0x173c44: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x173c44u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173c48: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x173C48u;
    {
        const bool branch_taken_0x173c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x173C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C48u;
        // 0x173c4c: 0x35ce5f85  ori         $t6, $t6, 0x5F85 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24453);
        ctx->in_delay_slot = false;
        if (branch_taken_0x173c48) {
            ctx->pc = 0x173C70u;
            goto label_173c70;
        }
    }
    ctx->pc = 0x173C50u;
    // 0x173c50: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x173c50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x173c54: 0x55ee0007  bnel        $t7, $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x173C54u;
    {
        const bool branch_taken_0x173c54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x173c54) {
            ctx->pc = 0x173C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173C54u;
            // 0x173c58: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173C74u;
            goto label_173c74;
        }
    }
    ctx->pc = 0x173C5Cu;
    // 0x173c5c: 0x8e0e0048  lw          $t6, 0x48($s0)
    ctx->pc = 0x173c5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x173c60: 0x31cf0008  andi        $t7, $t6, 0x8
    ctx->pc = 0x173c60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
    // 0x173c64: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x173C64u;
    {
        const bool branch_taken_0x173c64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x173C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C64u;
        // 0x173c68: 0x31c403e0  andi        $a0, $t6, 0x3E0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)992);
        ctx->in_delay_slot = false;
        if (branch_taken_0x173c64) {
            ctx->pc = 0x173C70u;
            goto label_173c70;
        }
    }
    ctx->pc = 0x173C6Cu;
    // 0x173c6c: 0x2c8d0001  sltiu       $t5, $a0, 0x1
    ctx->pc = 0x173c6cu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_173c70:
    // 0x173c70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x173c70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_173c74:
    // 0x173c74: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x173c74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173c78: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x173c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x173C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C7Cu;
        // 0x173c80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173C84u;
    // 0x173c84: 0x0  nop
    ctx->pc = 0x173c84u;
    // NOP
    ctx->pc = 0x173c88u;
}
