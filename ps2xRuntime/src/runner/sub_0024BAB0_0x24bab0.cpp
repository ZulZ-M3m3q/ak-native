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

// Function: sub_0024BAB0
// Address: 0x24bab0 - 0x24bb28
void sub_0024BAB0_0x24bab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BAB0_0x24bab0");
#endif

    switch (ctx->pc) {
        case 0x24bac0u: goto label_24bac0;
        default: break;
    }

    ctx->pc = 0x24bab0u;

    // 0x24bab0: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x24bab0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x24bab4: 0x18c0000b  blez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x24BAB4u;
    {
        const bool branch_taken_0x24bab4 = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x24BAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BAB4u;
        // 0x24bab8: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bab4) {
            ctx->pc = 0x24BAE4u;
            goto label_24bae4;
        }
    }
    ctx->pc = 0x24BABCu;
    // 0x24babc: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x24babcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24bac0:
    // 0x24bac0: 0x25affff4  addiu       $t7, $t5, -0xC
    ctx->pc = 0x24bac0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967284));
    // 0x24bac4: 0x25ae000c  addiu       $t6, $t5, 0xC
    ctx->pc = 0x24bac4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x24bac8: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x24bac8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x24bacc: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x24baccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x24bad0: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x24bad0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x24bad4: 0x8c8f0020  lw          $t7, 0x20($a0)
    ctx->pc = 0x24bad4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x24bad8: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x24bad8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x24badc: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x24BADCu;
    {
        const bool branch_taken_0x24badc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BADCu;
        // 0x24bae0: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24badc) {
            ctx->pc = 0x24BAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bac0;
        }
    }
    ctx->pc = 0x24BAE4u;
label_24bae4:
    // 0x24bae4: 0x248f0010  addiu       $t7, $a0, 0x10
    ctx->pc = 0x24bae4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x24bae8: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x24bae8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x24baec: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x24baecu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x24baf0: 0xac8f0010  sw          $t7, 0x10($a0)
    ctx->pc = 0x24baf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
    // 0x24baf4: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x24baf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x24baf8: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x24baf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x24bafc: 0xac8e000c  sw          $t6, 0xC($a0)
    ctx->pc = 0x24bafcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 14));
    // 0x24bb00: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x24bb00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x24bb04: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x24bb04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24bb08: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x24bb08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24bb0c: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x24bb0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x24bb10: 0xaf7821  addu        $t7, $a1, $t7
    ctx->pc = 0x24bb10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x24bb14: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x24bb14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x24bb18: 0xade40004  sw          $a0, 0x4($t7)
    ctx->pc = 0x24bb18u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 4));
    // 0x24bb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x24BB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB1Cu;
        // 0x24bb20: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BB24u;
    // 0x24bb24: 0x0  nop
    ctx->pc = 0x24bb24u;
    // NOP
    ctx->pc = 0x24bb28u;
}
