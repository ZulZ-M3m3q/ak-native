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

// Function: sub_001EA7A0
// Address: 0x1ea7a0 - 0x1ea828
void sub_001EA7A0_0x1ea7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA7A0_0x1ea7a0");
#endif

    switch (ctx->pc) {
        case 0x1ea7d4u: goto label_1ea7d4;
        case 0x1ea7dcu: goto label_1ea7dc;
        case 0x1ea7e4u: goto label_1ea7e4;
        case 0x1ea7fcu: goto label_1ea7fc;
        case 0x1ea80cu: goto label_1ea80c;
        case 0x1ea820u: goto label_1ea820;
        default: break;
    }

    ctx->pc = 0x1ea7a0u;

    // 0x1ea7a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ea7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ea7a4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ea7a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ea7a8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1ea7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1ea7ac: 0x25ef9958  addiu       $t7, $t7, -0x66A8
    ctx->pc = 0x1ea7acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941016));
    // 0x1ea7b0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1ea7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1ea7b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ea7b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea7b8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1ea7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1ea7bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ea7bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea7c0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ea7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1ea7c4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1ea7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1ea7c8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1ea7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ea7cc: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EA7CCu;
    SET_GPR_U32(ctx, 31, 0x1EA7D4u);
    ctx->pc = 0x1EA7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA7CCu;
    // 0x1ea7d0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EA7CCu, 0x1EA7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA7D4u;
label_1ea7d4:
    // 0x1ea7d4: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EA7D4u;
    SET_GPR_U32(ctx, 31, 0x1EA7DCu);
    ctx->pc = 0x1EA7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA7D4u;
    // 0x1ea7d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EA7D4u, 0x1EA7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA7DCu;
label_1ea7dc:
    // 0x1ea7dc: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EA7DCu;
    SET_GPR_U32(ctx, 31, 0x1EA7E4u);
    ctx->pc = 0x1EA7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA7DCu;
    // 0x1ea7e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EA7DCu, 0x1EA7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA7E4u;
label_1ea7e4:
    // 0x1ea7e4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ea7e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea7e8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1ea7e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ea7ec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1ea7ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea7f0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ea7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ea7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA7F4u;
        // 0x1ea7f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA7FCu;
label_1ea7fc:
    // 0x1ea7fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ea7fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea800: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ea800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea804: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EA804u;
    SET_GPR_U32(ctx, 31, 0x1EA80Cu);
    ctx->pc = 0x1EA808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA804u;
    // 0x1ea808: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EA804u, 0x1EA80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA80Cu;
label_1ea80c:
    // 0x1ea80c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ea80cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ea810: 0x120f0003  beq         $s0, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA810u;
    {
        const bool branch_taken_0x1ea810 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ea810) {
            ctx->pc = 0x1EA820u;
            goto label_1ea820;
        }
    }
    ctx->pc = 0x1EA818u;
    // 0x1ea818: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA818u;
    SET_GPR_U32(ctx, 31, 0x1EA820u);
    ctx->pc = 0x1EA81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA818u;
    // 0x1ea81c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA818u, 0x1EA820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA820u;
label_1ea820:
    // 0x1ea820: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x1EA820u;
    SET_GPR_U32(ctx, 31, 0x1EA828u);
    ctx->pc = 0x1EA824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA820u;
    // 0x1ea824: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1EA820u, 0x1EA828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA828u;
}
