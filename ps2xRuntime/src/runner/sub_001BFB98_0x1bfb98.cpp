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

// Function: sub_001BFB98
// Address: 0x1bfb98 - 0x1bfc18
void sub_001BFB98_0x1bfb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFB98_0x1bfb98");
#endif

    switch (ctx->pc) {
        case 0x1bfbb4u: goto label_1bfbb4;
        default: break;
    }

    ctx->pc = 0x1bfb98u;

    // 0x1bfb98: 0x248d0004  addiu       $t5, $a0, 0x4
    ctx->pc = 0x1bfb98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1bfb9c: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1bfb9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bfba0: 0xadaf0028  sw          $t7, 0x28($t5)
    ctx->pc = 0x1bfba0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 40), GPR_U32(ctx, 15));
    // 0x1bfba4: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x1bfba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x1bfba8: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1bfba8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfbac: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1bfbacu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfbb0: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x1bfbb0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bfbb4:
    // 0x1bfbb4: 0x25affff0  addiu       $t7, $t5, -0x10
    ctx->pc = 0x1bfbb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967280));
    // 0x1bfbb8: 0x25ae0010  addiu       $t6, $t5, 0x10
    ctx->pc = 0x1bfbb8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x1bfbbc: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1bfbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1bfbc0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1bfbc0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1bfbc4: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1bfbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1bfbc8: 0x8d6f0028  lw          $t7, 0x28($t3)
    ctx->pc = 0x1bfbc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 40)));
    // 0x1bfbcc: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x1bfbccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1bfbd0: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BFBD0u;
    {
        const bool branch_taken_0x1bfbd0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBD0u;
        // 0x1bfbd4: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfbd0) {
            ctx->pc = 0x1BFBB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfbb4;
        }
    }
    ctx->pc = 0x1BFBD8u;
    // 0x1bfbd8: 0x256f0014  addiu       $t7, $t3, 0x14
    ctx->pc = 0x1bfbd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 20));
    // 0x1bfbdc: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x1bfbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x1bfbe0: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x1bfbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x1bfbe4: 0xad6f0014  sw          $t7, 0x14($t3)
    ctx->pc = 0x1bfbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 15));
    // 0x1bfbe8: 0x8d6e0028  lw          $t6, 0x28($t3)
    ctx->pc = 0x1bfbe8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 40)));
    // 0x1bfbec: 0xad640004  sw          $a0, 0x4($t3)
    ctx->pc = 0x1bfbecu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 4));
    // 0x1bfbf0: 0xad6e0010  sw          $t6, 0x10($t3)
    ctx->pc = 0x1bfbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 14));
    // 0x1bfbf4: 0xac8b0000  sw          $t3, 0x0($a0)
    ctx->pc = 0x1bfbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 11));
    // 0x1bfbf8: 0x8d6f0010  lw          $t7, 0x10($t3)
    ctx->pc = 0x1bfbf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x1bfbfc: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1bfbfcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1bfc00: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1bfc00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1bfc04: 0x25effff0  addiu       $t7, $t7, -0x10
    ctx->pc = 0x1bfc04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967280));
    // 0x1bfc08: 0xadeb0004  sw          $t3, 0x4($t7)
    ctx->pc = 0x1bfc08u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 11));
    // 0x1bfc0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC0Cu;
        // 0x1bfc10: 0xad6f0000  sw          $t7, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFC14u;
    // 0x1bfc14: 0x0  nop
    ctx->pc = 0x1bfc14u;
    // NOP
    ctx->pc = 0x1bfc18u;
}
