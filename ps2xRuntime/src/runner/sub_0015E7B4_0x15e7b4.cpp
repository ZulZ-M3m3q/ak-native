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

// Function: sub_0015E7B4
// Address: 0x15e7b4 - 0x15e838
void sub_0015E7B4_0x15e7b4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E7B4_0x15e7b4");
#endif

    switch (ctx->pc) {
        case 0x15e7e0u: goto label_15e7e0;
        case 0x15e7e8u: goto label_15e7e8;
        case 0x15e800u: goto label_15e800;
        case 0x15e810u: goto label_15e810;
        default: break;
    }

    ctx->pc = 0x15e7b4u;

    // 0x15e7b4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e7b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e7b8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15e7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15e7bc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15e7bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e7c0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15e7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15e7c4: 0x8f8f9314  lw          $t7, -0x6CEC($gp)
    ctx->pc = 0x15e7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x15e7c8: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x15E7C8u;
    {
        const bool branch_taken_0x15e7c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e7c8) {
            ctx->pc = 0x15E7E0u;
            goto label_15e7e0;
        }
    }
    ctx->pc = 0x15E7D0u;
    // 0x15e7d0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e7d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e7d4: 0xaf8f9314  sw          $t7, -0x6CEC($gp)
    ctx->pc = 0x15e7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939412), GPR_U32(ctx, 15));
    // 0x15e7d8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x15E7D8u;
    {
        const bool branch_taken_0x15e7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e7d8) {
            ctx->pc = 0x15E828u;
            goto label_15e828;
        }
    }
    ctx->pc = 0x15E7E0u;
label_15e7e0:
    // 0x15e7e0: 0x8f8f9314  lw          $t7, -0x6CEC($gp)
    ctx->pc = 0x15e7e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x15e7e4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15e7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_15e7e8:
    // 0x15e7e8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e7ec: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x15e7ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x15e7f0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E7F0u;
    {
        const bool branch_taken_0x15e7f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e7f0) {
            ctx->pc = 0x15E800u;
            goto label_15e800;
        }
    }
    ctx->pc = 0x15E7F8u;
    // 0x15e7f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15E7F8u;
    {
        const bool branch_taken_0x15e7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e7f8) {
            ctx->pc = 0x15E810u;
            goto label_15e810;
        }
    }
    ctx->pc = 0x15E800u;
label_15e800:
    // 0x15e800: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e800u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e804: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x15e804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x15e808: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x15E808u;
    {
        const bool branch_taken_0x15e808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E808u;
        // 0x15e80c: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e808) {
            ctx->pc = 0x15E7E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e7e8;
        }
    }
    ctx->pc = 0x15E810u;
label_15e810:
    // 0x15e810: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15e810u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e814: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e814u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e818: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x15e818u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x15e81c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15e81cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e820: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e820u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e824: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x15e824u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_15e828:
    // 0x15e828: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15e828u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e82c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15e82cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e830: 0x3e00008  jr          $ra
    ctx->pc = 0x15E830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E830u;
        // 0x15e834: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E838u;
}
