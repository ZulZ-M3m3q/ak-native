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

// Function: sub_001EA6A0
// Address: 0x1ea6a0 - 0x1ea720
void sub_001EA6A0_0x1ea6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA6A0_0x1ea6a0");
#endif

    switch (ctx->pc) {
        case 0x1ea6d4u: goto label_1ea6d4;
        case 0x1ea6dcu: goto label_1ea6dc;
        case 0x1ea6f4u: goto label_1ea6f4;
        case 0x1ea704u: goto label_1ea704;
        case 0x1ea718u: goto label_1ea718;
        default: break;
    }

    ctx->pc = 0x1ea6a0u;

    // 0x1ea6a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ea6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ea6a4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ea6a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ea6a8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1ea6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1ea6ac: 0x25ef9958  addiu       $t7, $t7, -0x66A8
    ctx->pc = 0x1ea6acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941016));
    // 0x1ea6b0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1ea6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1ea6b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ea6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea6b8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1ea6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1ea6bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ea6bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea6c0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ea6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1ea6c4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1ea6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1ea6c8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1ea6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ea6cc: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EA6CCu;
    SET_GPR_U32(ctx, 31, 0x1EA6D4u);
    ctx->pc = 0x1EA6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA6CCu;
    // 0x1ea6d0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EA6CCu, 0x1EA6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA6D4u;
label_1ea6d4:
    // 0x1ea6d4: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EA6D4u;
    SET_GPR_U32(ctx, 31, 0x1EA6DCu);
    ctx->pc = 0x1EA6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA6D4u;
    // 0x1ea6d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EA6D4u, 0x1EA6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA6DCu;
label_1ea6dc:
    // 0x1ea6dc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ea6dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea6e0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1ea6e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ea6e4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1ea6e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea6e8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ea6e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ea6ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA6ECu;
        // 0x1ea6f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA6F4u;
label_1ea6f4:
    // 0x1ea6f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ea6f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea6f8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ea6f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea6fc: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EA6FCu;
    SET_GPR_U32(ctx, 31, 0x1EA704u);
    ctx->pc = 0x1EA700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA6FCu;
    // 0x1ea700: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EA6FCu, 0x1EA704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA704u;
label_1ea704:
    // 0x1ea704: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ea704u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ea708: 0x120f0003  beq         $s0, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA708u;
    {
        const bool branch_taken_0x1ea708 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ea708) {
            ctx->pc = 0x1EA718u;
            goto label_1ea718;
        }
    }
    ctx->pc = 0x1EA710u;
    // 0x1ea710: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA710u;
    SET_GPR_U32(ctx, 31, 0x1EA718u);
    ctx->pc = 0x1EA714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA710u;
    // 0x1ea714: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA710u, 0x1EA718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA718u;
label_1ea718:
    // 0x1ea718: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x1EA718u;
    SET_GPR_U32(ctx, 31, 0x1EA720u);
    ctx->pc = 0x1EA71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA718u;
    // 0x1ea71c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1EA718u, 0x1EA720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA720u;
}
