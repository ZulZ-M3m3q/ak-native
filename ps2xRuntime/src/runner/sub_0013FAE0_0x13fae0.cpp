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

// Function: sub_0013FAE0
// Address: 0x13fae0 - 0x13fba0
void sub_0013FAE0_0x13fae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FAE0_0x13fae0");
#endif

    switch (ctx->pc) {
        case 0x13fb08u: goto label_13fb08;
        case 0x13fb0cu: goto label_13fb0c;
        case 0x13fb18u: goto label_13fb18;
        case 0x13fb3cu: goto label_13fb3c;
        case 0x13fb58u: goto label_13fb58;
        case 0x13fb74u: goto label_13fb74;
        default: break;
    }

    ctx->pc = 0x13fae0u;

    // 0x13fae0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13fae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13fae4: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13fae4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fae8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x13fae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x13faec: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x13faecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x13faf0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x13faf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x13faf4: 0x15c00008  bnez        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x13FAF4u;
    {
        const bool branch_taken_0x13faf4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FAF4u;
        // 0x13faf8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13faf4) {
            ctx->pc = 0x13FB18u;
            goto label_13fb18;
        }
    }
    ctx->pc = 0x13FAFCu;
    // 0x13fafc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13fafcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13fb00: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13FB00u;
    SET_GPR_U32(ctx, 31, 0x13FB08u);
    ctx->pc = 0x13FB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FB00u;
    // 0x13fb04: 0x2484f820  addiu       $a0, $a0, -0x7E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13FB00u, 0x13FB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FB08u;
label_13fb08:
    // 0x13fb08: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x13fb08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_13fb0c:
    // 0x13fb0c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x13fb0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13fb10: 0x3e00008  jr          $ra
    ctx->pc = 0x13FB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13FB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FB10u;
        // 0x13fb14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FB18u;
label_13fb18:
    // 0x13fb18: 0x30af00ff  andi        $t7, $a1, 0xFF
    ctx->pc = 0x13fb18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x13fb1c: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x13FB1Cu;
    {
        const bool branch_taken_0x13fb1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FB1Cu;
        // 0x13fb20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fb1c) {
            ctx->pc = 0x13FB50u;
            goto label_13fb50;
        }
    }
    ctx->pc = 0x13FB24u;
    // 0x13fb24: 0x8dcf0188  lw          $t7, 0x188($t6)
    ctx->pc = 0x13fb24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 392)));
    // 0x13fb28: 0x19e00009  blez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x13FB28u;
    {
        const bool branch_taken_0x13fb28 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x13fb28) {
            ctx->pc = 0x13FB50u;
            goto label_13fb50;
        }
    }
    ctx->pc = 0x13FB30u;
    // 0x13fb30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13fb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fb34: 0xc060822  jal         func_182088
    ctx->pc = 0x13FB34u;
    SET_GPR_U32(ctx, 31, 0x13FB3Cu);
    ctx->pc = 0x13FB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FB34u;
    // 0x13fb38: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182088u, 0x13FB34u, 0x13FB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FB3Cu;
label_13fb3c:
    // 0x13fb3c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13FB3Cu;
    {
        const bool branch_taken_0x13fb3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FB3Cu;
        // 0x13fb40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fb3c) {
            ctx->pc = 0x13FB50u;
            goto label_13fb50;
        }
    }
    ctx->pc = 0x13FB44u;
    // 0x13fb44: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x13fb44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13fb48: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13fb48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fb4c: 0xadee0184  sw          $t6, 0x184($t7)
    ctx->pc = 0x13fb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 388), GPR_U32(ctx, 14));
label_13fb50:
    // 0x13fb50: 0xc060834  jal         func_1820D0
    ctx->pc = 0x13FB50u;
    SET_GPR_U32(ctx, 31, 0x13FB58u);
    ctx->pc = 0x13FB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FB50u;
    // 0x13fb54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1820D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1820D0u, 0x13FB50u, 0x13FB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FB58u;
label_13fb58:
    // 0x13fb58: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13fb58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fb5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13fb5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fb60: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x13fb60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x13fb64: 0xade00188  sw          $zero, 0x188($t7)
    ctx->pc = 0x13fb64u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 392), GPR_U32(ctx, 0));
    // 0x13fb68: 0x8f848c08  lw          $a0, -0x73F8($gp)
    ctx->pc = 0x13fb68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fb6c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x13FB6Cu;
    SET_GPR_U32(ctx, 31, 0x13FB74u);
    ctx->pc = 0x13FB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FB6Cu;
    // 0x13fb70: 0x2484019c  addiu       $a0, $a0, 0x19C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x13FB6Cu, 0x13FB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FB74u;
label_13fb74:
    // 0x13fb74: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x13FB74u;
    {
        const bool branch_taken_0x13fb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FB74u;
        // 0x13fb78: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fb74) {
            ctx->pc = 0x13FB0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fb0c;
        }
    }
    ctx->pc = 0x13FB7Cu;
    // 0x13fb7c: 0x0  nop
    ctx->pc = 0x13fb7cu;
    // NOP
    // 0x13fb80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13fb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13fb84: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13fb84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fb88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13fb88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13fb8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13fb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fb90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13fb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13fb94: 0x8060aa6  j           func_182A98
    ctx->pc = 0x13FB94u;
    ctx->pc = 0x13FB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FB94u;
    // 0x13fb98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182A98u, 0x13FB94u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13FB9Cu;
    // 0x13fb9c: 0x0  nop
    ctx->pc = 0x13fb9cu;
    // NOP
    ctx->pc = 0x13fba0u;
}
