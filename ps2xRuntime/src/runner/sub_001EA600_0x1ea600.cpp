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

// Function: sub_001EA600
// Address: 0x1ea600 - 0x1ea650
void sub_001EA600_0x1ea600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA600_0x1ea600");
#endif

    switch (ctx->pc) {
        case 0x1ea628u: goto label_1ea628;
        case 0x1ea63cu: goto label_1ea63c;
        case 0x1ea648u: goto label_1ea648;
        default: break;
    }

    ctx->pc = 0x1ea600u;

    // 0x1ea600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ea600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ea604: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ea604u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ea608: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1ea608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1ea60c: 0x25ef9958  addiu       $t7, $t7, -0x66A8
    ctx->pc = 0x1ea60cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941016));
    // 0x1ea610: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1ea610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1ea614: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ea614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea618: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ea618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ea61c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1ea61cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1ea620: 0xc09360c  jal         func_24D830
    ctx->pc = 0x1EA620u;
    SET_GPR_U32(ctx, 31, 0x1EA628u);
    ctx->pc = 0x1EA624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA620u;
    // 0x1ea624: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D830u, 0x1EA620u, 0x1EA628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA628u;
label_1ea628:
    // 0x1ea628: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ea628u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea62c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1ea62cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ea630: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ea630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea634: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA634u;
        // 0x1ea638: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA63Cu;
label_1ea63c:
    // 0x1ea63c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ea63cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea640: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EA640u;
    SET_GPR_U32(ctx, 31, 0x1EA648u);
    ctx->pc = 0x1EA644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA640u;
    // 0x1ea644: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EA640u, 0x1EA648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA648u;
label_1ea648:
    // 0x1ea648: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA648u;
    SET_GPR_U32(ctx, 31, 0x1EA650u);
    ctx->pc = 0x1EA64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA648u;
    // 0x1ea64c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA648u, 0x1EA650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA650u;
}
