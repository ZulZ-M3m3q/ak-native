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

// Function: sub_00261080
// Address: 0x261080 - 0x261128
void sub_00261080_0x261080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261080_0x261080");
#endif

    switch (ctx->pc) {
        case 0x261080u: goto label_261080;
        case 0x261084u: goto label_261084;
        case 0x261088u: goto label_261088;
        case 0x26108cu: goto label_26108c;
        case 0x261090u: goto label_261090;
        case 0x261094u: goto label_261094;
        case 0x261098u: goto label_261098;
        case 0x26109cu: goto label_26109c;
        case 0x2610a0u: goto label_2610a0;
        case 0x2610a4u: goto label_2610a4;
        case 0x2610a8u: goto label_2610a8;
        case 0x2610acu: goto label_2610ac;
        case 0x2610b0u: goto label_2610b0;
        case 0x2610b4u: goto label_2610b4;
        case 0x2610b8u: goto label_2610b8;
        case 0x2610bcu: goto label_2610bc;
        case 0x2610c0u: goto label_2610c0;
        case 0x2610c4u: goto label_2610c4;
        case 0x2610c8u: goto label_2610c8;
        case 0x2610ccu: goto label_2610cc;
        case 0x2610d0u: goto label_2610d0;
        case 0x2610d4u: goto label_2610d4;
        case 0x2610d8u: goto label_2610d8;
        case 0x2610dcu: goto label_2610dc;
        case 0x2610e0u: goto label_2610e0;
        case 0x2610e4u: goto label_2610e4;
        case 0x2610e8u: goto label_2610e8;
        case 0x2610ecu: goto label_2610ec;
        case 0x2610f0u: goto label_2610f0;
        case 0x2610f4u: goto label_2610f4;
        case 0x2610f8u: goto label_2610f8;
        case 0x2610fcu: goto label_2610fc;
        case 0x261100u: goto label_261100;
        case 0x261104u: goto label_261104;
        case 0x261108u: goto label_261108;
        case 0x26110cu: goto label_26110c;
        case 0x261110u: goto label_261110;
        case 0x261114u: goto label_261114;
        case 0x261118u: goto label_261118;
        case 0x26111cu: goto label_26111c;
        case 0x261120u: goto label_261120;
        case 0x261124u: goto label_261124;
        default: break;
    }

    ctx->pc = 0x261080u;

label_261080:
    // 0x261080: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x261080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_261084:
    // 0x261084: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x261084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_261088:
    // 0x261088: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x261088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_26108c:
    // 0x26108c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x26108cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_261090:
    // 0x261090: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
label_261094:
    if (ctx->pc == 0x261094u) {
        ctx->pc = 0x261094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261090u;
        // 0x261094: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261098u;
        goto label_261098;
    }
    ctx->pc = 0x261090u;
    {
        const bool branch_taken_0x261090 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x261094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261090u;
        // 0x261094: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261090) {
            ctx->pc = 0x2610E0u;
            goto label_2610e0;
        }
    }
    ctx->pc = 0x261098u;
label_261098:
    // 0x261098: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
label_26109c:
    if (ctx->pc == 0x26109Cu) {
        ctx->pc = 0x26109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261098u;
        // 0x26109c: 0x2491004c  addiu       $s1, $a0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2610A0u;
        goto label_2610a0;
    }
    ctx->pc = 0x261098u;
    {
        const bool branch_taken_0x261098 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x26109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261098u;
        // 0x26109c: 0x2491004c  addiu       $s1, $a0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261098) {
            ctx->pc = 0x2610E0u;
            goto label_2610e0;
        }
    }
    ctx->pc = 0x2610A0u;
label_2610a0:
    // 0x2610a0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2610a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2610a4:
    // 0x2610a4: 0xc0936e0  jal         func_24DB80
label_2610a8:
    if (ctx->pc == 0x2610A8u) {
        ctx->pc = 0x2610A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610A4u;
        // 0x2610a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2610ACu;
        goto label_2610ac;
    }
    ctx->pc = 0x2610A4u;
    SET_GPR_U32(ctx, 31, 0x2610ACu);
    ctx->pc = 0x2610A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2610A4u;
    // 0x2610a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DB80u, 0x2610A4u, 0x2610ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2610ACu;
label_2610ac:
    // 0x2610ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2610acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2610b0:
    // 0x2610b0: 0xc093aa8  jal         func_24EAA0
