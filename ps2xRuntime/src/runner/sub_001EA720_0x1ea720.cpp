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

// Function: sub_001EA720
// Address: 0x1ea720 - 0x1ea7a0
void sub_001EA720_0x1ea720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA720_0x1ea720");
#endif

    switch (ctx->pc) {
        case 0x1ea754u: goto label_1ea754;
        case 0x1ea75cu: goto label_1ea75c;
        case 0x1ea774u: goto label_1ea774;
        case 0x1ea784u: goto label_1ea784;
        case 0x1ea798u: goto label_1ea798;
        default: break;
    }

    ctx->pc = 0x1ea720u;

    // 0x1ea720: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ea720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ea724: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ea724u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ea728: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1ea728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1ea72c: 0x25ef9958  addiu       $t7, $t7, -0x66A8
    ctx->pc = 0x1ea72cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941016));
    // 0x1ea730: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1ea730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1ea734: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ea734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea738: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1ea738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1ea73c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ea73cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea740: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ea740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1ea744: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1ea744u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1ea748: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1ea748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ea74c: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EA74Cu;
    SET_GPR_U32(ctx, 31, 0x1EA754u);
    ctx->pc = 0x1EA750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA74Cu;
    // 0x1ea750: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EA74Cu, 0x1EA754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA754u;
label_1ea754:
    // 0x1ea754: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EA754u;
    SET_GPR_U32(ctx, 31, 0x1EA75Cu);
    ctx->pc = 0x1EA758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA754u;
    // 0x1ea758: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EA754u, 0x1EA75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA75Cu;
label_1ea75c:
    // 0x1ea75c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ea75cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea760: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1ea760u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ea764: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1ea764u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea768: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ea768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ea76c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA76Cu;
        // 0x1ea770: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA774u;
label_1ea774:
    // 0x1ea774: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ea774u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea778: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ea778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea77c: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EA77Cu;
    SET_GPR_U32(ctx, 31, 0x1EA784u);
    ctx->pc = 0x1EA780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA77Cu;
    // 0x1ea780: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EA77Cu, 0x1EA784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA784u;
label_1ea784:
    // 0x1ea784: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ea784u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ea788: 0x120f0003  beq         $s0, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA788u;
    {
        const bool branch_taken_0x1ea788 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ea788) {
            ctx->pc = 0x1EA798u;
            goto label_1ea798;
        }
    }
    ctx->pc = 0x1EA790u;
    // 0x1ea790: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA790u;
    SET_GPR_U32(ctx, 31, 0x1EA798u);
    ctx->pc = 0x1EA794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA790u;
    // 0x1ea794: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA790u, 0x1EA798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA798u;
label_1ea798:
    // 0x1ea798: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x1EA798u;
    SET_GPR_U32(ctx, 31, 0x1EA7A0u);
    ctx->pc = 0x1EA79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA798u;
    // 0x1ea79c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1EA798u, 0x1EA7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA7A0u;
}
