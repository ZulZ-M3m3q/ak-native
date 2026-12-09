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

// Function: sub_00137B28
// Address: 0x137b28 - 0x137ba8
void sub_00137B28_0x137b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137B28_0x137b28");
#endif

    switch (ctx->pc) {
        case 0x137b28u: goto label_137b28;
        case 0x137b2cu: goto label_137b2c;
        case 0x137b30u: goto label_137b30;
        case 0x137b34u: goto label_137b34;
        case 0x137b38u: goto label_137b38;
        case 0x137b3cu: goto label_137b3c;
        case 0x137b40u: goto label_137b40;
        case 0x137b44u: goto label_137b44;
        case 0x137b48u: goto label_137b48;
        case 0x137b4cu: goto label_137b4c;
        case 0x137b50u: goto label_137b50;
        case 0x137b54u: goto label_137b54;
        case 0x137b58u: goto label_137b58;
        case 0x137b5cu: goto label_137b5c;
        case 0x137b60u: goto label_137b60;
        case 0x137b64u: goto label_137b64;
        case 0x137b68u: goto label_137b68;
        case 0x137b6cu: goto label_137b6c;
        case 0x137b70u: goto label_137b70;
        case 0x137b74u: goto label_137b74;
        case 0x137b78u: goto label_137b78;
        case 0x137b7cu: goto label_137b7c;
        case 0x137b80u: goto label_137b80;
        case 0x137b84u: goto label_137b84;
        case 0x137b88u: goto label_137b88;
        case 0x137b8cu: goto label_137b8c;
        case 0x137b90u: goto label_137b90;
        case 0x137b94u: goto label_137b94;
        case 0x137b98u: goto label_137b98;
        case 0x137b9cu: goto label_137b9c;
        case 0x137ba0u: goto label_137ba0;
        case 0x137ba4u: goto label_137ba4;
        default: break;
    }

    ctx->pc = 0x137b28u;

label_137b28:
    // 0x137b28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x137b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_137b2c:
    // 0x137b2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x137b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_137b30:
    // 0x137b30: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x137b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_137b34:
    // 0x137b34: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x137b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_137b38:
    // 0x137b38: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x137b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_137b3c:
    // 0x137b3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x137b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_137b40:
    // 0x137b40: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x137b40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_137b44:
    // 0x137b44: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x137b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_137b48:
    // 0x137b48: 0x40f809  jalr        $v0
label_137b4c:
    if (ctx->pc == 0x137B4Cu) {
        ctx->pc = 0x137B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B48u;
        // 0x137b4c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137B50u;
        goto label_137b50;
    }
    ctx->pc = 0x137B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x137B50u);
        ctx->pc = 0x137B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B48u;
        // 0x137b4c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137B48u, 0x137B50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137B50u;
label_137b50:
    // 0x137b50: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x137b50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_137b54:
    // 0x137b54: 0x11c0000c  beqz        $t6, . + 4 + (0xC << 2)
label_137b58:
    if (ctx->pc == 0x137B58u) {
        ctx->pc = 0x137B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B54u;
        // 0x137b58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137B5Cu;
        goto label_137b5c;
    }
    ctx->pc = 0x137B54u;
    {
        const bool branch_taken_0x137b54 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x137B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B54u;
        // 0x137b58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137b54) {
            ctx->pc = 0x137B88u;
            goto label_137b88;
        }
    }
    ctx->pc = 0x137B5Cu;
label_137b5c:
    // 0x137b5c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x137b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_137b60:
    // 0x137b60: 0x1c0882d  daddu       $s1, $t6, $zero
    ctx->pc = 0x137b60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_137b64:
    // 0x137b64: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x137b64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_137b68:
    // 0x137b68: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x137b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_137b6c:
    // 0x137b6c: 0x40f809  jalr        $v0
label_137b70:
    if (ctx->pc == 0x137B70u) {
        ctx->pc = 0x137B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B6Cu;
        // 0x137b70: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137B74u;
        goto label_137b74;
    }
    ctx->pc = 0x137B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x137B74u);
        ctx->pc = 0x137B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B6Cu;
        // 0x137b70: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137B6Cu, 0x137B74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137B74u;
label_137b74:
    // 0x137b74: 0x10520005  beq         $v0, $s2, . + 4 + (0x5 << 2)
label_137b78:
    if (ctx->pc == 0x137B78u) {
        ctx->pc = 0x137B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B74u;
        // 0x137b78: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137B7Cu;
        goto label_137b7c;
    }
    ctx->pc = 0x137B74u;
    {
        const bool branch_taken_0x137b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x137B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B74u;
        // 0x137b78: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137b74) {
            ctx->pc = 0x137B8Cu;
            goto label_137b8c;
        }
    }
    ctx->pc = 0x137B7Cu;
label_137b7c:
    // 0x137b7c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x137b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_137b80:
    // 0x137b80: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
label_137b84:
    if (ctx->pc == 0x137B84u) {
        ctx->pc = 0x137B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B80u;
        // 0x137b84: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137B88u;
        goto label_137b88;
    }
    ctx->pc = 0x137B80u;
    {
        const bool branch_taken_0x137b80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x137B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B80u;
        // 0x137b84: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137b80) {
            ctx->pc = 0x137B5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137b5c;
        }
    }
    ctx->pc = 0x137B88u;
label_137b88:
    // 0x137b88: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x137b88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_137b8c:
    // 0x137b8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x137b8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_137b90:
    // 0x137b90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x137b90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_137b94:
    // 0x137b94: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x137b94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_137b98:
    // 0x137b98: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x137b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_137b9c:
    // 0x137b9c: 0x3e00008  jr          $ra
label_137ba0:
    if (ctx->pc == 0x137BA0u) {
        ctx->pc = 0x137BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B9Cu;
        // 0x137ba0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137BA4u;
        goto label_137ba4;
    }
    ctx->pc = 0x137B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B9Cu;
        // 0x137ba0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137BA4u;
label_137ba4:
    // 0x137ba4: 0x0  nop
    ctx->pc = 0x137ba4u;
    // NOP
    ctx->pc = 0x137ba8u;
}
