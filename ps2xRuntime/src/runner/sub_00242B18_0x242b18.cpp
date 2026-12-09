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

// Function: sub_00242B18
// Address: 0x242b18 - 0x242be0
void sub_00242B18_0x242b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242B18_0x242b18");
#endif

    switch (ctx->pc) {
        case 0x242b18u: goto label_242b18;
        case 0x242b1cu: goto label_242b1c;
        case 0x242b20u: goto label_242b20;
        case 0x242b24u: goto label_242b24;
        case 0x242b28u: goto label_242b28;
        case 0x242b2cu: goto label_242b2c;
        case 0x242b30u: goto label_242b30;
        case 0x242b34u: goto label_242b34;
        case 0x242b38u: goto label_242b38;
        case 0x242b3cu: goto label_242b3c;
        case 0x242b40u: goto label_242b40;
        case 0x242b44u: goto label_242b44;
        case 0x242b48u: goto label_242b48;
        case 0x242b4cu: goto label_242b4c;
        case 0x242b50u: goto label_242b50;
        case 0x242b54u: goto label_242b54;
        case 0x242b58u: goto label_242b58;
        case 0x242b5cu: goto label_242b5c;
        case 0x242b60u: goto label_242b60;
        case 0x242b64u: goto label_242b64;
        case 0x242b68u: goto label_242b68;
        case 0x242b6cu: goto label_242b6c;
        case 0x242b70u: goto label_242b70;
        case 0x242b74u: goto label_242b74;
        case 0x242b78u: goto label_242b78;
        case 0x242b7cu: goto label_242b7c;
        case 0x242b80u: goto label_242b80;
        case 0x242b84u: goto label_242b84;
        case 0x242b88u: goto label_242b88;
        case 0x242b8cu: goto label_242b8c;
        case 0x242b90u: goto label_242b90;
        case 0x242b94u: goto label_242b94;
        case 0x242b98u: goto label_242b98;
        case 0x242b9cu: goto label_242b9c;
        case 0x242ba0u: goto label_242ba0;
        case 0x242ba4u: goto label_242ba4;
        case 0x242ba8u: goto label_242ba8;
        case 0x242bacu: goto label_242bac;
        case 0x242bb0u: goto label_242bb0;
        case 0x242bb4u: goto label_242bb4;
        case 0x242bb8u: goto label_242bb8;
        case 0x242bbcu: goto label_242bbc;
        case 0x242bc0u: goto label_242bc0;
        case 0x242bc4u: goto label_242bc4;
        case 0x242bc8u: goto label_242bc8;
        case 0x242bccu: goto label_242bcc;
        case 0x242bd0u: goto label_242bd0;
        case 0x242bd4u: goto label_242bd4;
        case 0x242bd8u: goto label_242bd8;
        case 0x242bdcu: goto label_242bdc;
        default: break;
    }

    ctx->pc = 0x242b18u;

label_242b18:
    // 0x242b18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x242b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_242b1c:
    // 0x242b1c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x242b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_242b20:
    // 0x242b20: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x242b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_242b24:
    // 0x242b24: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x242b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_242b28:
    // 0x242b28: 0x24900020  addiu       $s0, $a0, 0x20
    ctx->pc = 0x242b28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_242b2c:
    // 0x242b2c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x242b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_242b30:
    // 0x242b30: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x242b30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_242b34:
    // 0x242b34: 0x908f000c  lbu         $t7, 0xC($a0)
    ctx->pc = 0x242b34u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_242b38:
    // 0x242b38: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
label_242b3c:
    if (ctx->pc == 0x242B3Cu) {
        ctx->pc = 0x242B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B38u;
        // 0x242b3c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242B40u;
        goto label_242b40;
    }
    ctx->pc = 0x242B38u;
    {
        const bool branch_taken_0x242b38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x242B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B38u;
        // 0x242b3c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242b38) {
            ctx->pc = 0x242B78u;
            goto label_242b78;
        }
    }
    ctx->pc = 0x242B40u;
label_242b40:
    // 0x242b40: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x242b40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_242b44:
    // 0x242b44: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x242b44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_242b48:
    // 0x242b48: 0xa08e000c  sb          $t6, 0xC($a0)
    ctx->pc = 0x242b48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 14));
label_242b4c:
    // 0x242b4c: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x242b4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_242b50:
    // 0x242b50: 0x15ed0019  bne         $t7, $t5, . + 4 + (0x19 << 2)
label_242b54:
    if (ctx->pc == 0x242B54u) {
        ctx->pc = 0x242B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B50u;
        // 0x242b54: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242B58u;
        goto label_242b58;
    }
    ctx->pc = 0x242B50u;
    {
        const bool branch_taken_0x242b50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x242B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B50u;
        // 0x242b54: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242b50) {
            ctx->pc = 0x242BB8u;
            goto label_242bb8;
        }
    }
    ctx->pc = 0x242B58u;
label_242b58:
    // 0x242b58: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x242b58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_242b5c:
    // 0x242b5c: 0xc08d516  jal         func_235458
label_242b60:
    if (ctx->pc == 0x242B60u) {
        ctx->pc = 0x242B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B5Cu;
        // 0x242b60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242B64u;
        goto label_242b64;
    }
    ctx->pc = 0x242B5Cu;
    SET_GPR_U32(ctx, 31, 0x242B64u);
    ctx->pc = 0x242B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242B5Cu;
    // 0x242b60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x242B5Cu, 0x242B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B64u;
