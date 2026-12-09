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

// Function: sub_0023D438
// Address: 0x23d438 - 0x23d4a0
void sub_0023D438_0x23d438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D438_0x23d438");
#endif

    ctx->pc = 0x23d438u;

    // 0x23d438: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x23d438u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23d43c: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x23d43cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23d440: 0x11cd000b  beq         $t6, $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x23D440u;
    {
        const bool branch_taken_0x23d440 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x23D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D440u;
        // 0x23d444: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d440) {
            ctx->pc = 0x23D470u;
            goto label_23d470;
        }
    }
    ctx->pc = 0x23D448u;
    // 0x23d448: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x23d448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23d44c: 0x15ed0011  bne         $t7, $t5, . + 4 + (0x11 << 2)
    ctx->pc = 0x23D44Cu;
    {
        const bool branch_taken_0x23d44c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x23D450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D44Cu;
        // 0x23d450: 0x1cf102a  slt         $v0, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d44c) {
            ctx->pc = 0x23D494u;
            goto label_23d494;
        }
    }
    ctx->pc = 0x23D454u;
    // 0x23d454: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x23d454u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23d458: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x23D458u;
    {
        const bool branch_taken_0x23d458 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x23D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D458u;
        // 0x23d45c: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d458) {
            ctx->pc = 0x23D470u;
            goto label_23d470;
        }
    }
    ctx->pc = 0x23D460u;
    // 0x23d460: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x23d460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23d464: 0x11ed000b  beq         $t7, $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x23D464u;
    {
        const bool branch_taken_0x23d464 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x23D468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D464u;
        // 0x23d468: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d464) {
            ctx->pc = 0x23D494u;
            goto label_23d494;
        }
    }
    ctx->pc = 0x23D46Cu;
    // 0x23d46c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x23d46cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_23d470:
    // 0x23d470: 0x55cf0005  bnel        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x23D470u;
    {
        const bool branch_taken_0x23d470 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x23d470) {
            ctx->pc = 0x23D474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D470u;
            // 0x23d474: 0x8c8f000c  lw          $t7, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D488u;
            goto label_23d488;
        }
    }
    ctx->pc = 0x23D478u;
    // 0x23d478: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x23d478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23d47c: 0x15ee0005  bne         $t7, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x23D47Cu;
    {
        const bool branch_taken_0x23d47c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x23D480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D47Cu;
        // 0x23d480: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d47c) {
            ctx->pc = 0x23D494u;
            goto label_23d494;
        }
    }
    ctx->pc = 0x23D484u;
    // 0x23d484: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x23d484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_23d488:
    // 0x23d488: 0x8cae000c  lw          $t6, 0xC($a1)
    ctx->pc = 0x23d488u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x23d48c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x23d48cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x23d490: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x23d490u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_23d494:
    // 0x23d494: 0x3e00008  jr          $ra
    ctx->pc = 0x23D494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D49Cu;
    // 0x23d49c: 0x0  nop
    ctx->pc = 0x23d49cu;
    // NOP
    ctx->pc = 0x23d4a0u;
}
