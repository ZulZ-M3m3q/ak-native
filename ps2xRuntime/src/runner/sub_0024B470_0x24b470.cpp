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

// Function: sub_0024B470
// Address: 0x24b470 - 0x24b4c8
void sub_0024B470_0x24b470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B470_0x24b470");
#endif

    switch (ctx->pc) {
        case 0x24b488u: goto label_24b488;
        case 0x24b498u: goto label_24b498;
        case 0x24b4b4u: goto label_24b4b4;
        default: break;
    }

    ctx->pc = 0x24b470u;

    // 0x24b470: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x24b470u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x24b474: 0x14af0008  bne         $a1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x24B474u;
    {
        const bool branch_taken_0x24b474 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x24B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B474u;
        // 0x24b478: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b474) {
            ctx->pc = 0x24B498u;
            goto label_24b498;
        }
    }
    ctx->pc = 0x24B47Cu;
    // 0x24b47c: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x24b47cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x24b480: 0xadc40000  sw          $a0, 0x0($t6)
    ctx->pc = 0x24b480u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 4));
    // 0x24b484: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x24b484u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
label_24b488:
    // 0x24b488: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x24b488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24b48c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x24b48cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x24b490: 0x3e00008  jr          $ra
    ctx->pc = 0x24B490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B490u;
        // 0x24b494: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B498u;
label_24b498:
    // 0x24b498: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24b498u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24b49c: 0x54af0005  bnel        $a1, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x24B49Cu;
    {
        const bool branch_taken_0x24b49c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x24b49c) {
            ctx->pc = 0x24B4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24B49Cu;
            // 0x24b4a0: 0x8cad0000  lw          $t5, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24B4B4u;
            goto label_24b4b4;
        }
    }
    ctx->pc = 0x24B4A4u;
    // 0x24b4a4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x24b4a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24b4a8: 0xadc40004  sw          $a0, 0x4($t6)
    ctx->pc = 0x24b4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 4));
    // 0x24b4ac: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x24B4ACu;
    {
        const bool branch_taken_0x24b4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B4ACu;
        // 0x24b4b0: 0xac8e0000  sw          $t6, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b4ac) {
            ctx->pc = 0x24B488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b488;
        }
    }
    ctx->pc = 0x24B4B4u;
label_24b4b4:
    // 0x24b4b4: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x24b4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x24b4b8: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x24b4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x24b4bc: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x24b4bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x24b4c0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x24B4C0u;
    {
        const bool branch_taken_0x24b4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B4C0u;
        // 0x24b4c4: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b4c0) {
            ctx->pc = 0x24B488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b488;
        }
    }
    ctx->pc = 0x24B4C8u;
}
