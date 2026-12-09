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

// Function: sub_001ACE88
// Address: 0x1ace88 - 0x1aceb8
void sub_001ACE88_0x1ace88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ACE88_0x1ace88");
#endif

    switch (ctx->pc) {
        case 0x1acea4u: goto label_1acea4;
        default: break;
    }

    ctx->pc = 0x1ace88u;

    // 0x1ace88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ace88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ace8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ace8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ace90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ace90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ace94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ace94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ace98: 0x92050044  lbu         $a1, 0x44($s0)
    ctx->pc = 0x1ace98u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1ace9c: 0xc079e9a  jal         func_1E7A68
    ctx->pc = 0x1ACE9Cu;
    SET_GPR_U32(ctx, 31, 0x1ACEA4u);
    ctx->pc = 0x1ACEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACE9Cu;
    // 0x1acea0: 0x90840045  lbu         $a0, 0x45($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A68u, 0x1ACE9Cu, 0x1ACEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACEA4u;
label_1acea4:
    // 0x1acea4: 0xa2020046  sb          $v0, 0x46($s0)
    ctx->pc = 0x1acea4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 2));
    // 0x1acea8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1acea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1aceac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1aceacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aceb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1ACEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ACEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACEB0u;
        // 0x1aceb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ACEB8u;
}
