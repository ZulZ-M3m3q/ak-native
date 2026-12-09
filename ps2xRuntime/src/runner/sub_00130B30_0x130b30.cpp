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

// Function: sub_00130B30
// Address: 0x130b30 - 0x130c80
void sub_00130B30_0x130b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130B30_0x130b30");
#endif

    switch (ctx->pc) {
        case 0x130b38u: goto label_130b38;
        case 0x130b68u: goto label_130b68;
        case 0x130b78u: goto label_130b78;
        case 0x130ba4u: goto label_130ba4;
        case 0x130bb4u: goto label_130bb4;
        case 0x130bc4u: goto label_130bc4;
        case 0x130bd4u: goto label_130bd4;
        case 0x130be4u: goto label_130be4;
        case 0x130bf4u: goto label_130bf4;
        case 0x130c04u: goto label_130c04;
        case 0x130c14u: goto label_130c14;
        case 0x130c24u: goto label_130c24;
        case 0x130c34u: goto label_130c34;
        case 0x130c44u: goto label_130c44;
        case 0x130c54u: goto label_130c54;
        default: break;
    }

    ctx->pc = 0x130b30u;

    // 0x130b30: 0x3e00008  jr          $ra
    ctx->pc = 0x130B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130B38u;
label_130b38:
    // 0x130b38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x130b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x130b3c: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x130b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x130b40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x130b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x130b44: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x130b44u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x130b48: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x130b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x130b4c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x130b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x130b50: 0x25d0a300  addiu       $s0, $t6, -0x5D00
    ctx->pc = 0x130b50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943488));
    // 0x130b54: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x130b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x130b58: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x130b58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130b5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x130b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x130b60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x130b60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130b64: 0x25f332a8  addiu       $s3, $t7, 0x32A8
    ctx->pc = 0x130b64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12968));
label_130b68:
    // 0x130b68: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x130b68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x130b6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130b70: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x130B70u;
    SET_GPR_U32(ctx, 31, 0x130B78u);
    ctx->pc = 0x130B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130B70u;
    // 0x130b74: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x130B70u, 0x130B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130B78u;
label_130b78:
    // 0x130b78: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x130b78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x130b7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x130b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130b80: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x130b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x130b84: 0x2e2e0004  sltiu       $t6, $s1, 0x4
    ctx->pc = 0x130b84u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x130b88: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x130b88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x130b8c: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x130B8Cu;
    {
        const bool branch_taken_0x130b8c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x130B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130B8Cu;
        // 0x130b90: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130b8c) {
            ctx->pc = 0x130B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130b68;
        }
    }
    ctx->pc = 0x130B94u;
    // 0x130b94: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130b94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130b98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130b9c: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x130B9Cu;
    SET_GPR_U32(ctx, 31, 0x130BA4u);
    ctx->pc = 0x130BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130B9Cu;
    // 0x130ba0: 0x24a50aa8  addiu       $a1, $a1, 0xAA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x130B9Cu, 0x130BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130BA4u;
label_130ba4:
    // 0x130ba4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130ba8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130bac: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x130BACu;
    SET_GPR_U32(ctx, 31, 0x130BB4u);
    ctx->pc = 0x130BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130BACu;
    // 0x130bb0: 0x24a50ab0  addiu       $a1, $a1, 0xAB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x130BACu, 0x130BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130BB4u;
label_130bb4:
    // 0x130bb4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130bb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130bbc: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x130BBCu;
    SET_GPR_U32(ctx, 31, 0x130BC4u);
    ctx->pc = 0x130BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130BBCu;
    // 0x130bc0: 0x24a50ab8  addiu       $a1, $a1, 0xAB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x130BBCu, 0x130BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130BC4u;
label_130bc4:
    // 0x130bc4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130bc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130bcc: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x130BCCu;
    SET_GPR_U32(ctx, 31, 0x130BD4u);
    ctx->pc = 0x130BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130BCCu;
    // 0x130bd0: 0x24a50af8  addiu       $a1, $a1, 0xAF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x130BCCu, 0x130BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130BD4u;
label_130bd4:
    // 0x130bd4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130bd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130bdc: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x130BDCu;
    SET_GPR_U32(ctx, 31, 0x130BE4u);
    ctx->pc = 0x130BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130BDCu;
    // 0x130be0: 0x24a50ad0  addiu       $a1, $a1, 0xAD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x130BDCu, 0x130BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130BE4u;
label_130be4:
    // 0x130be4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130be4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130be8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130bec: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x130BECu;
    SET_GPR_U32(ctx, 31, 0x130BF4u);
    ctx->pc = 0x130BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130BECu;
    // 0x130bf0: 0x24a50b28  addiu       $a1, $a1, 0xB28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x130BECu, 0x130BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130BF4u;
label_130bf4:
    // 0x130bf4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130bf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130bfc: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x130BFCu;
    SET_GPR_U32(ctx, 31, 0x130C04u);
    ctx->pc = 0x130C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130BFCu;
    // 0x130c00: 0x24a50b30  addiu       $a1, $a1, 0xB30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x130BFCu, 0x130C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C04u;
label_130c04:
    // 0x130c04: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130c08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130c0c: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x130C0Cu;
    SET_GPR_U32(ctx, 31, 0x130C14u);
    ctx->pc = 0x130C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C0Cu;
    // 0x130c10: 0x24a50ad8  addiu       $a1, $a1, 0xAD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x130C0Cu, 0x130C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C14u;
label_130c14:
    // 0x130c14: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130c14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130c18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130c1c: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x130C1Cu;
    SET_GPR_U32(ctx, 31, 0x130C24u);
    ctx->pc = 0x130C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C1Cu;
    // 0x130c20: 0x24a50ae0  addiu       $a1, $a1, 0xAE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x130C1Cu, 0x130C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C24u;
label_130c24:
    // 0x130c24: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130c24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130c28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130c2c: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x130C2Cu;
    SET_GPR_U32(ctx, 31, 0x130C34u);
    ctx->pc = 0x130C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C2Cu;
    // 0x130c30: 0x24a50ae8  addiu       $a1, $a1, 0xAE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x130C2Cu, 0x130C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C34u;
label_130c34:
    // 0x130c34: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130c34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130c38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130c3c: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x130C3Cu;
    SET_GPR_U32(ctx, 31, 0x130C44u);
    ctx->pc = 0x130C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C3Cu;
    // 0x130c40: 0x24a50af0  addiu       $a1, $a1, 0xAF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x130C3Cu, 0x130C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C44u;
label_130c44:
    // 0x130c44: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x130c44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x130c48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130c4c: 0xc05c996  jal         func_172658
    ctx->pc = 0x130C4Cu;
    SET_GPR_U32(ctx, 31, 0x130C54u);
    ctx->pc = 0x130C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C4Cu;
    // 0x130c50: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x130C4Cu, 0x130C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130C54u;
label_130c54:
    // 0x130c54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130c58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x130c58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130c5c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x130c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x130c60: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x130c60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x130c64: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x130c64u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130c68: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x130c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x130c6c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x130c6cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x130c70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x130c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x130c74: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x130C74u;
    ctx->pc = 0x130C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130C74u;
    // 0x130c78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x130C7Cu;
    // 0x130c7c: 0x0  nop
    ctx->pc = 0x130c7cu;
    // NOP
    ctx->pc = 0x130c80u;
}
