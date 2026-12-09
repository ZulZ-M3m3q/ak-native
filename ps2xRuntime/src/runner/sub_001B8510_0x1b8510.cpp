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

// Function: sub_001B8510
// Address: 0x1b8510 - 0x1b8590
void sub_001B8510_0x1b8510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8510_0x1b8510");
#endif

    switch (ctx->pc) {
        case 0x1b8540u: goto label_1b8540;
        case 0x1b8548u: goto label_1b8548;
        case 0x1b855cu: goto label_1b855c;
        default: break;
    }

    ctx->pc = 0x1b8510u;

    // 0x1b8510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b8510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b8514: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b8514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8518: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b8518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b851c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b851cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b8520: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b8520u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8524: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b8524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b8528: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b8528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1b852c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1b852cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1b8530: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b8530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b8534: 0x248449c0  addiu       $a0, $a0, 0x49C0
    ctx->pc = 0x1b8534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18880));
    // 0x1b8538: 0xc067c50  jal         func_19F140
    ctx->pc = 0x1B8538u;
    SET_GPR_U32(ctx, 31, 0x1B8540u);
    ctx->pc = 0x1B853Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8538u;
    // 0x1b853c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F140u, 0x1B8538u, 0x1B8540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8540u;
label_1b8540:
    // 0x1b8540: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b8540u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8544: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8548:
    // 0x1b8548: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b8548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b854c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1b854cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8550: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1b8550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b8554: 0xc06db30  jal         func_1B6CC0
    ctx->pc = 0x1B8554u;
    SET_GPR_U32(ctx, 31, 0x1B855Cu);
    ctx->pc = 0x1B8558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8554u;
    // 0x1b8558: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6CC0u, 0x1B8554u, 0x1B855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B855Cu;
label_1b855c:
    // 0x1b855c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b855cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b8560: 0x2e2f0007  sltiu       $t7, $s1, 0x7
    ctx->pc = 0x1b8560u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1b8564: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B8564u;
    {
        const bool branch_taken_0x1b8564 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8564u;
        // 0x1b8568: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8564) {
            ctx->pc = 0x1B8548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8548;
        }
    }
    ctx->pc = 0x1B856Cu;
    // 0x1b856c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1b856cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8570: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b8570u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8574: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b8574u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b8578: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b8578u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b857c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b857cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b8580: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b8580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b8584: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8584u;
        // 0x1b8588: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B858Cu;
    // 0x1b858c: 0x0  nop
    ctx->pc = 0x1b858cu;
    // NOP
    ctx->pc = 0x1b8590u;
}
