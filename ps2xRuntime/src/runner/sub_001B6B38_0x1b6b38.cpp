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

// Function: sub_001B6B38
// Address: 0x1b6b38 - 0x1b6cc0
void sub_001B6B38_0x1b6b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6B38_0x1b6b38");
#endif

    switch (ctx->pc) {
        case 0x1b6b38u: goto label_1b6b38;
        case 0x1b6b3cu: goto label_1b6b3c;
        case 0x1b6b40u: goto label_1b6b40;
        case 0x1b6b44u: goto label_1b6b44;
        case 0x1b6b48u: goto label_1b6b48;
        case 0x1b6b4cu: goto label_1b6b4c;
        case 0x1b6b50u: goto label_1b6b50;
        case 0x1b6b54u: goto label_1b6b54;
        case 0x1b6b58u: goto label_1b6b58;
        case 0x1b6b5cu: goto label_1b6b5c;
        case 0x1b6b60u: goto label_1b6b60;
        case 0x1b6b64u: goto label_1b6b64;
        case 0x1b6b68u: goto label_1b6b68;
        case 0x1b6b6cu: goto label_1b6b6c;
        case 0x1b6b70u: goto label_1b6b70;
        case 0x1b6b74u: goto label_1b6b74;
        case 0x1b6b78u: goto label_1b6b78;
        case 0x1b6b7cu: goto label_1b6b7c;
        case 0x1b6b80u: goto label_1b6b80;
        case 0x1b6b84u: goto label_1b6b84;
        case 0x1b6b88u: goto label_1b6b88;
        case 0x1b6b8cu: goto label_1b6b8c;
        case 0x1b6b90u: goto label_1b6b90;
        case 0x1b6b94u: goto label_1b6b94;
        case 0x1b6b98u: goto label_1b6b98;
        case 0x1b6b9cu: goto label_1b6b9c;
        case 0x1b6ba0u: goto label_1b6ba0;
        case 0x1b6ba4u: goto label_1b6ba4;
        case 0x1b6ba8u: goto label_1b6ba8;
        case 0x1b6bacu: goto label_1b6bac;
        case 0x1b6bb0u: goto label_1b6bb0;
        case 0x1b6bb4u: goto label_1b6bb4;
        case 0x1b6bb8u: goto label_1b6bb8;
        case 0x1b6bbcu: goto label_1b6bbc;
        case 0x1b6bc0u: goto label_1b6bc0;
        case 0x1b6bc4u: goto label_1b6bc4;
        case 0x1b6bc8u: goto label_1b6bc8;
        case 0x1b6bccu: goto label_1b6bcc;
        case 0x1b6bd0u: goto label_1b6bd0;
        case 0x1b6bd4u: goto label_1b6bd4;
        case 0x1b6bd8u: goto label_1b6bd8;
        case 0x1b6bdcu: goto label_1b6bdc;
        case 0x1b6be0u: goto label_1b6be0;
        case 0x1b6be4u: goto label_1b6be4;
        case 0x1b6be8u: goto label_1b6be8;
        case 0x1b6becu: goto label_1b6bec;
        case 0x1b6bf0u: goto label_1b6bf0;
        case 0x1b6bf4u: goto label_1b6bf4;
        case 0x1b6bf8u: goto label_1b6bf8;
        case 0x1b6bfcu: goto label_1b6bfc;
        case 0x1b6c00u: goto label_1b6c00;
        case 0x1b6c04u: goto label_1b6c04;
        case 0x1b6c08u: goto label_1b6c08;
        case 0x1b6c0cu: goto label_1b6c0c;
        case 0x1b6c10u: goto label_1b6c10;
        case 0x1b6c14u: goto label_1b6c14;
        case 0x1b6c18u: goto label_1b6c18;
        case 0x1b6c1cu: goto label_1b6c1c;
        case 0x1b6c20u: goto label_1b6c20;
        case 0x1b6c24u: goto label_1b6c24;
        case 0x1b6c28u: goto label_1b6c28;
        case 0x1b6c2cu: goto label_1b6c2c;
        case 0x1b6c30u: goto label_1b6c30;
        case 0x1b6c34u: goto label_1b6c34;
        case 0x1b6c38u: goto label_1b6c38;
        case 0x1b6c3cu: goto label_1b6c3c;
        case 0x1b6c40u: goto label_1b6c40;
        case 0x1b6c44u: goto label_1b6c44;
        case 0x1b6c48u: goto label_1b6c48;
        case 0x1b6c4cu: goto label_1b6c4c;
        case 0x1b6c50u: goto label_1b6c50;
        case 0x1b6c54u: goto label_1b6c54;
        case 0x1b6c58u: goto label_1b6c58;
        case 0x1b6c5cu: goto label_1b6c5c;
        case 0x1b6c60u: goto label_1b6c60;
        case 0x1b6c64u: goto label_1b6c64;
        case 0x1b6c68u: goto label_1b6c68;
        case 0x1b6c6cu: goto label_1b6c6c;
        case 0x1b6c70u: goto label_1b6c70;
        case 0x1b6c74u: goto label_1b6c74;
        case 0x1b6c78u: goto label_1b6c78;
        case 0x1b6c7cu: goto label_1b6c7c;
        case 0x1b6c80u: goto label_1b6c80;
        case 0x1b6c84u: goto label_1b6c84;
        case 0x1b6c88u: goto label_1b6c88;
        case 0x1b6c8cu: goto label_1b6c8c;
        case 0x1b6c90u: goto label_1b6c90;
        case 0x1b6c94u: goto label_1b6c94;
        case 0x1b6c98u: goto label_1b6c98;
        case 0x1b6c9cu: goto label_1b6c9c;
        case 0x1b6ca0u: goto label_1b6ca0;
        case 0x1b6ca4u: goto label_1b6ca4;
        case 0x1b6ca8u: goto label_1b6ca8;
        case 0x1b6cacu: goto label_1b6cac;
        case 0x1b6cb0u: goto label_1b6cb0;
        case 0x1b6cb4u: goto label_1b6cb4;
        case 0x1b6cb8u: goto label_1b6cb8;
        case 0x1b6cbcu: goto label_1b6cbc;
        default: break;
    }

    ctx->pc = 0x1b6b38u;