label_242b64:
    // 0x242b64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x242b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_242b68:
    // 0x242b68: 0xc08d4f0  jal         func_2353C0
label_242b6c:
    if (ctx->pc == 0x242B6Cu) {
        ctx->pc = 0x242B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B68u;
        // 0x242b6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242B70u;
        goto label_242b70;
    }
    ctx->pc = 0x242B68u;
    SET_GPR_U32(ctx, 31, 0x242B70u);
    ctx->pc = 0x242B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242B68u;
    // 0x242b6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2353C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2353C0u, 0x242B68u, 0x242B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B70u;
label_242b70:
    // 0x242b70: 0xc08f056  jal         func_23C158
label_242b74:
    if (ctx->pc == 0x242B74u) {
        ctx->pc = 0x242B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B70u;
        // 0x242b74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242B78u;
        goto label_242b78;
    }
    ctx->pc = 0x242B70u;
    SET_GPR_U32(ctx, 31, 0x242B78u);
    ctx->pc = 0x242B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242B70u;
    // 0x242b74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x242B70u, 0x242B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B78u;
label_242b78:
    // 0x242b78: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x242b78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_242b7c:
    // 0x242b7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x242b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_242b80:
    // 0x242b80: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x242b80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_242b84:
    // 0x242b84: 0x1e0f809  jalr        $t7
label_242b88:
    if (ctx->pc == 0x242B88u) {
        ctx->pc = 0x242B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B84u;
        // 0x242b88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242B8Cu;
        goto label_242b8c;
    }
    ctx->pc = 0x242B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x242B8Cu);
        ctx->pc = 0x242B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B84u;
        // 0x242b88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242B84u, 0x242B8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242B8Cu;
label_242b8c:
    // 0x242b8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x242b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_242b90:
    // 0x242b90: 0xc08e694  jal         func_239A50
label_242b94:
    if (ctx->pc == 0x242B94u) {
        ctx->pc = 0x242B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B90u;
        // 0x242b94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242B98u;
        goto label_242b98;
    }
    ctx->pc = 0x242B90u;
    SET_GPR_U32(ctx, 31, 0x242B98u);
    ctx->pc = 0x242B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242B90u;
    // 0x242b94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239A50u, 0x242B90u, 0x242B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242B98u;
label_242b98:
    // 0x242b98: 0xc08f056  jal         func_23C158
label_242b9c:
    if (ctx->pc == 0x242B9Cu) {
        ctx->pc = 0x242B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242B98u;
        // 0x242b9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242BA0u;
        goto label_242ba0;
    }
    ctx->pc = 0x242B98u;
    SET_GPR_U32(ctx, 31, 0x242BA0u);
    ctx->pc = 0x242B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242B98u;
    // 0x242b9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x242B98u, 0x242BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242BA0u;
label_242ba0:
    // 0x242ba0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x242ba0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_242ba4:
    // 0x242ba4: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x242ba4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_242ba8:
    // 0x242ba8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x242ba8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_242bac:
    // 0x242bac: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x242bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_242bb0:
    // 0x242bb0: 0x3e00008  jr          $ra
label_242bb4:
    if (ctx->pc == 0x242BB4u) {
        ctx->pc = 0x242BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242BB0u;
        // 0x242bb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242BB8u;
        goto label_242bb8;
    }
    ctx->pc = 0x242BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242BB0u;
        // 0x242bb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242BB8u;
label_242bb8:
    // 0x242bb8: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x242bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_242bbc:
    // 0x242bbc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x242bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_242bc0:
    // 0x242bc0: 0xc05af28  jal         func_16BCA0
label_242bc4:
    if (ctx->pc == 0x242BC4u) {
        ctx->pc = 0x242BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242BC0u;
        // 0x242bc4: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242BC8u;
        goto label_242bc8;
    }
    ctx->pc = 0x242BC0u;
    SET_GPR_U32(ctx, 31, 0x242BC8u);
    ctx->pc = 0x242BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242BC0u;
    // 0x242bc4: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x242BC0u, 0x242BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242BC8u;
label_242bc8:
    // 0x242bc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x242bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_242bcc:
    // 0x242bcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x242bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_242bd0:
    // 0x242bd0: 0xc08d2a2  jal         func_234A88
label_242bd4:
    if (ctx->pc == 0x242BD4u) {
        ctx->pc = 0x242BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242BD0u;
        // 0x242bd4: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242BD8u;
        goto label_242bd8;
    }
    ctx->pc = 0x242BD0u;
    SET_GPR_U32(ctx, 31, 0x242BD8u);
    ctx->pc = 0x242BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242BD0u;
    // 0x242bd4: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x242BD0u, 0x242BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242BD8u;
label_242bd8:
    // 0x242bd8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_242bdc:
    if (ctx->pc == 0x242BDCu) {
        ctx->pc = 0x242BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242BD8u;
        // 0x242bdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242BE0u;
        goto label_fallthrough_0x242bd8;
    }
    ctx->pc = 0x242BD8u;
    {
        const bool branch_taken_0x242bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242BD8u;
        // 0x242bdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242bd8) {
            ctx->pc = 0x242B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242b68;
        }
    }
label_fallthrough_0x242bd8:
    ctx->pc = 0x242BE0u;
}
