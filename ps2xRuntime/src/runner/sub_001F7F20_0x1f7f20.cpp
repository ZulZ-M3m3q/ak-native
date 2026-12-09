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

// Function: sub_001F7F20
// Address: 0x1f7f20 - 0x1f7f88
void sub_001F7F20_0x1f7f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7F20_0x1f7f20");
#endif

    switch (ctx->pc) {
        case 0x1f7f5cu: goto label_1f7f5c;
        case 0x1f7f68u: goto label_1f7f68;
        case 0x1f7f84u: goto label_1f7f84;
        default: break;
    }

    ctx->pc = 0x1f7f20u;

    // 0x1f7f20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f7f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f7f24: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1f7f24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1f7f28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f7f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f7f2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f7f2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7f30: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1f7f30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f7f34: 0x108f0009  beq         $a0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F7F34u;
    {
        const bool branch_taken_0x1f7f34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F7F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F34u;
        // 0x1f7f38: 0x308e0007  andi        $t6, $a0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f34) {
            ctx->pc = 0x1F7F5Cu;
            goto label_1f7f5c;
        }
    }
    ctx->pc = 0x1F7F3Cu;
    // 0x1f7f3c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1f7f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f7f40: 0x11cf0006  beq         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7F40u;
    {
        const bool branch_taken_0x1f7f40 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F40u;
        // 0x1f7f44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f40) {
            ctx->pc = 0x1F7F5Cu;
            goto label_1f7f5c;
        }
    }
    ctx->pc = 0x1F7F48u;
    // 0x1f7f48: 0x29cf0003  slti        $t7, $t6, 0x3
    ctx->pc = 0x1f7f48u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f7f4c: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7F4Cu;
    {
        const bool branch_taken_0x1f7f4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7f4c) {
            ctx->pc = 0x1F7F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7F4Cu;
            // 0x1f7f50: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7F68u;
            goto label_1f7f68;
        }
    }
    ctx->pc = 0x1F7F54u;
    // 0x1f7f54: 0x15c00009  bnez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F7F54u;
    {
        const bool branch_taken_0x1f7f54 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F54u;
        // 0x1f7f58: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f54) {
            ctx->pc = 0x1F7F7Cu;
            goto label_1f7f7c;
        }
    }
    ctx->pc = 0x1F7F5Cu;
label_1f7f5c:
    // 0x1f7f5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f7f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7f60: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F60u;
        // 0x1f7f64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7F68u;
label_1f7f68:
    // 0x1f7f68: 0x11cffffc  beq         $t6, $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1F7F68u;
    {
        const bool branch_taken_0x1f7f68 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F7F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F68u;
        // 0x1f7f6c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f68) {
            ctx->pc = 0x1F7F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7f5c;
        }
    }
    ctx->pc = 0x1F7F70u;
    // 0x1f7f70: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1f7f70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f7f74: 0x11cffff9  beq         $t6, $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F7F74u;
    {
        const bool branch_taken_0x1f7f74 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F7F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7F74u;
        // 0x1f7f78: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7f74) {
            ctx->pc = 0x1F7F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7f5c;
        }
    }
    ctx->pc = 0x1F7F7Cu;
label_1f7f7c:
    // 0x1f7f7c: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1F7F7Cu;
    SET_GPR_U32(ctx, 31, 0x1F7F84u);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1F7F7Cu, 0x1F7F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F84u;
label_1f7f84:
    // 0x1f7f84: 0x0  nop
    ctx->pc = 0x1f7f84u;
    // NOP
    ctx->pc = 0x1f7f88u;
}
