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

// Function: sub_0024CF70
// Address: 0x24cf70 - 0x24cfc8
void sub_0024CF70_0x24cf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024CF70_0x24cf70");
#endif

    switch (ctx->pc) {
        case 0x24cf88u: goto label_24cf88;
        case 0x24cf98u: goto label_24cf98;
        case 0x24cfb4u: goto label_24cfb4;
        default: break;
    }

    ctx->pc = 0x24cf70u;

    // 0x24cf70: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x24cf70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x24cf74: 0x14af0008  bne         $a1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x24CF74u;
    {
        const bool branch_taken_0x24cf74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x24CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF74u;
        // 0x24cf78: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cf74) {
            ctx->pc = 0x24CF98u;
            goto label_24cf98;
        }
    }
    ctx->pc = 0x24CF7Cu;
    // 0x24cf7c: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x24cf7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x24cf80: 0xadc40000  sw          $a0, 0x0($t6)
    ctx->pc = 0x24cf80u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 4));
    // 0x24cf84: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x24cf84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
label_24cf88:
    // 0x24cf88: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x24cf88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x24cf8c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x24cf8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x24cf90: 0x3e00008  jr          $ra
    ctx->pc = 0x24CF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF90u;
        // 0x24cf94: 0xac8f0010  sw          $t7, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CF98u;
label_24cf98:
    // 0x24cf98: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24cf98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24cf9c: 0x54af0005  bnel        $a1, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x24CF9Cu;
    {
        const bool branch_taken_0x24cf9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x24cf9c) {
            ctx->pc = 0x24CFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CF9Cu;
            // 0x24cfa0: 0x8cad0000  lw          $t5, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24CFB4u;
            goto label_24cfb4;
        }
    }
    ctx->pc = 0x24CFA4u;
    // 0x24cfa4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x24cfa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24cfa8: 0xadc40004  sw          $a0, 0x4($t6)
    ctx->pc = 0x24cfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 4));
    // 0x24cfac: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x24CFACu;
    {
        const bool branch_taken_0x24cfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CFACu;
        // 0x24cfb0: 0xac8e0000  sw          $t6, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cfac) {
            ctx->pc = 0x24CF88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24cf88;
        }
    }
    ctx->pc = 0x24CFB4u;
label_24cfb4:
    // 0x24cfb4: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x24cfb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x24cfb8: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x24cfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x24cfbc: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x24cfbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x24cfc0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x24CFC0u;
    {
        const bool branch_taken_0x24cfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CFC0u;
        // 0x24cfc4: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cfc0) {
            ctx->pc = 0x24CF88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24cf88;
        }
    }
    ctx->pc = 0x24CFC8u;
}