label_1b6b38:
    // 0x1b6b38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b6b3c:
    // 0x1b6b3c: 0x2caf0007  sltiu       $t7, $a1, 0x7
    ctx->pc = 0x1b6b3cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_1b6b40:
    // 0x1b6b40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b6b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b6b44:
    // 0x1b6b44: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b6b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b6b48:
    // 0x1b6b48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b6b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1b6b4c:
    // 0x1b6b4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b6b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b6b50:
    // 0x1b6b50: 0x11e0004d  beqz        $t7, . + 4 + (0x4D << 2)
label_1b6b54:
    if (ctx->pc == 0x1B6B54u) {
        ctx->pc = 0x1B6B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6B50u;
        // 0x1b6b54: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6B58u;
        goto label_1b6b58;
    }
    ctx->pc = 0x1B6B50u;
    {
        const bool branch_taken_0x1b6b50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6B50u;
        // 0x1b6b54: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6b50) {
            ctx->pc = 0x1B6C88u;
            goto label_1b6c88;
        }
    }
    ctx->pc = 0x1B6B58u;
label_1b6b58:
    // 0x1b6b58: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1b6b58u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_1b6b5c:
    // 0x1b6b5c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x1b6b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1b6b60:
    // 0x1b6b60: 0x25ced404  addiu       $t6, $t6, -0x2BFC
    ctx->pc = 0x1b6b60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956036));
label_1b6b64:
    // 0x1b6b64: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b6b64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1b6b68:
    // 0x1b6b68: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1b6b68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1b6b6c:
    // 0x1b6b6c: 0x1a00008  jr          $t5
label_1b6b70:
    if (ctx->pc == 0x1B6B70u) {
        ctx->pc = 0x1B6B74u;
        goto label_1b6b74;
    }
    ctx->pc = 0x1B6B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B6B74u: goto label_1b6b74;
            case 0x1B6BC0u: goto label_1b6bc0;
            case 0x1B6BD4u: goto label_1b6bd4;
            case 0x1B6C10u: goto label_1b6c10;
            case 0x1B6C4Cu: goto label_1b6c4c;
            case 0x1B6C60u: goto label_1b6c60;
            case 0x1B6C74u: goto label_1b6c74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6B6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B6B74u;
label_1b6b74:
    // 0x1b6b74: 0xc06db4e  jal         func_1B6D38
label_1b6b78:
    if (ctx->pc == 0x1B6B78u) {
        ctx->pc = 0x1B6B7Cu;
        goto label_1b6b7c;
    }
    ctx->pc = 0x1B6B74u;
    SET_GPR_U32(ctx, 31, 0x1B6B7Cu);
    ctx->pc = 0x1B6D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D38u, 0x1B6B74u, 0x1B6B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6B7Cu;
