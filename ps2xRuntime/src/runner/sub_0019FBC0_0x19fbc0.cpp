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

// Function: sub_0019FBC0
// Address: 0x19fbc0 - 0x19fc40
void sub_0019FBC0_0x19fbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FBC0_0x19fbc0");
#endif

    switch (ctx->pc) {
        case 0x19fbe4u: goto label_19fbe4;
        case 0x19fc14u: goto label_19fc14;
        default: break;
    }

    ctx->pc = 0x19fbc0u;

    // 0x19fbc0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x19fbc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19fbc4: 0x11c0001b  beqz        $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x19FBC4u;
    {
        const bool branch_taken_0x19fbc4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x19fbc4) {
            ctx->pc = 0x19FC34u;
            goto label_19fc34;
        }
    }
    ctx->pc = 0x19FBCCu;
    // 0x19fbcc: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x19fbccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19fbd0: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x19fbd0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fbd4: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x19fbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
    // 0x19fbd8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x19fbd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x19fbdc: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x19FBDCu;
    {
        const bool branch_taken_0x19fbdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FBDCu;
        // 0x19fbe0: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fbdc) {
            ctx->pc = 0x19FC04u;
            goto label_19fc04;
        }
    }
    ctx->pc = 0x19FBE4u;
label_19fbe4:
    // 0x19fbe4: 0x25ae0010  addiu       $t6, $t5, 0x10
    ctx->pc = 0x19fbe4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x19fbe8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x19fbe8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x19fbec: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x19fbecu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x19fbf0: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x19fbf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19fbf4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x19fbf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x19fbf8: 0x18f782b  sltu        $t7, $t4, $t7
    ctx->pc = 0x19fbf8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x19fbfc: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x19FBFCu;
    {
        const bool branch_taken_0x19fbfc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FBFCu;
        // 0x19fc00: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fbfc) {
            ctx->pc = 0x19FBE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fbe4;
        }
    }
    ctx->pc = 0x19FC04u;
label_19fc04:
    // 0x19fc04: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x19fc04u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x19fc08: 0x248e0040  addiu       $t6, $a0, 0x40
    ctx->pc = 0x19fc08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x19fc0c: 0x248c0010  addiu       $t4, $a0, 0x10
    ctx->pc = 0x19fc0cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x19fc10: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x19fc10u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19fc14:
    // 0x19fc14: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x19fc14u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 12));
    // 0x19fc18: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x19fc18u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x19fc1c: 0x2daf0065  sltiu       $t7, $t5, 0x65
    ctx->pc = 0x19fc1cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x19fc20: 0x0  nop
    ctx->pc = 0x19fc20u;
    // NOP
    // 0x19fc24: 0x0  nop
    ctx->pc = 0x19fc24u;
    // NOP
    // 0x19fc28: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19FC28u;
    {
        const bool branch_taken_0x19fc28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FC28u;
        // 0x19fc2c: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fc28) {
            ctx->pc = 0x19FC14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19fc14;
        }
    }
    ctx->pc = 0x19FC30u;
    // 0x19fc30: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x19fc30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_19fc34:
    // 0x19fc34: 0x3e00008  jr          $ra
    ctx->pc = 0x19FC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FC3Cu;
    // 0x19fc3c: 0x0  nop
    ctx->pc = 0x19fc3cu;
    // NOP
    ctx->pc = 0x19fc40u;
}
