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

// Function: sub_00196B20
// Address: 0x196b20 - 0x196ba0
void sub_00196B20_0x196b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196B20_0x196b20");
#endif

    switch (ctx->pc) {
        case 0x196b20u: goto label_196b20;
        case 0x196b24u: goto label_196b24;
        case 0x196b28u: goto label_196b28;
        case 0x196b2cu: goto label_196b2c;
        case 0x196b30u: goto label_196b30;
        case 0x196b34u: goto label_196b34;
        case 0x196b38u: goto label_196b38;
        case 0x196b3cu: goto label_196b3c;
        case 0x196b40u: goto label_196b40;
        case 0x196b44u: goto label_196b44;
        case 0x196b48u: goto label_196b48;
        case 0x196b4cu: goto label_196b4c;
        case 0x196b50u: goto label_196b50;
        case 0x196b54u: goto label_196b54;
        case 0x196b58u: goto label_196b58;
        case 0x196b5cu: goto label_196b5c;
        case 0x196b60u: goto label_196b60;
        case 0x196b64u: goto label_196b64;
        case 0x196b68u: goto label_196b68;
        case 0x196b6cu: goto label_196b6c;
        case 0x196b70u: goto label_196b70;
        case 0x196b74u: goto label_196b74;
        case 0x196b78u: goto label_196b78;
        case 0x196b7cu: goto label_196b7c;
        case 0x196b80u: goto label_196b80;
        case 0x196b84u: goto label_196b84;
        case 0x196b88u: goto label_196b88;
        case 0x196b8cu: goto label_196b8c;
        case 0x196b90u: goto label_196b90;
        case 0x196b94u: goto label_196b94;
        case 0x196b98u: goto label_196b98;
        case 0x196b9cu: goto label_196b9c;
        default: break;
    }

    ctx->pc = 0x196b20u;

label_196b20:
    // 0x196b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_196b24:
    // 0x196b24: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x196b24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_196b28:
    // 0x196b28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_196b2c:
    // 0x196b2c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x196b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196b30:
    // 0x196b30: 0x8dee0f40  lw          $t6, 0xF40($t7)
    ctx->pc = 0x196b30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3904)));
label_196b34:
    // 0x196b34: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x196b34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
label_196b38:
    // 0x196b38: 0x8dc20044  lw          $v0, 0x44($t6)
    ctx->pc = 0x196b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_196b3c:
    // 0x196b3c: 0x40f809  jalr        $v0
label_196b40:
    if (ctx->pc == 0x196B40u) {
        ctx->pc = 0x196B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B3Cu;
        // 0x196b40: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B44u;
        goto label_196b44;
    }
    ctx->pc = 0x196B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196B44u);
        ctx->pc = 0x196B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B3Cu;
        // 0x196b40: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196B3Cu, 0x196B44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196B44u;
label_196b44:
    // 0x196b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196b48:
    // 0x196b48: 0x3e00008  jr          $ra
label_196b4c:
    if (ctx->pc == 0x196B4Cu) {
        ctx->pc = 0x196B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B48u;
        // 0x196b4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B50u;
        goto label_196b50;
    }
    ctx->pc = 0x196B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B48u;
        // 0x196b4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196B50u;
label_196b50:
    // 0x196b50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_196b54:
    // 0x196b54: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x196b54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_196b58:
    // 0x196b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_196b5c:
    // 0x196b5c: 0x8c8f0f40  lw          $t7, 0xF40($a0)
    ctx->pc = 0x196b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3904)));
label_196b60:
    // 0x196b60: 0x8de200a8  lw          $v0, 0xA8($t7)
    ctx->pc = 0x196b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 168)));
label_196b64:
    // 0x196b64: 0x40f809  jalr        $v0
label_196b68:
    if (ctx->pc == 0x196B68u) {
        ctx->pc = 0x196B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B64u;
        // 0x196b68: 0x24840f40  addiu       $a0, $a0, 0xF40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B6Cu;
        goto label_196b6c;
    }
    ctx->pc = 0x196B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196B6Cu);
        ctx->pc = 0x196B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B64u;
        // 0x196b68: 0x24840f40  addiu       $a0, $a0, 0xF40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3904));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196B64u, 0x196B6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196B6Cu;
label_196b6c:
    // 0x196b6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196b70:
    // 0x196b70: 0x3e00008  jr          $ra
label_196b74:
    if (ctx->pc == 0x196B74u) {
        ctx->pc = 0x196B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B70u;
        // 0x196b74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B78u;
        goto label_196b78;
    }
    ctx->pc = 0x196B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B70u;
        // 0x196b74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196B78u;
label_196b78:
    // 0x196b78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_196b7c:
    // 0x196b7c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x196b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_196b80:
    // 0x196b80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_196b84:
    // 0x196b84: 0x8c8f0f40  lw          $t7, 0xF40($a0)
    ctx->pc = 0x196b84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3904)));
label_196b88:
    // 0x196b88: 0x8de200a4  lw          $v0, 0xA4($t7)
    ctx->pc = 0x196b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 164)));
label_196b8c:
    // 0x196b8c: 0x40f809  jalr        $v0
label_196b90:
    if (ctx->pc == 0x196B90u) {
        ctx->pc = 0x196B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B8Cu;
        // 0x196b90: 0x24840f40  addiu       $a0, $a0, 0xF40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B94u;
        goto label_196b94;
    }
    ctx->pc = 0x196B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196B94u);
        ctx->pc = 0x196B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B8Cu;
        // 0x196b90: 0x24840f40  addiu       $a0, $a0, 0xF40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3904));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196B8Cu, 0x196B94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196B94u;
label_196b94:
    // 0x196b94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_196b98:
    // 0x196b98: 0x3e00008  jr          $ra
label_196b9c:
    if (ctx->pc == 0x196B9Cu) {
        ctx->pc = 0x196B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B98u;
        // 0x196b9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196BA0u;
        goto label_fallthrough_0x196b98;
    }
    ctx->pc = 0x196B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B98u;
        // 0x196b9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x196b98:
    ctx->pc = 0x196BA0u;
}