label_1b6b7c:
    // 0x1b6b7c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b6b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_1b6b80:
    // 0x1b6b80: 0x25ef9078  addiu       $t7, $t7, -0x6F88
    ctx->pc = 0x1b6b80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938744));
label_1b6b84:
    // 0x1b6b84: 0x0  nop
    ctx->pc = 0x1b6b84u;
    // NOP
label_1b6b88:
    // 0x1b6b88: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b6b88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1b6b8c:
    // 0x1b6b8c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1b6b8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b6b90:
    // 0x1b6b90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b6b94:
    // 0x1b6b94: 0x9627000c  lhu         $a3, 0xC($s1)
    ctx->pc = 0x1b6b94u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1b6b98:
    // 0x1b6b98: 0x96250008  lhu         $a1, 0x8($s1)
    ctx->pc = 0x1b6b98u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
label_1b6b9c:
    // 0x1b6b9c: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1b6b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_1b6ba0:
    // 0x1b6ba0: 0x1e0f809  jalr        $t7
label_1b6ba4:
    if (ctx->pc == 0x1B6BA4u) {
        ctx->pc = 0x1B6BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BA0u;
        // 0x1b6ba4: 0x9626000a  lhu         $a2, 0xA($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6BA8u;
        goto label_1b6ba8;
    }
    ctx->pc = 0x1B6BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B6BA8u);
        ctx->pc = 0x1B6BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BA0u;
        // 0x1b6ba4: 0x9626000a  lhu         $a2, 0xA($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6BA0u, 0x1B6BA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B6BA8u;
label_1b6ba8:
    // 0x1b6ba8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b6ba8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b6bac:
    // 0x1b6bac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b6bacu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b6bb0:
    // 0x1b6bb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b6bb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b6bb4:
    // 0x1b6bb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b6bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b6bb8:
    // 0x1b6bb8: 0x3e00008  jr          $ra
label_1b6bbc:
    if (ctx->pc == 0x1B6BBCu) {
        ctx->pc = 0x1B6BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BB8u;
        // 0x1b6bbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6BC0u;
        goto label_1b6bc0;
    }
    ctx->pc = 0x1B6BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BB8u;
        // 0x1b6bbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6BC0u;
label_1b6bc0:
    // 0x1b6bc0: 0xc06db4e  jal         func_1B6D38
label_1b6bc4:
    if (ctx->pc == 0x1B6BC4u) {
        ctx->pc = 0x1B6BC8u;
        goto label_1b6bc8;
    }
    ctx->pc = 0x1B6BC0u;
    SET_GPR_U32(ctx, 31, 0x1B6BC8u);
    ctx->pc = 0x1B6D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D38u, 0x1B6BC0u, 0x1B6BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6BC8u;
label_1b6bc8:
    // 0x1b6bc8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b6bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_1b6bcc:
    // 0x1b6bcc: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_1b6bd0:
    if (ctx->pc == 0x1B6BD0u) {
        ctx->pc = 0x1B6BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BCCu;
        // 0x1b6bd0: 0x25ef9050  addiu       $t7, $t7, -0x6FB0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6BD4u;
        goto label_1b6bd4;
    }
    ctx->pc = 0x1B6BCCu;
    {
        const bool branch_taken_0x1b6bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BCCu;
        // 0x1b6bd0: 0x25ef9050  addiu       $t7, $t7, -0x6FB0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6bcc) {
            ctx->pc = 0x1B6B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6b88;
        }
    }
    ctx->pc = 0x1B6BD4u;
label_1b6bd4:
    // 0x1b6bd4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b6bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1b6bd8:
    // 0x1b6bd8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1b6bd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b6bdc:
    // 0x1b6bdc: 0x8dedba8c  lw          $t5, -0x4574($t7)
    ctx->pc = 0x1b6bdcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949516)));
label_1b6be0:
    // 0x1b6be0: 0x15ae0006  bne         $t5, $t6, . + 4 + (0x6 << 2)
label_1b6be4:
    if (ctx->pc == 0x1B6BE4u) {
        ctx->pc = 0x1B6BE8u;
        goto label_1b6be8;
    }
    ctx->pc = 0x1B6BE0u;
    {
        const bool branch_taken_0x1b6be0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        if (branch_taken_0x1b6be0) {
            ctx->pc = 0x1B6BFCu;
            goto label_1b6bfc;
        }
    }
    ctx->pc = 0x1B6BE8u;
label_1b6be8:
    // 0x1b6be8: 0xc06db6e  jal         func_1B6DB8
