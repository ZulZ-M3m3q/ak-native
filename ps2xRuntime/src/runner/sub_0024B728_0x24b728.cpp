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

// Function: sub_0024B728
// Address: 0x24b728 - 0x24b7b8
void sub_0024B728_0x24b728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B728_0x24b728");
#endif

    switch (ctx->pc) {
        case 0x24b740u: goto label_24b740;
        case 0x24b768u: goto label_24b768;
        default: break;
    }

    ctx->pc = 0x24b728u;

    // 0x24b728: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b72c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x24b72cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24b730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24b734: 0x248f0010  addiu       $t7, $a0, 0x10
    ctx->pc = 0x24b734u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x24b738: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x24b738u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24b73c: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x24b73cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_24b740:
    // 0x24b740: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x24b740u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x24b744: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24b744u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24b748: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x24b748u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x24b74c: 0x0  nop
    ctx->pc = 0x24b74cu;
    // NOP
    // 0x24b750: 0x0  nop
    ctx->pc = 0x24b750u;
    // NOP
    // 0x24b754: 0x15ccfffa  bne         $t6, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24B754u;
    {
        const bool branch_taken_0x24b754 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        ctx->pc = 0x24B758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B754u;
        // 0x24b758: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b754) {
            ctx->pc = 0x24B740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b740;
        }
    }
    ctx->pc = 0x24B75Cu;
    // 0x24b75c: 0x25af0028  addiu       $t7, $t5, 0x28
    ctx->pc = 0x24b75cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 40));
    // 0x24b760: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x24b760u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24b764: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x24b764u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_24b768:
    // 0x24b768: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x24b768u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x24b76c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24b76cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24b770: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x24b770u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x24b774: 0x0  nop
    ctx->pc = 0x24b774u;
    // NOP
    // 0x24b778: 0x0  nop
    ctx->pc = 0x24b778u;
    // NOP
    // 0x24b77c: 0x15ccfffa  bne         $t6, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24B77Cu;
    {
        const bool branch_taken_0x24b77c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        ctx->pc = 0x24B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B77Cu;
        // 0x24b780: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b77c) {
            ctx->pc = 0x24B768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b768;
        }
    }
    ctx->pc = 0x24B784u;
    // 0x24b784: 0xada00040  sw          $zero, 0x40($t5)
    ctx->pc = 0x24b784u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 64), GPR_U32(ctx, 0));
    // 0x24b788: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x24b788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b78c: 0xada00044  sw          $zero, 0x44($t5)
    ctx->pc = 0x24b78cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 68), GPR_U32(ctx, 0));
    // 0x24b790: 0xada00048  sw          $zero, 0x48($t5)
    ctx->pc = 0x24b790u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 72), GPR_U32(ctx, 0));
    // 0x24b794: 0xada0004c  sw          $zero, 0x4C($t5)
    ctx->pc = 0x24b794u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 76), GPR_U32(ctx, 0));
    // 0x24b798: 0xada00050  sw          $zero, 0x50($t5)
    ctx->pc = 0x24b798u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 80), GPR_U32(ctx, 0));
    // 0x24b79c: 0xada00054  sw          $zero, 0x54($t5)
    ctx->pc = 0x24b79cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 84), GPR_U32(ctx, 0));
    // 0x24b7a0: 0xada00058  sw          $zero, 0x58($t5)
    ctx->pc = 0x24b7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 88), GPR_U32(ctx, 0));
    // 0x24b7a4: 0xada0005c  sw          $zero, 0x5C($t5)
    ctx->pc = 0x24b7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 92), GPR_U32(ctx, 0));
    // 0x24b7a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b7ac: 0x8066b96  j           func_19AE58
    ctx->pc = 0x24B7ACu;
    ctx->pc = 0x24B7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B7ACu;
    // 0x24b7b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AE58u, 0x24B7ACu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24B7B4u;
    // 0x24b7b4: 0x0  nop
    ctx->pc = 0x24b7b4u;
    // NOP
    ctx->pc = 0x24b7b8u;
}
