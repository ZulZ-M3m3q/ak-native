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

// Function: sub_0015E730
// Address: 0x15e730 - 0x15e7b4
void sub_0015E730_0x15e730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E730_0x15e730");
#endif

    switch (ctx->pc) {
        case 0x15e75cu: goto label_15e75c;
        case 0x15e764u: goto label_15e764;
        case 0x15e77cu: goto label_15e77c;
        case 0x15e78cu: goto label_15e78c;
        default: break;
    }

    ctx->pc = 0x15e730u;

    // 0x15e730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e734: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15e734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15e738: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15e738u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e73c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15e73cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15e740: 0x8f8f9310  lw          $t7, -0x6CF0($gp)
    ctx->pc = 0x15e740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x15e744: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x15E744u;
    {
        const bool branch_taken_0x15e744 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e744) {
            ctx->pc = 0x15E75Cu;
            goto label_15e75c;
        }
    }
    ctx->pc = 0x15E74Cu;
    // 0x15e74c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e74cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e750: 0xaf8f9310  sw          $t7, -0x6CF0($gp)
    ctx->pc = 0x15e750u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939408), GPR_U32(ctx, 15));
    // 0x15e754: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x15E754u;
    {
        const bool branch_taken_0x15e754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e754) {
            ctx->pc = 0x15E7A4u;
            goto label_15e7a4;
        }
    }
    ctx->pc = 0x15E75Cu;
label_15e75c:
    // 0x15e75c: 0x8f8f9310  lw          $t7, -0x6CF0($gp)
    ctx->pc = 0x15e75cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x15e760: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15e760u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_15e764:
    // 0x15e764: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e768: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x15e768u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x15e76c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E76Cu;
    {
        const bool branch_taken_0x15e76c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e76c) {
            ctx->pc = 0x15E77Cu;
            goto label_15e77c;
        }
    }
    ctx->pc = 0x15E774u;
    // 0x15e774: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15E774u;
    {
        const bool branch_taken_0x15e774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e774) {
            ctx->pc = 0x15E78Cu;
            goto label_15e78c;
        }
    }
    ctx->pc = 0x15E77Cu;
label_15e77c:
    // 0x15e77c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e77cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e780: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x15e780u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x15e784: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x15E784u;
    {
        const bool branch_taken_0x15e784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E784u;
        // 0x15e788: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e784) {
            ctx->pc = 0x15E764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e764;
        }
    }
    ctx->pc = 0x15E78Cu;
label_15e78c:
    // 0x15e78c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15e78cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e790: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e790u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e794: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x15e794u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x15e798: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15e798u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e79c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e79cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e7a0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x15e7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_15e7a4:
    // 0x15e7a4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15e7a4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e7a8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15e7a8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x15E7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E7ACu;
        // 0x15e7b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E7B4u;
}
