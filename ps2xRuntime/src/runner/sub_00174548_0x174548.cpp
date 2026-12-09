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

// Function: sub_00174548
// Address: 0x174548 - 0x1745c0
void sub_00174548_0x174548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174548_0x174548");
#endif

    switch (ctx->pc) {
        case 0x174558u: goto label_174558;
        case 0x17458cu: goto label_17458c;
        default: break;
    }

    ctx->pc = 0x174548u;

    // 0x174548: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x174548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17454c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x17454cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x174550: 0x3e00008  jr          $ra
    ctx->pc = 0x174550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174550u;
        // 0x174554: 0x4f102a  slt         $v0, $v0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174558u;
label_174558:
    // 0x174558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x174558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17455c: 0x3c070017  lui         $a3, 0x17
    ctx->pc = 0x17455cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)23 << 16));
    // 0x174560: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x174560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x174564: 0x24e74548  addiu       $a3, $a3, 0x4548
    ctx->pc = 0x174564u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17736));
    // 0x174568: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x174568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x17456c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x17456cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174570: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x174570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x174574: 0x24900014  addiu       $s0, $a0, 0x14
    ctx->pc = 0x174574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x174578: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x174578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17457c: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x17457cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x174580: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x174580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x174584: 0xc0924aa  jal         func_2492A8
    ctx->pc = 0x174584u;
    SET_GPR_U32(ctx, 31, 0x17458Cu);
    ctx->pc = 0x174588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174584u;
    // 0x174588: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2492A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2492A8u, 0x174584u, 0x17458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17458Cu;
label_17458c:
    // 0x17458c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x17458cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x174590: 0x104f0004  beq         $v0, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x174590u;
    {
        const bool branch_taken_0x174590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x174594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174590u;
        // 0x174594: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174590) {
            ctx->pc = 0x1745A4u;
            goto label_1745a4;
        }
    }
    ctx->pc = 0x174598u;
    // 0x174598: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x174598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17459c: 0x51f10001  beql        $t7, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x17459Cu;
    {
        const bool branch_taken_0x17459c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        if (branch_taken_0x17459c) {
            ctx->pc = 0x1745A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17459Cu;
            // 0x1745a0: 0x8c4e0004  lw          $t6, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1745A4u;
            goto label_1745a4;
        }
    }
    ctx->pc = 0x1745A4u;
label_1745a4:
    // 0x1745a4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1745a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1745a8: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x1745a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1745ac: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1745acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1745b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1745b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1745b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1745B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1745B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1745B4u;
        // 0x1745b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1745B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1745BCu;
    // 0x1745bc: 0x0  nop
    ctx->pc = 0x1745bcu;
    // NOP
    ctx->pc = 0x1745c0u;
}
