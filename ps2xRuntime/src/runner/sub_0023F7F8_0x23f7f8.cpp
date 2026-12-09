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

// Function: sub_0023F7F8
// Address: 0x23f7f8 - 0x23f870
void sub_0023F7F8_0x23f7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F7F8_0x23f7f8");
#endif

    switch (ctx->pc) {
        case 0x23f81cu: goto label_23f81c;
        case 0x23f844u: goto label_23f844;
        case 0x23f84cu: goto label_23f84c;
        case 0x23f854u: goto label_23f854;
        case 0x23f860u: goto label_23f860;
        default: break;
    }

    ctx->pc = 0x23f7f8u;

    // 0x23f7f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23f7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23f7fc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23f7fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23f800: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23f800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23f804: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x23f804u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
    // 0x23f808: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x23f808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x23f80c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f80cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f810: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23f810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23f814: 0xc092162  jal         func_248588
    ctx->pc = 0x23F814u;
    SET_GPR_U32(ctx, 31, 0x23F81Cu);
    ctx->pc = 0x23F818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F814u;
    // 0x23f818: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248588u, 0x23F814u, 0x23F81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F81Cu;
label_23f81c:
    // 0x23f81c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23f81cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23f820: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x23f820u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23f824: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23f824u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23f828: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x23f828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23f82c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23f82cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23f830: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x23f830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23f834: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x23f834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x23f838: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23f838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f83c: 0xc09214e  jal         func_248538
    ctx->pc = 0x23F83Cu;
    SET_GPR_U32(ctx, 31, 0x23F844u);
    ctx->pc = 0x23F840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F83Cu;
    // 0x23f840: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x23F83Cu, 0x23F844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F844u;
label_23f844:
    // 0x23f844: 0xc092142  jal         func_248508
    ctx->pc = 0x23F844u;
    SET_GPR_U32(ctx, 31, 0x23F84Cu);
    ctx->pc = 0x23F848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F844u;
    // 0x23f848: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x23F844u, 0x23F84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F84Cu;
label_23f84c:
    // 0x23f84c: 0xc09213c  jal         func_2484F0
    ctx->pc = 0x23F84Cu;
    SET_GPR_U32(ctx, 31, 0x23F854u);
    ctx->pc = 0x23F850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F84Cu;
    // 0x23f850: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2484F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2484F0u, 0x23F84Cu, 0x23F854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F854u;
label_23f854:
    // 0x23f854: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x23f854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x23f858: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23F858u;
    SET_GPR_U32(ctx, 31, 0x23F860u);
    ctx->pc = 0x23F85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F858u;
    // 0x23f85c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23F858u, 0x23F860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F860u;
label_23f860:
    // 0x23f860: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23f860u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f864: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x23f864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23f868: 0x3e00008  jr          $ra
    ctx->pc = 0x23F868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F868u;
        // 0x23f86c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F870u;
}
