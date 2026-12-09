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

// Function: sub_001EAAE8
// Address: 0x1eaae8 - 0x1eab68
void sub_001EAAE8_0x1eaae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAAE8_0x1eaae8");
#endif

    switch (ctx->pc) {
        case 0x1eab1cu: goto label_1eab1c;
        case 0x1eab24u: goto label_1eab24;
        case 0x1eab3cu: goto label_1eab3c;
        case 0x1eab4cu: goto label_1eab4c;
        case 0x1eab60u: goto label_1eab60;
        default: break;
    }

    ctx->pc = 0x1eaae8u;

    // 0x1eaae8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1eaae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1eaaec: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eaaecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eaaf0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1eaaf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1eaaf4: 0x25ef9940  addiu       $t7, $t7, -0x66C0
    ctx->pc = 0x1eaaf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940992));
    // 0x1eaaf8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1eaaf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1eaafc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1eaafcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab00: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1eab00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1eab04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eab04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab08: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1eab08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1eab0c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1eab0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1eab10: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1eab10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1eab14: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EAB14u;
    SET_GPR_U32(ctx, 31, 0x1EAB1Cu);
    ctx->pc = 0x1EAB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAB14u;
    // 0x1eab18: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EAB14u, 0x1EAB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAB1Cu;
label_1eab1c:
    // 0x1eab1c: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EAB1Cu;
    SET_GPR_U32(ctx, 31, 0x1EAB24u);
    ctx->pc = 0x1EAB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAB1Cu;
    // 0x1eab20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EAB1Cu, 0x1EAB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAB24u;
label_1eab24:
    // 0x1eab24: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1eab24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eab28: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1eab28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1eab2c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1eab2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eab30: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1eab30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1eab34: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAB34u;
        // 0x1eab38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAB3Cu;
label_1eab3c:
    // 0x1eab3c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1eab3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1eab40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eab44: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EAB44u;
    SET_GPR_U32(ctx, 31, 0x1EAB4Cu);
    ctx->pc = 0x1EAB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAB44u;
    // 0x1eab48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EAB44u, 0x1EAB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAB4Cu;
label_1eab4c:
    // 0x1eab4c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1eab4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1eab50: 0x120f0003  beq         $s0, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EAB50u;
    {
        const bool branch_taken_0x1eab50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        if (branch_taken_0x1eab50) {
            ctx->pc = 0x1EAB60u;
            goto label_1eab60;
        }
    }
    ctx->pc = 0x1EAB58u;
    // 0x1eab58: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EAB58u;
    SET_GPR_U32(ctx, 31, 0x1EAB60u);
    ctx->pc = 0x1EAB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAB58u;
    // 0x1eab5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EAB58u, 0x1EAB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAB60u;
label_1eab60:
    // 0x1eab60: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x1EAB60u;
    SET_GPR_U32(ctx, 31, 0x1EAB68u);
    ctx->pc = 0x1EAB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAB60u;
    // 0x1eab64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1EAB60u, 0x1EAB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAB68u;
}
