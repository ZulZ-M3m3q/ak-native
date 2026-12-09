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

// Function: sub_0023F5E0
// Address: 0x23f5e0 - 0x23f658
void sub_0023F5E0_0x23f5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F5E0_0x23f5e0");
#endif

    switch (ctx->pc) {
        case 0x23f604u: goto label_23f604;
        case 0x23f62cu: goto label_23f62c;
        case 0x23f634u: goto label_23f634;
        case 0x23f63cu: goto label_23f63c;
        case 0x23f648u: goto label_23f648;
        default: break;
    }

    ctx->pc = 0x23f5e0u;

    // 0x23f5e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23f5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23f5e4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23f5e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23f5e8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23f5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23f5ec: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x23f5ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
    // 0x23f5f0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x23f5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x23f5f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f5f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5f8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23f5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23f5fc: 0xc092162  jal         func_248588
    ctx->pc = 0x23F5FCu;
    SET_GPR_U32(ctx, 31, 0x23F604u);
    ctx->pc = 0x23F600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F5FCu;
    // 0x23f600: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248588u, 0x23F5FCu, 0x23F604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F604u;
label_23f604:
    // 0x23f604: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23f604u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23f608: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x23f608u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23f60c: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23f60cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23f610: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x23f610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23f614: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23f614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23f618: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x23f618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23f61c: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x23f61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x23f620: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23f620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f624: 0xc09214e  jal         func_248538
    ctx->pc = 0x23F624u;
    SET_GPR_U32(ctx, 31, 0x23F62Cu);
    ctx->pc = 0x23F628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F624u;
    // 0x23f628: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x23F624u, 0x23F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F62Cu;
label_23f62c:
    // 0x23f62c: 0xc092142  jal         func_248508
    ctx->pc = 0x23F62Cu;
    SET_GPR_U32(ctx, 31, 0x23F634u);
    ctx->pc = 0x23F630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F62Cu;
    // 0x23f630: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x23F62Cu, 0x23F634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F634u;
label_23f634:
    // 0x23f634: 0xc09213c  jal         func_2484F0
    ctx->pc = 0x23F634u;
    SET_GPR_U32(ctx, 31, 0x23F63Cu);
    ctx->pc = 0x23F638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F634u;
    // 0x23f638: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2484F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2484F0u, 0x23F634u, 0x23F63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F63Cu;
label_23f63c:
    // 0x23f63c: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x23f63cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x23f640: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23F640u;
    SET_GPR_U32(ctx, 31, 0x23F648u);
    ctx->pc = 0x23F644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F640u;
    // 0x23f644: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23F640u, 0x23F648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F648u;
label_23f648:
    // 0x23f648: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23f648u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f64c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x23f64cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23f650: 0x3e00008  jr          $ra
    ctx->pc = 0x23F650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F650u;
        // 0x23f654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F658u;
}
