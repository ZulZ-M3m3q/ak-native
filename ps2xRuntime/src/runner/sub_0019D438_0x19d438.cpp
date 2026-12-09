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

// Function: sub_0019D438
// Address: 0x19d438 - 0x19d4a8
void sub_0019D438_0x19d438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D438_0x19d438");
#endif

    switch (ctx->pc) {
        case 0x19d448u: goto label_19d448;
        case 0x19d450u: goto label_19d450;
        case 0x19d478u: goto label_19d478;
        case 0x19d480u: goto label_19d480;
        default: break;
    }

    ctx->pc = 0x19d438u;

    // 0x19d438: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x19d438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x19d43c: 0x3e00008  jr          $ra
    ctx->pc = 0x19D43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D43Cu;
        // 0x19d440: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D444u;
    // 0x19d444: 0x0  nop
    ctx->pc = 0x19d444u;
    // NOP
label_19d448:
    // 0x19d448: 0x24840094  addiu       $a0, $a0, 0x94
    ctx->pc = 0x19d448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 148));
    // 0x19d44c: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x19d44cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19d450:
    // 0x19d450: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19d450u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19d454: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x19d454u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x19d458: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x19d458u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x19d45c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x19d45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x19d460: 0x0  nop
    ctx->pc = 0x19d460u;
    // NOP
    // 0x19d464: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19D464u;
    {
        const bool branch_taken_0x19d464 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D464u;
        // 0x19d468: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d464) {
            ctx->pc = 0x19D450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d450;
        }
    }
    ctx->pc = 0x19D46Cu;
    // 0x19d46c: 0x3e00008  jr          $ra
    ctx->pc = 0x19D46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D474u;
    // 0x19d474: 0x0  nop
    ctx->pc = 0x19d474u;
    // NOP
label_19d478:
    // 0x19d478: 0x248400f4  addiu       $a0, $a0, 0xF4
    ctx->pc = 0x19d478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 244));
    // 0x19d47c: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x19d47cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19d480:
    // 0x19d480: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19d480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19d484: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x19d484u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x19d488: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x19d488u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x19d48c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x19d48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x19d490: 0x0  nop
    ctx->pc = 0x19d490u;
    // NOP
    // 0x19d494: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19D494u;
    {
        const bool branch_taken_0x19d494 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D494u;
        // 0x19d498: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d494) {
            ctx->pc = 0x19D480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d480;
        }
    }
    ctx->pc = 0x19D49Cu;
    // 0x19d49c: 0x3e00008  jr          $ra
    ctx->pc = 0x19D49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D4A4u;
    // 0x19d4a4: 0x0  nop
    ctx->pc = 0x19d4a4u;
    // NOP
    ctx->pc = 0x19d4a8u;
}
