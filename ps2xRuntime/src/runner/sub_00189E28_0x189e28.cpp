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

// Function: sub_00189E28
// Address: 0x189e28 - 0x189ea8
void sub_00189E28_0x189e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189E28_0x189e28");
#endif

    switch (ctx->pc) {
        case 0x189e5cu: goto label_189e5c;
        case 0x189e64u: goto label_189e64;
        default: break;
    }

    ctx->pc = 0x189e28u;

    // 0x189e28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x189e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x189e2c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x189e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x189e30: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x189e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x189e34: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x189e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x189e38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x189e38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189e3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x189e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x189e40: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x189e40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189e44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x189e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x189e48: 0x8c8f1600  lw          $t7, 0x1600($a0)
    ctx->pc = 0x189e48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5632)));
    // 0x189e4c: 0x19e0000d  blez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x189E4Cu;
    {
        const bool branch_taken_0x189e4c = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x189E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189E4Cu;
        // 0x189e50: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189e4c) {
            ctx->pc = 0x189E84u;
            goto label_189e84;
        }
    }
    ctx->pc = 0x189E54u;
    // 0x189e54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x189e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189e58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x189e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_189e5c:
    // 0x189e5c: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x189E5Cu;
    SET_GPR_U32(ctx, 31, 0x189E64u);
    ctx->pc = 0x189E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189E5Cu;
    // 0x189e60: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x189E5Cu, 0x189E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189E64u;
label_189e64:
    // 0x189e64: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x189e64u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189e68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x189E68u;
    {
        const bool branch_taken_0x189e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x189E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189E68u;
        // 0x189e6c: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189e68) {
            ctx->pc = 0x189E88u;
            goto label_189e88;
        }
    }
    ctx->pc = 0x189E70u;
    // 0x189e70: 0x8e4f1600  lw          $t7, 0x1600($s2)
    ctx->pc = 0x189e70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5632)));
    // 0x189e74: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x189e74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x189e78: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x189e78u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x189e7c: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x189E7Cu;
    {
        const bool branch_taken_0x189e7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x189E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189E7Cu;
        // 0x189e80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189e7c) {
            ctx->pc = 0x189E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189e5c;
        }
    }
    ctx->pc = 0x189E84u;
label_189e84:
    // 0x189e84: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x189e84u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_189e88:
    // 0x189e88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x189e88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189e8c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x189e8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189e90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x189e90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x189e94: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x189e94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189e98: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x189e98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x189e9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x189e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x189ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x189EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189EA0u;
        // 0x189ea4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189EA8u;
}
