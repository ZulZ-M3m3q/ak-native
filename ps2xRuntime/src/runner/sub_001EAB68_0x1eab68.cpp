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

// Function: sub_001EAB68
// Address: 0x1eab68 - 0x1eabf0
void sub_001EAB68_0x1eab68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAB68_0x1eab68");
#endif

    switch (ctx->pc) {
        case 0x1eab9cu: goto label_1eab9c;
        case 0x1eaba4u: goto label_1eaba4;
        case 0x1eabacu: goto label_1eabac;
        case 0x1eabc4u: goto label_1eabc4;
        case 0x1eabd4u: goto label_1eabd4;
        case 0x1eabe8u: goto label_1eabe8;
        default: break;
    }

    ctx->pc = 0x1eab68u;

    // 0x1eab68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1eab68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1eab6c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eab6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eab70: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1eab70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1eab74: 0x25ef9940  addiu       $t7, $t7, -0x66C0
    ctx->pc = 0x1eab74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940992));
    // 0x1eab78: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1eab78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1eab7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1eab7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab80: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1eab80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1eab84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eab84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab88: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1eab88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1eab8c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1eab8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1eab90: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1eab90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1eab94: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EAB94u;
    SET_GPR_U32(ctx, 31, 0x1EAB9Cu);
    ctx->pc = 0x1EAB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAB94u;
    // 0x1eab98: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EAB94u, 0x1EAB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAB9Cu;
label_1eab9c:
    // 0x1eab9c: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EAB9Cu;
    SET_GPR_U32(ctx, 31, 0x1EABA4u);
    ctx->pc = 0x1EABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAB9Cu;
    // 0x1eaba0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EAB9Cu, 0x1EABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EABA4u;
label_1eaba4:
    // 0x1eaba4: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EABA4u;
    SET_GPR_U32(ctx, 31, 0x1EABACu);
    ctx->pc = 0x1EABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EABA4u;
    // 0x1eaba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EABA4u, 0x1EABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EABACu;
label_1eabac:
    // 0x1eabac: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1eabacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eabb0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1eabb0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1eabb4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1eabb4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eabb8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1eabb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1eabbc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EABBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EABBCu;
        // 0x1eabc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EABBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EABC4u;
label_1eabc4:
    // 0x1eabc4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1eabc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eabc8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1eabc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eabcc: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EABCCu;
    SET_GPR_U32(ctx, 31, 0x1EABD4u);
    ctx->pc = 0x1EABD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EABCCu;
    // 0x1eabd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EABCCu, 0x1EABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EABD4u;
label_1eabd4:
    // 0x1eabd4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1eabd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1eabd8: 0x120f0003  beq         $s0, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EABD8u;
    {
        const bool branch_taken_0x1eabd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        if (branch_taken_0x1eabd8) {
            ctx->pc = 0x1EABE8u;
            goto label_1eabe8;
        }
    }
    ctx->pc = 0x1EABE0u;
    // 0x1eabe0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EABE0u;
    SET_GPR_U32(ctx, 31, 0x1EABE8u);
    ctx->pc = 0x1EABE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EABE0u;
    // 0x1eabe4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EABE0u, 0x1EABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EABE8u;
label_1eabe8:
    // 0x1eabe8: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x1EABE8u;
    SET_GPR_U32(ctx, 31, 0x1EABF0u);
    ctx->pc = 0x1EABECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EABE8u;
    // 0x1eabec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1EABE8u, 0x1EABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EABF0u;
}
