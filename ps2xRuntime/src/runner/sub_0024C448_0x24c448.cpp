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

// Function: sub_0024C448
// Address: 0x24c448 - 0x24c4d0
void sub_0024C448_0x24c448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C448_0x24c448");
#endif

    switch (ctx->pc) {
        case 0x24c474u: goto label_24c474;
        default: break;
    }

    ctx->pc = 0x24c448u;

    // 0x24c448: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x24c448u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x24c44c: 0x248c0014  addiu       $t4, $a0, 0x14
    ctx->pc = 0x24c44cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x24c450: 0xac840004  sw          $a0, 0x4($a0)
    ctx->pc = 0x24c450u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 4));
    // 0x24c454: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x24c454u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c458: 0xad800010  sw          $zero, 0x10($t4)
    ctx->pc = 0x24c458u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 0));
    // 0x24c45c: 0xad8c0004  sw          $t4, 0x4($t4)
    ctx->pc = 0x24c45cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 12));
    // 0x24c460: 0xac840000  sw          $a0, 0x0($a0)
    ctx->pc = 0x24c460u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 4));
    // 0x24c464: 0xac8c0014  sw          $t4, 0x14($a0)
    ctx->pc = 0x24c464u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 12));
    // 0x24c468: 0x18c0000b  blez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x24C468u;
    {
        const bool branch_taken_0x24c468 = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x24C46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C468u;
        // 0x24c46c: 0xac860028  sw          $a2, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c468) {
            ctx->pc = 0x24C498u;
            goto label_24c498;
        }
    }
    ctx->pc = 0x24C470u;
    // 0x24c470: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x24c470u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24c474:
    // 0x24c474: 0x25affff0  addiu       $t7, $t5, -0x10
    ctx->pc = 0x24c474u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967280));
    // 0x24c478: 0x25ae0010  addiu       $t6, $t5, 0x10
    ctx->pc = 0x24c478u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x24c47c: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x24c47cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x24c480: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x24c480u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x24c484: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x24c484u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x24c488: 0x8c8f0028  lw          $t7, 0x28($a0)
    ctx->pc = 0x24c488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x24c48c: 0x16f782a  slt         $t7, $t3, $t7
    ctx->pc = 0x24c48cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x24c490: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x24C490u;
    {
        const bool branch_taken_0x24c490 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C490u;
        // 0x24c494: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c490) {
            ctx->pc = 0x24C474u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24c474;
        }
    }
    ctx->pc = 0x24C498u;
label_24c498:
    // 0x24c498: 0xad800010  sw          $zero, 0x10($t4)
    ctx->pc = 0x24c498u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 0));
    // 0x24c49c: 0xad8c0004  sw          $t4, 0x4($t4)
    ctx->pc = 0x24c49cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 12));
    // 0x24c4a0: 0xac8c0014  sw          $t4, 0x14($a0)
    ctx->pc = 0x24c4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 12));
    // 0x24c4a4: 0x8c8f0028  lw          $t7, 0x28($a0)
    ctx->pc = 0x24c4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x24c4a8: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x24c4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x24c4ac: 0xac8f0010  sw          $t7, 0x10($a0)
    ctx->pc = 0x24c4acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
    // 0x24c4b0: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x24c4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x24c4b4: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x24c4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x24c4b8: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x24c4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x24c4bc: 0xaf7821  addu        $t7, $a1, $t7
    ctx->pc = 0x24c4bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x24c4c0: 0x25effff0  addiu       $t7, $t7, -0x10
    ctx->pc = 0x24c4c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967280));
    // 0x24c4c4: 0xade40004  sw          $a0, 0x4($t7)
    ctx->pc = 0x24c4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 4));
    // 0x24c4c8: 0x3e00008  jr          $ra
    ctx->pc = 0x24C4C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C4C8u;
        // 0x24c4cc: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C4C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C4D0u;
}
