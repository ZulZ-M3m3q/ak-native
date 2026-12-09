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

// Function: sub_001DE470
// Address: 0x1de470 - 0x1de4b8
void sub_001DE470_0x1de470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE470_0x1de470");
#endif

    switch (ctx->pc) {
        case 0x1de48cu: goto label_1de48c;
        case 0x1de494u: goto label_1de494;
        default: break;
    }

    ctx->pc = 0x1de470u;

    // 0x1de470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1de470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1de474: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x1de474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1de478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1de478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1de47c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE47Cu;
    {
        const bool branch_taken_0x1de47c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE47Cu;
        // 0x1de480: 0x8c840040  lw          $a0, 0x40($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de47c) {
            ctx->pc = 0x1DE48Cu;
            goto label_1de48c;
        }
    }
    ctx->pc = 0x1DE484u;
    // 0x1de484: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DE484u;
    {
        const bool branch_taken_0x1de484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE484u;
        // 0x1de488: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de484) {
            ctx->pc = 0x1DE498u;
            goto label_1de498;
        }
    }
    ctx->pc = 0x1DE48Cu;
label_1de48c:
    // 0x1de48c: 0xc077554  jal         func_1DD550
    ctx->pc = 0x1DE48Cu;
    SET_GPR_U32(ctx, 31, 0x1DE494u);
    ctx->pc = 0x1DE490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE48Cu;
    // 0x1de490: 0xac85087c  sw          $a1, 0x87C($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 2172), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD550u, 0x1DE48Cu, 0x1DE494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE494u;
label_1de494:
    // 0x1de494: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1de494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1de498:
    // 0x1de498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1de498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de49c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE49Cu;
        // 0x1de4a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE4A4u;
    // 0x1de4a4: 0x0  nop
    ctx->pc = 0x1de4a4u;
    // NOP
    // 0x1de4a8: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x1de4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1de4ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE4ACu;
        // 0x1de4b0: 0x8c62087c  lw          $v0, 0x87C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE4B4u;
    // 0x1de4b4: 0x0  nop
    ctx->pc = 0x1de4b4u;
    // NOP
    ctx->pc = 0x1de4b8u;
}