label_1b6bec:
    if (ctx->pc == 0x1B6BECu) {
        ctx->pc = 0x1B6BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BE8u;
        // 0x1b6bec: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6BF0u;
        goto label_1b6bf0;
    }
    ctx->pc = 0x1B6BE8u;
    SET_GPR_U32(ctx, 31, 0x1B6BF0u);
    ctx->pc = 0x1B6BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6BE8u;
    // 0x1b6bec: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6DB8u, 0x1B6BE8u, 0x1B6BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6BF0u;
label_1b6bf0:
    // 0x1b6bf0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b6bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_1b6bf4:
    // 0x1b6bf4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_1b6bf8:
    if (ctx->pc == 0x1B6BF8u) {
        ctx->pc = 0x1B6BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BF4u;
        // 0x1b6bf8: 0x25ef9130  addiu       $t7, $t7, -0x6ED0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938928));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6BFCu;
        goto label_1b6bfc;
    }
    ctx->pc = 0x1B6BF4u;
    {
        const bool branch_taken_0x1b6bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BF4u;
        // 0x1b6bf8: 0x25ef9130  addiu       $t7, $t7, -0x6ED0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6bf4) {
            ctx->pc = 0x1B6B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6b88;
        }
    }
    ctx->pc = 0x1B6BFCu;
label_1b6bfc:
    // 0x1b6bfc: 0xc06db6e  jal         func_1B6DB8
label_1b6c00:
    if (ctx->pc == 0x1B6C00u) {
        ctx->pc = 0x1B6C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BFCu;
        // 0x1b6c00: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6C04u;
        goto label_1b6c04;
    }
    ctx->pc = 0x1B6BFCu;
    SET_GPR_U32(ctx, 31, 0x1B6C04u);
    ctx->pc = 0x1B6C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6BFCu;
    // 0x1b6c00: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6DB8u, 0x1B6BFCu, 0x1B6C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6C04u;
label_1b6c04:
    // 0x1b6c04: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b6c04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_1b6c08:
    // 0x1b6c08: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_1b6c0c:
    if (ctx->pc == 0x1B6C0Cu) {
        ctx->pc = 0x1B6C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C08u;
        // 0x1b6c0c: 0x25ef90f0  addiu       $t7, $t7, -0x6F10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6C10u;
        goto label_1b6c10;
    }
    ctx->pc = 0x1B6C08u;
    {
        const bool branch_taken_0x1b6c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C08u;
        // 0x1b6c0c: 0x25ef90f0  addiu       $t7, $t7, -0x6F10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6c08) {
            ctx->pc = 0x1B6B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6b88;
        }
    }
    ctx->pc = 0x1B6C10u;
label_1b6c10:
    // 0x1b6c10: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b6c10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1b6c14:
    // 0x1b6c14: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1b6c14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b6c18:
    // 0x1b6c18: 0x8dedba8c  lw          $t5, -0x4574($t7)
    ctx->pc = 0x1b6c18u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949516)));
label_1b6c1c:
    // 0x1b6c1c: 0x15ae0006  bne         $t5, $t6, . + 4 + (0x6 << 2)
label_1b6c20:
    if (ctx->pc == 0x1B6C20u) {
        ctx->pc = 0x1B6C24u;
        goto label_1b6c24;
    }
    ctx->pc = 0x1B6C1Cu;
    {
        const bool branch_taken_0x1b6c1c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        if (branch_taken_0x1b6c1c) {
            ctx->pc = 0x1B6C38u;
            goto label_1b6c38;
        }
    }
    ctx->pc = 0x1B6C24u;
label_1b6c24:
    // 0x1b6c24: 0xc06db6e  jal         func_1B6DB8
label_1b6c28:
    if (ctx->pc == 0x1B6C28u) {
        ctx->pc = 0x1B6C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C24u;
        // 0x1b6c28: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6C2Cu;
        goto label_1b6c2c;
    }
    ctx->pc = 0x1B6C24u;
    SET_GPR_U32(ctx, 31, 0x1B6C2Cu);
    ctx->pc = 0x1B6C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6C24u;
    // 0x1b6c28: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6DB8u, 0x1B6C24u, 0x1B6C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6C2Cu;
