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

// Function: sub_0025CE40
// Address: 0x25ce40 - 0x25cee8
void sub_0025CE40_0x25ce40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CE40_0x25ce40");
#endif

    switch (ctx->pc) {
        case 0x25ce68u: goto label_25ce68;
        case 0x25ce70u: goto label_25ce70;
        case 0x25ce88u: goto label_25ce88;
        case 0x25ce94u: goto label_25ce94;
        case 0x25ce9cu: goto label_25ce9c;
        case 0x25cea8u: goto label_25cea8;
        default: break;
    }

    ctx->pc = 0x25ce40u;

    // 0x25ce40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25ce40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25ce44: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25ce44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25ce48: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25ce48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25ce4c: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x25ce4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x25ce50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25ce50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25ce54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25ce54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25ce58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25ce5c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25ce5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25ce60: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25CE60u;
    SET_GPR_U32(ctx, 31, 0x25CE68u);
    ctx->pc = 0x25CE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE60u;
    // 0x25ce64: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25CE60u, 0x25CE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE68u;
label_25ce68:
    // 0x25ce68: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25CE68u;
    SET_GPR_U32(ctx, 31, 0x25CE70u);
    ctx->pc = 0x25CE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE68u;
    // 0x25ce6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25CE68u, 0x25CE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE70u;
label_25ce70:
    // 0x25ce70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25ce70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25ce74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ce78: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25ce78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25ce7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25ce7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ce80: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x25CE80u;
    ctx->pc = 0x25CE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE80u;
    // 0x25ce84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x25CE88u;
label_25ce88:
    // 0x25ce88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25ce88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce8c: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25CE8Cu;
    SET_GPR_U32(ctx, 31, 0x25CE94u);
    ctx->pc = 0x25CE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE8Cu;
    // 0x25ce90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25CE8Cu, 0x25CE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE94u;
label_25ce94:
    // 0x25ce94: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25CE94u;
    SET_GPR_U32(ctx, 31, 0x25CE9Cu);
    ctx->pc = 0x25CE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE94u;
    // 0x25ce98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25CE94u, 0x25CE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE9Cu;
label_25ce9c:
    // 0x25ce9c: 0x0  nop
    ctx->pc = 0x25ce9cu;
    // NOP
    // 0x25cea0: 0x3e00008  jr          $ra
    ctx->pc = 0x25CEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CEA0u;
        // 0x25cea4: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CEA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CEA8u;
label_25cea8:
    // 0x25cea8: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25cea8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25ceac: 0x3e00008  jr          $ra
    ctx->pc = 0x25CEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CEACu;
        // 0x25ceb0: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CEB4u;
    // 0x25ceb4: 0x0  nop
    ctx->pc = 0x25ceb4u;
    // NOP
    // 0x25ceb8: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25ceb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25cebc: 0x3e00008  jr          $ra
    ctx->pc = 0x25CEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CEBCu;
        // 0x25cec0: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CEC4u;
    // 0x25cec4: 0x0  nop
    ctx->pc = 0x25cec4u;
    // NOP
    // 0x25cec8: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25cec8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25cecc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x25ceccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25ced0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x25ced0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x25ced4: 0x3e00008  jr          $ra
    ctx->pc = 0x25CED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CED4u;
        // 0x25ced8: 0x4f1021  addu        $v0, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CEDCu;
    // 0x25cedc: 0x0  nop
    ctx->pc = 0x25cedcu;
    // NOP
    // 0x25cee0: 0x3e00008  jr          $ra
    ctx->pc = 0x25CEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CEE0u;
        // 0x25cee4: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CEE8u;
}
