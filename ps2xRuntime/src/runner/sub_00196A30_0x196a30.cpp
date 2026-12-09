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

// Function: sub_00196A30
// Address: 0x196a30 - 0x196ae8
void sub_00196A30_0x196a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196A30_0x196a30");
#endif

    switch (ctx->pc) {
        case 0x196a30u: goto label_196a30;
        case 0x196a34u: goto label_196a34;
        case 0x196a38u: goto label_196a38;
        case 0x196a3cu: goto label_196a3c;
        case 0x196a40u: goto label_196a40;
        case 0x196a44u: goto label_196a44;
        case 0x196a48u: goto label_196a48;
        case 0x196a4cu: goto label_196a4c;
        case 0x196a50u: goto label_196a50;
        case 0x196a54u: goto label_196a54;
        case 0x196a58u: goto label_196a58;
        case 0x196a5cu: goto label_196a5c;
        case 0x196a60u: goto label_196a60;
        case 0x196a64u: goto label_196a64;
        case 0x196a68u: goto label_196a68;
        case 0x196a6cu: goto label_196a6c;
        case 0x196a70u: goto label_196a70;
        case 0x196a74u: goto label_196a74;
        case 0x196a78u: goto label_196a78;
        case 0x196a7cu: goto label_196a7c;
        case 0x196a80u: goto label_196a80;
        case 0x196a84u: goto label_196a84;
        case 0x196a88u: goto label_196a88;
        case 0x196a8cu: goto label_196a8c;
        case 0x196a90u: goto label_196a90;
        case 0x196a94u: goto label_196a94;
        case 0x196a98u: goto label_196a98;
        case 0x196a9cu: goto label_196a9c;
        case 0x196aa0u: goto label_196aa0;
        case 0x196aa4u: goto label_196aa4;
        case 0x196aa8u: goto label_196aa8;
        case 0x196aacu: goto label_196aac;
        case 0x196ab0u: goto label_196ab0;
        case 0x196ab4u: goto label_196ab4;
        case 0x196ab8u: goto label_196ab8;
        case 0x196abcu: goto label_196abc;
        case 0x196ac0u: goto label_196ac0;
        case 0x196ac4u: goto label_196ac4;
        case 0x196ac8u: goto label_196ac8;
        case 0x196accu: goto label_196acc;
        case 0x196ad0u: goto label_196ad0;
        case 0x196ad4u: goto label_196ad4;
        case 0x196ad8u: goto label_196ad8;
        case 0x196adcu: goto label_196adc;
        case 0x196ae0u: goto label_196ae0;
        case 0x196ae4u: goto label_196ae4;
        default: break;
    }

    ctx->pc = 0x196a30u;

label_196a30:
    // 0x196a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_196a34:
    // 0x196a34: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x196a34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_196a38:
    // 0x196a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_196a3c:
    // 0x196a3c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x196a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_196a40:
    // 0x196a40: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x196a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196a44:
    // 0x196a44: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x196a44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_196a48:
    // 0x196a48: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x196a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_196a4c:
    // 0x196a4c: 0x8dc20034  lw          $v0, 0x34($t6)
    ctx->pc = 0x196a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_196a50:
    // 0x196a50: 0x40f809  jalr        $v0
label_196a54:
    if (ctx->pc == 0x196A54u) {
        ctx->pc = 0x196A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A50u;
        // 0x196a54: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196A58u;
        goto label_196a58;
    }
    ctx->pc = 0x196A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196A58u);
        ctx->pc = 0x196A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A50u;
        // 0x196a54: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196A50u, 0x196A58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196A58u;
label_196a58:
    // 0x196a58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196a5c:
    // 0x196a5c: 0x3e00008  jr          $ra
label_196a60:
    if (ctx->pc == 0x196A60u) {
        ctx->pc = 0x196A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A5Cu;
        // 0x196a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196A64u;
        goto label_196a64;
    }
    ctx->pc = 0x196A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A5Cu;
        // 0x196a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196A64u;
label_196a64:
    // 0x196a64: 0x0  nop
    ctx->pc = 0x196a64u;
    // NOP
label_196a68:
    // 0x196a68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_196a6c:
    // 0x196a6c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x196a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_196a70:
    // 0x196a70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_196a74:
    // 0x196a74: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x196a74u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196a78:
    // 0x196a78: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x196a78u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_196a7c:
    // 0x196a7c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x196a7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_196a80:
    // 0x196a80: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x196a80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_196a84:
    // 0x196a84: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x196a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_196a88:
    // 0x196a88: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x196a88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_196a8c:
    // 0x196a8c: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x196a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_196a90:
    // 0x196a90: 0x8dc20038  lw          $v0, 0x38($t6)
    ctx->pc = 0x196a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 56)));
label_196a94:
    // 0x196a94: 0x40f809  jalr        $v0
label_196a98:
    if (ctx->pc == 0x196A98u) {
        ctx->pc = 0x196A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A94u;
        // 0x196a98: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196A9Cu;
        goto label_196a9c;
    }
    ctx->pc = 0x196A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196A9Cu);
        ctx->pc = 0x196A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A94u;
        // 0x196a98: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196A94u, 0x196A9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196A9Cu;
label_196a9c:
    // 0x196a9c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x196a9cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_196aa0:
    // 0x196aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196aa4:
    // 0x196aa4: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x196aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_196aa8:
    // 0x196aa8: 0x3e00008  jr          $ra
label_196aac:
    if (ctx->pc == 0x196AACu) {
        ctx->pc = 0x196AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196AA8u;
        // 0x196aac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196AB0u;
        goto label_196ab0;
    }
    ctx->pc = 0x196AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196AA8u;
        // 0x196aac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196AB0u;
label_196ab0:
    // 0x196ab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_196ab4:
    // 0x196ab4: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x196ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_196ab8:
    // 0x196ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_196abc:
    // 0x196abc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x196abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196ac0:
    // 0x196ac0: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x196ac0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_196ac4:
    // 0x196ac4: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x196ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_196ac8:
    // 0x196ac8: 0x8dc2003c  lw          $v0, 0x3C($t6)
    ctx->pc = 0x196ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 60)));
label_196acc:
    // 0x196acc: 0x40f809  jalr        $v0
label_196ad0:
    if (ctx->pc == 0x196AD0u) {
        ctx->pc = 0x196AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196ACCu;
        // 0x196ad0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196AD4u;
        goto label_196ad4;
    }
    ctx->pc = 0x196ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196AD4u);
        ctx->pc = 0x196AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196ACCu;
        // 0x196ad0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196ACCu, 0x196AD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196AD4u;
label_196ad4:
    // 0x196ad4: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x196ad4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_196ad8:
    // 0x196ad8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196adc:
    // 0x196adc: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x196adcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_196ae0:
    // 0x196ae0: 0x3e00008  jr          $ra
label_196ae4:
    if (ctx->pc == 0x196AE4u) {
        ctx->pc = 0x196AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196AE0u;
        // 0x196ae4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196AE8u;
        goto label_fallthrough_0x196ae0;
    }
    ctx->pc = 0x196AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196AE0u;
        // 0x196ae4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x196ae0:
    ctx->pc = 0x196AE8u;
}
