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

// Function: sub_0016BE18
// Address: 0x16be18 - 0x16be90
void sub_0016BE18_0x16be18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BE18_0x16be18");
#endif

    switch (ctx->pc) {
        case 0x16be18u: goto label_16be18;
        case 0x16be1cu: goto label_16be1c;
        case 0x16be20u: goto label_16be20;
        case 0x16be24u: goto label_16be24;
        case 0x16be28u: goto label_16be28;
        case 0x16be2cu: goto label_16be2c;
        case 0x16be30u: goto label_16be30;
        case 0x16be34u: goto label_16be34;
        case 0x16be38u: goto label_16be38;
        case 0x16be3cu: goto label_16be3c;
        case 0x16be40u: goto label_16be40;
        case 0x16be44u: goto label_16be44;
        case 0x16be48u: goto label_16be48;
        case 0x16be4cu: goto label_16be4c;
        case 0x16be50u: goto label_16be50;
        case 0x16be54u: goto label_16be54;
        case 0x16be58u: goto label_16be58;
        case 0x16be5cu: goto label_16be5c;
        case 0x16be60u: goto label_16be60;
        case 0x16be64u: goto label_16be64;
        case 0x16be68u: goto label_16be68;
        case 0x16be6cu: goto label_16be6c;
        case 0x16be70u: goto label_16be70;
        case 0x16be74u: goto label_16be74;
        case 0x16be78u: goto label_16be78;
        case 0x16be7cu: goto label_16be7c;
        case 0x16be80u: goto label_16be80;
        case 0x16be84u: goto label_16be84;
        case 0x16be88u: goto label_16be88;
        case 0x16be8cu: goto label_16be8c;
        default: break;
    }

    ctx->pc = 0x16be18u;

label_16be18:
    // 0x16be18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16be18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16be1c:
    // 0x16be1c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16be1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16be20:
    // 0x16be20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16be20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16be24:
    // 0x16be24: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16be24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_16be28:
    // 0x16be28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16be28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16be2c:
    // 0x16be2c: 0x8c8e0100  lw          $t6, 0x100($a0)
    ctx->pc = 0x16be2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 256)));
label_16be30:
    // 0x16be30: 0x15cf0006  bne         $t6, $t7, . + 4 + (0x6 << 2)
label_16be34:
    if (ctx->pc == 0x16BE34u) {
        ctx->pc = 0x16BE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE30u;
        // 0x16be34: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BE38u;
        goto label_16be38;
    }
    ctx->pc = 0x16BE30u;
    {
        const bool branch_taken_0x16be30 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x16BE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE30u;
        // 0x16be34: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16be30) {
            ctx->pc = 0x16BE4Cu;
            goto label_16be4c;
        }
    }
    ctx->pc = 0x16BE38u;
label_16be38:
    // 0x16be38: 0xac8000fc  sw          $zero, 0xFC($a0)
    ctx->pc = 0x16be38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 252), GPR_U32(ctx, 0));
label_16be3c:
    // 0x16be3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16be3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16be40:
    // 0x16be40: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16be40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16be44:
    // 0x16be44: 0x3e00008  jr          $ra
label_16be48:
    if (ctx->pc == 0x16BE48u) {
        ctx->pc = 0x16BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE44u;
        // 0x16be48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BE4Cu;
        goto label_16be4c;
    }
    ctx->pc = 0x16BE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE44u;
        // 0x16be48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BE4Cu;
label_16be4c:
    // 0x16be4c: 0x8c8e00dc  lw          $t6, 0xDC($a0)
    ctx->pc = 0x16be4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
label_16be50:
    // 0x16be50: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x16be50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16be54:
    // 0x16be54: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x16be54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_16be58:
    // 0x16be58: 0x40f809  jalr        $v0
label_16be5c:
    if (ctx->pc == 0x16BE5Cu) {
        ctx->pc = 0x16BE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE58u;
        // 0x16be5c: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BE60u;
        goto label_16be60;
    }
    ctx->pc = 0x16BE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16BE60u);
        ctx->pc = 0x16BE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE58u;
        // 0x16be5c: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BE58u, 0x16BE60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16BE60u;
label_16be60:
    // 0x16be60: 0x8e0f0110  lw          $t7, 0x110($s0)
    ctx->pc = 0x16be60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 272)));
label_16be64:
    // 0x16be64: 0x8e0e0114  lw          $t6, 0x114($s0)
    ctx->pc = 0x16be64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 276)));
label_16be68:
    // 0x16be68: 0xac4f0024  sw          $t7, 0x24($v0)
    ctx->pc = 0x16be68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 15));
label_16be6c:
    // 0x16be6c: 0xac4e0028  sw          $t6, 0x28($v0)
    ctx->pc = 0x16be6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 14));
label_16be70:
    // 0x16be70: 0x8e0f00fc  lw          $t7, 0xFC($s0)
    ctx->pc = 0x16be70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
label_16be74:
    // 0x16be74: 0x104ffff1  beq         $v0, $t7, . + 4 + (-0xF << 2)
label_16be78:
    if (ctx->pc == 0x16BE78u) {
        ctx->pc = 0x16BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE74u;
        // 0x16be78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BE7Cu;
        goto label_16be7c;
    }
    ctx->pc = 0x16BE74u;
    {
        const bool branch_taken_0x16be74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x16BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE74u;
        // 0x16be78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16be74) {
            ctx->pc = 0x16BE3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16be3c;
        }
    }
    ctx->pc = 0x16BE7Cu;
label_16be7c:
    // 0x16be7c: 0xae0200fc  sw          $v0, 0xFC($s0)
    ctx->pc = 0x16be7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 2));
label_16be80:
    // 0x16be80: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16be80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16be84:
    // 0x16be84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16be84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16be88:
    // 0x16be88: 0x805bba0  j           func_16EE80
label_16be8c:
    if (ctx->pc == 0x16BE8Cu) {
        ctx->pc = 0x16BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE88u;
        // 0x16be8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BE90u;
        goto label_fallthrough_0x16be88;
    }
    ctx->pc = 0x16BE88u;
    ctx->pc = 0x16BE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BE88u;
    // 0x16be8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EE80u, 0x16BE88u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_fallthrough_0x16be88:
    ctx->pc = 0x16BE90u;
}