label_2610b4:
    if (ctx->pc == 0x2610B4u) {
        ctx->pc = 0x2610B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610B0u;
        // 0x2610b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2610B8u;
        goto label_2610b8;
    }
    ctx->pc = 0x2610B0u;
    SET_GPR_U32(ctx, 31, 0x2610B8u);
    ctx->pc = 0x2610B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2610B0u;
    // 0x2610b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x2610B0u, 0x2610B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2610B8u;
label_2610b8:
    // 0x2610b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2610b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2610bc:
    // 0x2610bc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2610bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2610c0:
    // 0x2610c0: 0xc093508  jal         func_24D420
label_2610c4:
    if (ctx->pc == 0x2610C4u) {
        ctx->pc = 0x2610C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610C0u;
        // 0x2610c4: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2610C8u;
        goto label_2610c8;
    }
    ctx->pc = 0x2610C0u;
    SET_GPR_U32(ctx, 31, 0x2610C8u);
    ctx->pc = 0x2610C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2610C0u;
    // 0x2610c4: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2610C0u, 0x2610C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2610C8u;
label_2610c8:
    // 0x2610c8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2610c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2610cc:
    // 0x2610cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2610ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2610d0:
    // 0x2610d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2610d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2610d4:
    // 0x2610d4: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x2610d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_2610d8:
    // 0x2610d8: 0x40f809  jalr        $v0
label_2610dc:
    if (ctx->pc == 0x2610DCu) {
        ctx->pc = 0x2610DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610D8u;
        // 0x2610dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2610E0u;
        goto label_2610e0;
    }
    ctx->pc = 0x2610D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2610E0u);
        ctx->pc = 0x2610DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610D8u;
        // 0x2610dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2610D8u, 0x2610E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2610E0u;
label_2610e0:
    // 0x2610e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2610e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2610e4:
    // 0x2610e4: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x2610e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_2610e8:
    // 0x2610e8: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x2610e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2610ec:
    // 0x2610ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2610ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2610f0:
    // 0x2610f0: 0x3e00008  jr          $ra
label_2610f4:
    if (ctx->pc == 0x2610F4u) {
        ctx->pc = 0x2610F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610F0u;
        // 0x2610f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2610F8u;
        goto label_2610f8;
    }
    ctx->pc = 0x2610F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2610F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610F0u;
        // 0x2610f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2610F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2610F8u;
label_2610f8:
    // 0x2610f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2610f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2610fc:
    // 0x2610fc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2610fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_261100:
    // 0x261100: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x261100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_261104:
    // 0x261104: 0xc093508  jal         func_24D420
label_261108:
    if (ctx->pc == 0x261108u) {
        ctx->pc = 0x261108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261104u;
        // 0x261108: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26110Cu;
        goto label_26110c;
    }
    ctx->pc = 0x261104u;
    SET_GPR_U32(ctx, 31, 0x26110Cu);
    ctx->pc = 0x261108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261104u;
    // 0x261108: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x261104u, 0x26110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26110Cu;
label_26110c:
    // 0x26110c: 0x10000004  b           . + 4 + (0x4 << 2)
label_261110:
    if (ctx->pc == 0x261110u) {
        ctx->pc = 0x261114u;
        goto label_261114;
    }
    ctx->pc = 0x26110Cu;
    {
        const bool branch_taken_0x26110c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26110c) {
            ctx->pc = 0x261120u;
            goto label_261120;
        }
    }
    ctx->pc = 0x261114u;
label_261114:
    // 0x261114: 0xc07ae84  jal         func_1EBA10
label_261118:
    if (ctx->pc == 0x261118u) {
        ctx->pc = 0x26111Cu;
        goto label_26111c;
    }
    ctx->pc = 0x261114u;
    SET_GPR_U32(ctx, 31, 0x26111Cu);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x261114u, 0x26111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26111Cu;
label_26111c:
    // 0x26111c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26111cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_261120:
    // 0x261120: 0xc07e820  jal         func_1FA080
label_261124:
    if (ctx->pc == 0x261124u) {
        ctx->pc = 0x261124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261120u;
        // 0x261124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261128u;
        goto label_fallthrough_0x261120;
    }
    ctx->pc = 0x261120u;
    SET_GPR_U32(ctx, 31, 0x261128u);
    ctx->pc = 0x261124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261120u;
    // 0x261124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x261120u, 0x261128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_fallthrough_0x261120:
    ctx->pc = 0x261128u;
}
