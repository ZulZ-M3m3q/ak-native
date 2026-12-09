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

// Function: sub_001FA848
// Address: 0x1fa848 - 0x1fa8b0
void sub_001FA848_0x1fa848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FA848_0x1fa848");
#endif

    switch (ctx->pc) {
        case 0x1fa884u: goto label_1fa884;
        case 0x1fa890u: goto label_1fa890;
        case 0x1fa8acu: goto label_1fa8ac;
        default: break;
    }

    ctx->pc = 0x1fa848u;

    // 0x1fa848: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fa848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fa84c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1fa84cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1fa850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fa850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fa854: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fa854u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa858: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1fa858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fa85c: 0x108f0009  beq         $a0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FA85Cu;
    {
        const bool branch_taken_0x1fa85c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1FA860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA85Cu;
        // 0x1fa860: 0x308e0007  andi        $t6, $a0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa85c) {
            ctx->pc = 0x1FA884u;
            goto label_1fa884;
        }
    }
    ctx->pc = 0x1FA864u;
    // 0x1fa864: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1fa864u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fa868: 0x11cf0006  beq         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA868u;
    {
        const bool branch_taken_0x1fa868 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1FA86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA868u;
        // 0x1fa86c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa868) {
            ctx->pc = 0x1FA884u;
            goto label_1fa884;
        }
    }
    ctx->pc = 0x1FA870u;
    // 0x1fa870: 0x29cf0003  slti        $t7, $t6, 0x3
    ctx->pc = 0x1fa870u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1fa874: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA874u;
    {
        const bool branch_taken_0x1fa874 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa874) {
            ctx->pc = 0x1FA878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA874u;
            // 0x1fa878: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA890u;
            goto label_1fa890;
        }
    }
    ctx->pc = 0x1FA87Cu;
    // 0x1fa87c: 0x15c00009  bnez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FA87Cu;
    {
        const bool branch_taken_0x1fa87c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA87Cu;
        // 0x1fa880: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa87c) {
            ctx->pc = 0x1FA8A4u;
            goto label_1fa8a4;
        }
    }
    ctx->pc = 0x1FA884u;
label_1fa884:
    // 0x1fa884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fa884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fa888: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA888u;
        // 0x1fa88c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA890u;
label_1fa890:
    // 0x1fa890: 0x11cffffc  beq         $t6, $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1FA890u;
    {
        const bool branch_taken_0x1fa890 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1FA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA890u;
        // 0x1fa894: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa890) {
            ctx->pc = 0x1FA884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa884;
        }
    }
    ctx->pc = 0x1FA898u;
    // 0x1fa898: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1fa898u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1fa89c: 0x11cffff9  beq         $t6, $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1FA89Cu;
    {
        const bool branch_taken_0x1fa89c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1FA8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA89Cu;
        // 0x1fa8a0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa89c) {
            ctx->pc = 0x1FA884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa884;
        }
    }
    ctx->pc = 0x1FA8A4u;
label_1fa8a4:
    // 0x1fa8a4: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1FA8A4u;
    SET_GPR_U32(ctx, 31, 0x1FA8ACu);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1FA8A4u, 0x1FA8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA8ACu;
label_1fa8ac:
    // 0x1fa8ac: 0x0  nop
    ctx->pc = 0x1fa8acu;
    // NOP
    ctx->pc = 0x1fa8b0u;
}
