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

// Function: sub_001BB080
// Address: 0x1bb080 - 0x1bb0f8
void sub_001BB080_0x1bb080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB080_0x1bb080");
#endif

    switch (ctx->pc) {
        case 0x1bb0b0u: goto label_1bb0b0;
        case 0x1bb0ecu: goto label_1bb0ec;
        default: break;
    }

    ctx->pc = 0x1bb080u;

    // 0x1bb080: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x1bb080u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1bb084: 0x1e46021  addu        $t4, $t7, $a0
    ctx->pc = 0x1bb084u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1bb088: 0xacac0004  sw          $t4, 0x4($a1)
    ctx->pc = 0x1bb088u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 12));
    // 0x1bb08c: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x1bb08cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1bb090: 0x15e00014  bnez        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BB090u;
    {
        const bool branch_taken_0x1bb090 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb090) {
            ctx->pc = 0x1BB0E4u;
            goto label_1bb0e4;
        }
    }
    ctx->pc = 0x1BB098u;
    // 0x1bb098: 0x94af0016  lhu         $t7, 0x16($a1)
    ctx->pc = 0x1bb098u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
    // 0x1bb09c: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1bb09cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1bb0a0: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BB0A0u;
    {
        const bool branch_taken_0x1bb0a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB0A0u;
        // 0x1bb0a4: 0x3c0f0027  lui         $t7, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb0a0) {
            ctx->pc = 0x1BB0ECu;
            goto label_1bb0ec;
        }
    }
    ctx->pc = 0x1BB0A8u;
    // 0x1bb0a8: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1bb0a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1bb0ac: 0x25efd9f0  addiu       $t7, $t7, -0x2610
    ctx->pc = 0x1bb0acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957552));
label_1bb0b0:
    // 0x1bb0b0: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1bb0b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1bb0b4: 0xdd8d0010  ld          $t5, 0x10($t4)
    ctx->pc = 0x1bb0b4u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1bb0b8: 0x25ced260  addiu       $t6, $t6, -0x2DA0
    ctx->pc = 0x1bb0b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955616));
    // 0x1bb0bc: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1bb0bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1bb0c0: 0xf78c3  sra         $t7, $t7, 3
    ctx->pc = 0x1bb0c0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 3));
    // 0x1bb0c4: 0x3c0e4b00  lui         $t6, 0x4B00
    ctx->pc = 0x1bb0c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)19200 << 16));
    // 0x1bb0c8: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1bb0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x1bb0cc: 0xdd8f0020  ld          $t7, 0x20($t4)
    ctx->pc = 0x1bb0ccu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x1bb0d0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1bb0d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1bb0d4: 0x15a00003  bnez        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB0D4u;
    {
        const bool branch_taken_0x1bb0d4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB0D4u;
        // 0x1bb0d8: 0xfd8f0020  sd          $t7, 0x20($t4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 12), 32), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb0d4) {
            ctx->pc = 0x1BB0E4u;
            goto label_1bb0e4;
        }
    }
    ctx->pc = 0x1BB0DCu;
    // 0x1bb0dc: 0x240f0044  addiu       $t7, $zero, 0x44
    ctx->pc = 0x1bb0dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1bb0e0: 0xfd8f0010  sd          $t7, 0x10($t4)
    ctx->pc = 0x1bb0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 16), GPR_U64(ctx, 15));
label_1bb0e4:
    // 0x1bb0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB0ECu;
label_1bb0ec:
    // 0x1bb0ec: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1BB0ECu;
    {
        const bool branch_taken_0x1bb0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB0ECu;
        // 0x1bb0f0: 0x25efdd40  addiu       $t7, $t7, -0x22C0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294958400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb0ec) {
            ctx->pc = 0x1BB0B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb0b0;
        }
    }
    ctx->pc = 0x1BB0F4u;
    // 0x1bb0f4: 0x0  nop
    ctx->pc = 0x1bb0f4u;
    // NOP
    ctx->pc = 0x1bb0f8u;
}
