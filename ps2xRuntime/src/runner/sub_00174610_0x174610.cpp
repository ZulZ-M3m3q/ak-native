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

// Function: sub_00174610
// Address: 0x174610 - 0x174678
void sub_00174610_0x174610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174610_0x174610");
#endif

    switch (ctx->pc) {
        case 0x174648u: goto label_174648;
        case 0x174668u: goto label_174668;
        default: break;
    }

    ctx->pc = 0x174610u;

    // 0x174610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174614: 0x30af00ff  andi        $t7, $a1, 0xFF
    ctx->pc = 0x174614u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x174618: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x17461c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x17461cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x174620: 0x30ce00ff  andi        $t6, $a2, 0xFF
    ctx->pc = 0x174620u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x174624: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x174624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x174628: 0x3c10003f  lui         $s0, 0x3F
    ctx->pc = 0x174628u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
    // 0x17462c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x17462cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174630: 0x2610ff90  addiu       $s0, $s0, -0x70
    ctx->pc = 0x174630u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967184));
    // 0x174634: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x174634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174638: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x174638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17463c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17463cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174640: 0xc05d356  jal         func_174D58
    ctx->pc = 0x174640u;
    SET_GPR_U32(ctx, 31, 0x174648u);
    ctx->pc = 0x174644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174640u;
    // 0x174644: 0x1c0382d  daddu       $a3, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174D58u, 0x174640u, 0x174648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174648u;
label_174648:
    // 0x174648: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x174648u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17464c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17464cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174650: 0x5e00005  bltz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x174650u;
    {
        const bool branch_taken_0x174650 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x174654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174650u;
        // 0x174654: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174650) {
            ctx->pc = 0x174668u;
            goto label_174668;
        }
    }
    ctx->pc = 0x174658u;
    // 0x174658: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174658u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17465c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17465cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x174660: 0x805d436  j           func_1750D8
    ctx->pc = 0x174660u;
    ctx->pc = 0x174664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174660u;
    // 0x174664: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1750D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1750D8u, 0x174660u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x174668u;
label_174668:
    // 0x174668: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174668u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17466c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17466cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x174670: 0x3e00008  jr          $ra
    ctx->pc = 0x174670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174670u;
        // 0x174674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174678u;
}
