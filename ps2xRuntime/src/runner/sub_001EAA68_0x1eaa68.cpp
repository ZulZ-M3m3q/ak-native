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

// Function: sub_001EAA68
// Address: 0x1eaa68 - 0x1eaae8
void sub_001EAA68_0x1eaa68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAA68_0x1eaa68");
#endif

    switch (ctx->pc) {
        case 0x1eaa9cu: goto label_1eaa9c;
        case 0x1eaaa4u: goto label_1eaaa4;
        case 0x1eaabcu: goto label_1eaabc;
        case 0x1eaaccu: goto label_1eaacc;
        case 0x1eaae0u: goto label_1eaae0;
        default: break;
    }

    ctx->pc = 0x1eaa68u;

    // 0x1eaa68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1eaa68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1eaa6c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eaa6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eaa70: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1eaa70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1eaa74: 0x25ef9940  addiu       $t7, $t7, -0x66C0
    ctx->pc = 0x1eaa74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940992));
    // 0x1eaa78: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1eaa78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1eaa7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1eaa7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaa80: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1eaa80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1eaa84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eaa84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaa88: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1eaa88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1eaa8c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1eaa8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1eaa90: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1eaa90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1eaa94: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EAA94u;
    SET_GPR_U32(ctx, 31, 0x1EAA9Cu);
    ctx->pc = 0x1EAA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAA94u;
    // 0x1eaa98: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EAA94u, 0x1EAA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAA9Cu;
label_1eaa9c:
    // 0x1eaa9c: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EAA9Cu;
    SET_GPR_U32(ctx, 31, 0x1EAAA4u);
    ctx->pc = 0x1EAAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAA9Cu;
    // 0x1eaaa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EAA9Cu, 0x1EAAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAAA4u;
label_1eaaa4:
    // 0x1eaaa4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1eaaa4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eaaa8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1eaaa8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1eaaac: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1eaaacu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eaab0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1eaab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1eaab4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAAB4u;
        // 0x1eaab8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAABCu;
label_1eaabc:
    // 0x1eaabc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1eaabcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaac0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1eaac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaac4: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EAAC4u;
    SET_GPR_U32(ctx, 31, 0x1EAACCu);
    ctx->pc = 0x1EAAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAAC4u;
    // 0x1eaac8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EAAC4u, 0x1EAACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAACCu;
label_1eaacc:
    // 0x1eaacc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1eaaccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1eaad0: 0x120f0003  beq         $s0, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EAAD0u;
    {
        const bool branch_taken_0x1eaad0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        if (branch_taken_0x1eaad0) {
            ctx->pc = 0x1EAAE0u;
            goto label_1eaae0;
        }
    }
    ctx->pc = 0x1EAAD8u;
    // 0x1eaad8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EAAD8u;
    SET_GPR_U32(ctx, 31, 0x1EAAE0u);
    ctx->pc = 0x1EAADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAAD8u;
    // 0x1eaadc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EAAD8u, 0x1EAAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAAE0u;
label_1eaae0:
    // 0x1eaae0: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x1EAAE0u;
    SET_GPR_U32(ctx, 31, 0x1EAAE8u);
    ctx->pc = 0x1EAAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAAE0u;
    // 0x1eaae4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1EAAE0u, 0x1EAAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAAE8u;
}
