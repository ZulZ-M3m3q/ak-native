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

// Function: sub_00122628
// Address: 0x122628 - 0x122680
void sub_00122628_0x122628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122628_0x122628");
#endif

    switch (ctx->pc) {
        case 0x122648u: goto label_122648;
        case 0x122650u: goto label_122650;
        case 0x122660u: goto label_122660;
        case 0x122668u: goto label_122668;
        default: break;
    }

    ctx->pc = 0x122628u;

    // 0x122628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x122628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12262c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12262cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x122630: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x122630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x122634: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x122634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x122638: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x122638u;
    {
        const bool branch_taken_0x122638 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122638u;
        // 0x12263c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122638) {
            ctx->pc = 0x122658u;
            goto label_122658;
        }
    }
    ctx->pc = 0x122640u;
    // 0x122640: 0xc085f22  jal         func_217C88
    ctx->pc = 0x122640u;
    SET_GPR_U32(ctx, 31, 0x122648u);
    ctx->pc = 0x122644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122640u;
    // 0x122644: 0x8c840040  lw          $a0, 0x40($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217C88u, 0x122640u, 0x122648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122648u;
label_122648:
    // 0x122648: 0xc0598dc  jal         func_166370
    ctx->pc = 0x122648u;
    SET_GPR_U32(ctx, 31, 0x122650u);
    ctx->pc = 0x12264Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122648u;
    // 0x12264c: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x122648u, 0x122650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122650u;
label_122650:
    // 0x122650: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x122650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x122654: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x122654u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_122658:
    // 0x122658: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x122658u;
    SET_GPR_U32(ctx, 31, 0x122660u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x122658u, 0x122660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122660u;
label_122660:
    // 0x122660: 0xc0410de  jal         func_104378
    ctx->pc = 0x122660u;
    SET_GPR_U32(ctx, 31, 0x122668u);
    ctx->pc = 0x122664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122660u;
    // 0x122664: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104378u, 0x122660u, 0x122668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122668u;
label_122668:
    // 0x122668: 0xaf808660  sw          $zero, -0x79A0($gp)
    ctx->pc = 0x122668u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936160), GPR_U32(ctx, 0));
    // 0x12266c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12266cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122670: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x122670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x122674: 0x3e00008  jr          $ra
    ctx->pc = 0x122674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122674u;
        // 0x122678: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12267Cu;
    // 0x12267c: 0x0  nop
    ctx->pc = 0x12267cu;
    // NOP
    ctx->pc = 0x122680u;
}
