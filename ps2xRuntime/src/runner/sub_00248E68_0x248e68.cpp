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

// Function: sub_00248E68
// Address: 0x248e68 - 0x248ec8
void sub_00248E68_0x248e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248E68_0x248e68");
#endif

    switch (ctx->pc) {
        case 0x248ea4u: goto label_248ea4;
        case 0x248eacu: goto label_248eac;
        case 0x248ebcu: goto label_248ebc;
        default: break;
    }

    ctx->pc = 0x248e68u;

    // 0x248e68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x248e6c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x248e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x248e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x248e74: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x248e74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x248e78: 0x15cf000c  bne         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x248E78u;
    {
        const bool branch_taken_0x248e78 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x248E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248E78u;
        // 0x248e7c: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248e78) {
            ctx->pc = 0x248EACu;
            goto label_248eac;
        }
    }
    ctx->pc = 0x248E80u;
    // 0x248e80: 0x8c8c000c  lw          $t4, 0xC($a0)
    ctx->pc = 0x248e80u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x248e84: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x248e84u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x248e88: 0x91cdbdb4  lbu         $t5, -0x424C($t6)
    ctx->pc = 0x248e88u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x37BDB4u));
    // 0x248e8c: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x248e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x248e90: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x248e90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x248e94: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x248e94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x248e98: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x248e98u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x248e9c: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x248e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x248ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x248ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_248ea4:
    // 0x248ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x248EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248EA4u;
        // 0x248ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248EACu;
label_248eac:
    // 0x248eac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x248eacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x248eb0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x248eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x248eb4: 0xc05af28  jal         func_16BCA0
    ctx->pc = 0x248EB4u;
    SET_GPR_U32(ctx, 31, 0x248EBCu);
    ctx->pc = 0x248EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248EB4u;
    // 0x248eb8: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x248EB4u, 0x248EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248EBCu;
label_248ebc:
    // 0x248ebc: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x248EBCu;
    {
        const bool branch_taken_0x248ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248EBCu;
        // 0x248ec0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248ebc) {
            ctx->pc = 0x248EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248ea4;
        }
    }
    ctx->pc = 0x248EC4u;
    // 0x248ec4: 0x0  nop
    ctx->pc = 0x248ec4u;
    // NOP
    ctx->pc = 0x248ec8u;
}