label_1b6c2c:
    // 0x1b6c2c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b6c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_1b6c30:
    // 0x1b6c30: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_1b6c34:
    if (ctx->pc == 0x1B6C34u) {
        ctx->pc = 0x1B6C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C30u;
        // 0x1b6c34: 0x25ef91b0  addiu       $t7, $t7, -0x6E50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6C38u;
        goto label_1b6c38;
    }
    ctx->pc = 0x1B6C30u;
    {
        const bool branch_taken_0x1b6c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C30u;
        // 0x1b6c34: 0x25ef91b0  addiu       $t7, $t7, -0x6E50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6c30) {
            ctx->pc = 0x1B6B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6b88;
        }
    }
    ctx->pc = 0x1B6C38u;
label_1b6c38:
    // 0x1b6c38: 0xc06db6e  jal         func_1B6DB8
label_1b6c3c:
    if (ctx->pc == 0x1B6C3Cu) {
        ctx->pc = 0x1B6C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C38u;
        // 0x1b6c3c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6C40u;
        goto label_1b6c40;
    }
    ctx->pc = 0x1B6C38u;
    SET_GPR_U32(ctx, 31, 0x1B6C40u);
    ctx->pc = 0x1B6C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6C38u;
    // 0x1b6c3c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6DB8u, 0x1B6C38u, 0x1B6C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6C40u;
label_1b6c40:
    // 0x1b6c40: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b6c40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_1b6c44:
    // 0x1b6c44: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_1b6c48:
    if (ctx->pc == 0x1B6C48u) {
        ctx->pc = 0x1B6C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C44u;
        // 0x1b6c48: 0x25ef9170  addiu       $t7, $t7, -0x6E90 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938992));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6C4Cu;
        goto label_1b6c4c;
    }
    ctx->pc = 0x1B6C44u;
    {
        const bool branch_taken_0x1b6c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C44u;
        // 0x1b6c48: 0x25ef9170  addiu       $t7, $t7, -0x6E90 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6c44) {
            ctx->pc = 0x1B6B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6b88;
        }
    }
    ctx->pc = 0x1B6C4Cu;
label_1b6c4c:
    // 0x1b6c4c: 0xc06db6e  jal         func_1B6DB8
label_1b6c50:
    if (ctx->pc == 0x1B6C50u) {
        ctx->pc = 0x1B6C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C4Cu;
        // 0x1b6c50: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6C54u;
        goto label_1b6c54;
    }
    ctx->pc = 0x1B6C4Cu;
    SET_GPR_U32(ctx, 31, 0x1B6C54u);
    ctx->pc = 0x1B6C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6C4Cu;
    // 0x1b6c50: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6DB8u, 0x1B6C4Cu, 0x1B6C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6C54u;
label_1b6c54:
    // 0x1b6c54: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b6c54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_1b6c58:
    // 0x1b6c58: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_1b6c5c:
    if (ctx->pc == 0x1B6C5Cu) {
        ctx->pc = 0x1B6C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C58u;
        // 0x1b6c5c: 0x25ef9218  addiu       $t7, $t7, -0x6DE8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6C60u;
        goto label_1b6c60;
    }
    ctx->pc = 0x1B6C58u;
    {
        const bool branch_taken_0x1b6c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C58u;
        // 0x1b6c5c: 0x25ef9218  addiu       $t7, $t7, -0x6DE8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6c58) {
            ctx->pc = 0x1B6B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6b88;
        }
    }
    ctx->pc = 0x1B6C60u;
label_1b6c60:
    // 0x1b6c60: 0xc06db6e  jal         func_1B6DB8
label_1b6c64:
    if (ctx->pc == 0x1B6C64u) {
        ctx->pc = 0x1B6C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C60u;
        // 0x1b6c64: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6C68u;
        goto label_1b6c68;
    }
    ctx->pc = 0x1B6C60u;
    SET_GPR_U32(ctx, 31, 0x1B6C68u);
    ctx->pc = 0x1B6C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6C60u;
    // 0x1b6c64: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6DB8u, 0x1B6C60u, 0x1B6C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6C68u;
label_1b6c68:
    // 0x1b6c68: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b6c68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_1b6c6c:
    // 0x1b6c6c: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
label_1b6c70:
    if (ctx->pc == 0x1B6C70u) {
        ctx->pc = 0x1B6C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C6Cu;
        // 0x1b6c70: 0x25ef9240  addiu       $t7, $t7, -0x6DC0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6C74u;
        goto label_1b6c74;
    }
    ctx->pc = 0x1B6C6Cu;
    {
        const bool branch_taken_0x1b6c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C6Cu;
        // 0x1b6c70: 0x25ef9240  addiu       $t7, $t7, -0x6DC0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6c6c) {
            ctx->pc = 0x1B6B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6b88;
        }
    }
    ctx->pc = 0x1B6C74u;
