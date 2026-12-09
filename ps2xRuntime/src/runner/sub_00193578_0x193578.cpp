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

// Function: sub_00193578
// Address: 0x193578 - 0x1935f8
void sub_00193578_0x193578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193578_0x193578");
#endif

    switch (ctx->pc) {
        case 0x193578u: goto label_193578;
        case 0x19357cu: goto label_19357c;
        case 0x193580u: goto label_193580;
        case 0x193584u: goto label_193584;
        case 0x193588u: goto label_193588;
        case 0x19358cu: goto label_19358c;
        case 0x193590u: goto label_193590;
        case 0x193594u: goto label_193594;
        case 0x193598u: goto label_193598;
        case 0x19359cu: goto label_19359c;
        case 0x1935a0u: goto label_1935a0;
        case 0x1935a4u: goto label_1935a4;
        case 0x1935a8u: goto label_1935a8;
        case 0x1935acu: goto label_1935ac;
        case 0x1935b0u: goto label_1935b0;
        case 0x1935b4u: goto label_1935b4;
        case 0x1935b8u: goto label_1935b8;
        case 0x1935bcu: goto label_1935bc;
        case 0x1935c0u: goto label_1935c0;
        case 0x1935c4u: goto label_1935c4;
        case 0x1935c8u: goto label_1935c8;
        case 0x1935ccu: goto label_1935cc;
        case 0x1935d0u: goto label_1935d0;
        case 0x1935d4u: goto label_1935d4;
        case 0x1935d8u: goto label_1935d8;
        case 0x1935dcu: goto label_1935dc;
        case 0x1935e0u: goto label_1935e0;
        case 0x1935e4u: goto label_1935e4;
        case 0x1935e8u: goto label_1935e8;
        case 0x1935ecu: goto label_1935ec;
        case 0x1935f0u: goto label_1935f0;
        case 0x1935f4u: goto label_1935f4;
        default: break;
    }

    ctx->pc = 0x193578u;

label_193578:
    // 0x193578: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x193578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19357c:
    // 0x19357c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x19357cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_193580:
    // 0x193580: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x193580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_193584:
    // 0x193584: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x193584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_193588:
    // 0x193588: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19358c:
    // 0x19358c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x19358cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_193590:
    // 0x193590: 0xc0660b2  jal         func_1982C8
label_193594:
    if (ctx->pc == 0x193594u) {
        ctx->pc = 0x193594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193590u;
        // 0x193594: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193598u;
        goto label_193598;
    }
    ctx->pc = 0x193590u;
    SET_GPR_U32(ctx, 31, 0x193598u);
    ctx->pc = 0x193594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193590u;
    // 0x193594: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x193590u, 0x193598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193598u;
label_193598:
    // 0x193598: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x193598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19359c:
    // 0x19359c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19359cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1935a0:
    // 0x1935a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1935a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1935a4:
    // 0x1935a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1935a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1935a8:
    // 0x1935a8: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x1935a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1935ac:
    // 0x1935ac: 0x40f809  jalr        $v0
label_1935b0:
    if (ctx->pc == 0x1935B0u) {
        ctx->pc = 0x1935B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935ACu;
        // 0x1935b0: 0x2405fff0  addiu       $a1, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1935B4u;
        goto label_1935b4;
    }
    ctx->pc = 0x1935ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1935B4u);
        ctx->pc = 0x1935B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935ACu;
        // 0x1935b0: 0x2405fff0  addiu       $a1, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1935ACu, 0x1935B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1935B4u;
label_1935b4:
    // 0x1935b4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1935b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1935b8:
    // 0x1935b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1935b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1935bc:
    // 0x1935bc: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1935bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_1935c0:
    // 0x1935c0: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x1935c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1935c4:
    // 0x1935c4: 0x40f809  jalr        $v0
label_1935c8:
    if (ctx->pc == 0x1935C8u) {
        ctx->pc = 0x1935C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935C4u;
        // 0x1935c8: 0x2405fff1  addiu       $a1, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1935CCu;
        goto label_1935cc;
    }
    ctx->pc = 0x1935C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1935CCu);
        ctx->pc = 0x1935C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935C4u;
        // 0x1935c8: 0x2405fff1  addiu       $a1, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1935C4u, 0x1935CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1935CCu;
label_1935cc:
    // 0x1935cc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1935ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1935d0:
    // 0x1935d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1935d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1935d4:
    // 0x1935d4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1935d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1935d8:
    // 0x1935d8: 0xc064d7e  jal         func_1935F8
label_1935dc:
    if (ctx->pc == 0x1935DCu) {
        ctx->pc = 0x1935DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935D8u;
        // 0x1935dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1935E0u;
        goto label_1935e0;
    }
    ctx->pc = 0x1935D8u;
    SET_GPR_U32(ctx, 31, 0x1935E0u);
    ctx->pc = 0x1935DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1935D8u;
    // 0x1935dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1935F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1935F8u, 0x1935D8u, 0x1935E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1935E0u;
label_1935e0:
    // 0x1935e0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1935e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1935e4:
    // 0x1935e4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1935e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1935e8:
    // 0x1935e8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1935e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1935ec:
    // 0x1935ec: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1935ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1935f0:
    // 0x1935f0: 0x3e00008  jr          $ra
label_1935f4:
    if (ctx->pc == 0x1935F4u) {
        ctx->pc = 0x1935F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935F0u;
        // 0x1935f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1935F8u;
        goto label_fallthrough_0x1935f0;
    }
    ctx->pc = 0x1935F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1935F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935F0u;
        // 0x1935f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1935F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1935f0:
    ctx->pc = 0x1935F8u;
}
