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

// Function: sub_00145340
// Address: 0x145340 - 0x145380
void sub_00145340_0x145340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145340_0x145340");
#endif

    switch (ctx->pc) {
        case 0x145358u: goto label_145358;
        default: break;
    }

    ctx->pc = 0x145340u;

    // 0x145340: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x145340u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x145344: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x145344u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x145348: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x145348u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x14534c: 0x25ec0530  addiu       $t4, $t7, 0x530
    ctx->pc = 0x14534cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 1328));
    // 0x145350: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x145350u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145354: 0x1ac7021  addu        $t6, $t5, $t4
    ctx->pc = 0x145354u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
label_145358:
    // 0x145358: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x145358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14535c: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x14535cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x145360: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x145360u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x145364: 0x11e40004  beq         $t7, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x145364u;
    {
        const bool branch_taken_0x145364 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x145368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145364u;
        // 0x145368: 0x2dae005c  sltiu       $t6, $t5, 0x5C (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)92) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x145364) {
            ctx->pc = 0x145378u;
            goto label_145378;
        }
    }
    ctx->pc = 0x14536Cu;
    // 0x14536c: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14536Cu;
    {
        const bool branch_taken_0x14536c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x145370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14536Cu;
        // 0x145370: 0x1ac7021  addu        $t6, $t5, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14536c) {
            ctx->pc = 0x145358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145358;
        }
    }
    ctx->pc = 0x145374u;
    // 0x145374: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x145374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_145378:
    // 0x145378: 0x3e00008  jr          $ra
    ctx->pc = 0x145378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145380u;
}