label_1b6c74:
    // 0x1b6c74: 0xc06db6e  jal         func_1B6DB8
label_1b6c78:
    if (ctx->pc == 0x1B6C78u) {
        ctx->pc = 0x1B6C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C74u;
        // 0x1b6c78: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6C7Cu;
        goto label_1b6c7c;
    }
    ctx->pc = 0x1B6C74u;
    SET_GPR_U32(ctx, 31, 0x1B6C7Cu);
    ctx->pc = 0x1B6C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6C74u;
    // 0x1b6c78: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6DB8u, 0x1B6C74u, 0x1B6C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6C7Cu;
label_1b6c7c:
    // 0x1b6c7c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b6c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_1b6c80:
    // 0x1b6c80: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
label_1b6c84:
    if (ctx->pc == 0x1B6C84u) {
        ctx->pc = 0x1B6C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C80u;
        // 0x1b6c84: 0x25ef91f0  addiu       $t7, $t7, -0x6E10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6C88u;
        goto label_1b6c88;
    }
    ctx->pc = 0x1B6C80u;
    {
        const bool branch_taken_0x1b6c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C80u;
        // 0x1b6c84: 0x25ef91f0  addiu       $t7, $t7, -0x6E10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6c80) {
            ctx->pc = 0x1B6B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6b88;
        }
    }
    ctx->pc = 0x1B6C88u;
label_1b6c88:
    // 0x1b6c88: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b6c88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1b6c8c:
    // 0x1b6c8c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b6c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_1b6c90:
    // 0x1b6c90: 0x24a5d3c8  addiu       $a1, $a1, -0x2C38
    ctx->pc = 0x1b6c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955976));
label_1b6c94:
    // 0x1b6c94: 0x24060057  addiu       $a2, $zero, 0x57
    ctx->pc = 0x1b6c94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
label_1b6c98:
    // 0x1b6c98: 0xc0833b4  jal         func_20CED0
label_1b6c9c:
    if (ctx->pc == 0x1B6C9Cu) {
        ctx->pc = 0x1B6C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C98u;
        // 0x1b6c9c: 0x2484d3b8  addiu       $a0, $a0, -0x2C48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6CA0u;
        goto label_1b6ca0;
    }
    ctx->pc = 0x1B6C98u;
    SET_GPR_U32(ctx, 31, 0x1B6CA0u);
    ctx->pc = 0x1B6C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6C98u;
    // 0x1b6c9c: 0x2484d3b8  addiu       $a0, $a0, -0x2C48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B6C98u, 0x1B6CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6CA0u;
label_1b6ca0:
    // 0x1b6ca0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b6ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1b6ca4:
    // 0x1b6ca4: 0xc0833b4  jal         func_20CED0
label_1b6ca8:
    if (ctx->pc == 0x1B6CA8u) {
        ctx->pc = 0x1B6CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6CA4u;
        // 0x1b6ca8: 0x2484d3f0  addiu       $a0, $a0, -0x2C10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6CACu;
        goto label_1b6cac;
    }
    ctx->pc = 0x1B6CA4u;
    SET_GPR_U32(ctx, 31, 0x1B6CACu);
    ctx->pc = 0x1B6CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6CA4u;
    // 0x1b6ca8: 0x2484d3f0  addiu       $a0, $a0, -0x2C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B6CA4u, 0x1B6CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6CACu;
label_1b6cac:
    // 0x1b6cac: 0x0  nop
    ctx->pc = 0x1b6cacu;
    // NOP
label_1b6cb0:
    // 0x1b6cb0: 0xd  break       0
    ctx->pc = 0x1b6cb0u;
    runtime->handleBreak(rdram, ctx);
label_1b6cb4:
    // 0x1b6cb4: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
label_1b6cb8:
    if (ctx->pc == 0x1B6CB8u) {
        ctx->pc = 0x1B6CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6CB4u;
        // 0x1b6cb8: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6CBCu;
        goto label_1b6cbc;
    }
    ctx->pc = 0x1B6CB4u;
    {
        const bool branch_taken_0x1b6cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6CB4u;
        // 0x1b6cb8: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6cb4) {
            ctx->pc = 0x1B6B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6b90;
        }
    }
    ctx->pc = 0x1B6CBCu;
label_1b6cbc:
    // 0x1b6cbc: 0x0  nop
    ctx->pc = 0x1b6cbcu;
    // NOP
    ctx->pc = 0x1b6cc0u;
}
