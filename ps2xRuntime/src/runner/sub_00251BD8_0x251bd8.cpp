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

// Function: sub_00251BD8
// Address: 0x251bd8 - 0x251cd8
void sub_00251BD8_0x251bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251BD8_0x251bd8");
#endif

    switch (ctx->pc) {
        case 0x251c08u: goto label_251c08;
        case 0x251c18u: goto label_251c18;
        case 0x251c28u: goto label_251c28;
        case 0x251c38u: goto label_251c38;
        case 0x251c40u: goto label_251c40;
        case 0x251c54u: goto label_251c54;
        case 0x251c6cu: goto label_251c6c;
        case 0x251c7cu: goto label_251c7c;
        case 0x251c8cu: goto label_251c8c;
        case 0x251c94u: goto label_251c94;
        case 0x251c9cu: goto label_251c9c;
        case 0x251ca4u: goto label_251ca4;
        case 0x251cacu: goto label_251cac;
        case 0x251cc0u: goto label_251cc0;
        case 0x251cccu: goto label_251ccc;
        case 0x251cd4u: goto label_251cd4;
        default: break;
    }

    ctx->pc = 0x251bd8u;

    // 0x251bd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x251bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x251bdc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x251bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x251be0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x251be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x251be4: 0x25ef9e98  addiu       $t7, $t7, -0x6168
    ctx->pc = 0x251be4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942360));
    // 0x251be8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x251be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x251bec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251bf0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x251bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x251bf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x251bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251bf8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x251bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x251bfc: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x251bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x251c00: 0xc093508  jal         func_24D420
    ctx->pc = 0x251C00u;
    SET_GPR_U32(ctx, 31, 0x251C08u);
    ctx->pc = 0x251C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C00u;
    // 0x251c04: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251C00u, 0x251C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C08u;
label_251c08:
    // 0x251c08: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x251c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x251c0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c10: 0xc093508  jal         func_24D420
    ctx->pc = 0x251C10u;
    SET_GPR_U32(ctx, 31, 0x251C18u);
    ctx->pc = 0x251C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C10u;
    // 0x251c14: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251C10u, 0x251C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C18u;
label_251c18:
    // 0x251c18: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x251c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x251c1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c20: 0xc093508  jal         func_24D420
    ctx->pc = 0x251C20u;
    SET_GPR_U32(ctx, 31, 0x251C28u);
    ctx->pc = 0x251C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C20u;
    // 0x251c24: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251C20u, 0x251C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C28u;
label_251c28:
    // 0x251c28: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x251c28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x251c2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c30: 0xc093508  jal         func_24D420
    ctx->pc = 0x251C30u;
    SET_GPR_U32(ctx, 31, 0x251C38u);
    ctx->pc = 0x251C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C30u;
    // 0x251c34: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251C30u, 0x251C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C38u;
label_251c38:
    // 0x251c38: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x251C38u;
    SET_GPR_U32(ctx, 31, 0x251C40u);
    ctx->pc = 0x251C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C38u;
    // 0x251c3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x251C38u, 0x251C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C40u;
label_251c40:
    // 0x251c40: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x251c40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251c44: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x251c44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x251c48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x251c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x251C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251C4Cu;
        // 0x251c50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251C54u;
label_251c54:
    // 0x251c54: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x251c54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x251c58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x251c58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c60: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x251c60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x251c64: 0xc093508  jal         func_24D420
    ctx->pc = 0x251C64u;
    SET_GPR_U32(ctx, 31, 0x251C6Cu);
    ctx->pc = 0x251C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C64u;
    // 0x251c68: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251C64u, 0x251C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C6Cu;
label_251c6c:
    // 0x251c6c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x251c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x251c70: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c74: 0xc093508  jal         func_24D420
    ctx->pc = 0x251C74u;
    SET_GPR_U32(ctx, 31, 0x251C7Cu);
    ctx->pc = 0x251C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C74u;
    // 0x251c78: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251C74u, 0x251C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C7Cu;
label_251c7c:
    // 0x251c7c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x251c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x251c80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c84: 0xc093508  jal         func_24D420
    ctx->pc = 0x251C84u;
    SET_GPR_U32(ctx, 31, 0x251C8Cu);
    ctx->pc = 0x251C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C84u;
    // 0x251c88: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251C84u, 0x251C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C8Cu;
label_251c8c:
    // 0x251c8c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x251C8Cu;
    {
        const bool branch_taken_0x251c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251c8c) {
            ctx->pc = 0x251CC4u;
            goto label_251cc4;
        }
    }
    ctx->pc = 0x251C94u;
label_251c94:
    // 0x251c94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x251C94u;
    {
        const bool branch_taken_0x251c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251c94) {
            ctx->pc = 0x251CB8u;
            goto label_251cb8;
        }
    }
    ctx->pc = 0x251C9Cu;
label_251c9c:
    // 0x251c9c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x251C9Cu;
    {
        const bool branch_taken_0x251c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251C9Cu;
        // 0x251ca0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251c9c) {
            ctx->pc = 0x251C6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251c6c;
        }
    }
    ctx->pc = 0x251CA4u;
label_251ca4:
    // 0x251ca4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x251CA4u;
    {
        const bool branch_taken_0x251ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251ca4) {
            ctx->pc = 0x251CB8u;
            goto label_251cb8;
        }
    }
    ctx->pc = 0x251CACu;
label_251cac:
    // 0x251cac: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x251CACu;
    {
        const bool branch_taken_0x251cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251CACu;
        // 0x251cb0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251cac) {
            ctx->pc = 0x251C7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251c7c;
        }
    }
    ctx->pc = 0x251CB4u;
    // 0x251cb4: 0x0  nop
    ctx->pc = 0x251cb4u;
    // NOP
label_251cb8:
    // 0x251cb8: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x251CB8u;
    SET_GPR_U32(ctx, 31, 0x251CC0u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x251CB8u, 0x251CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251CC0u;
label_251cc0:
    // 0x251cc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x251cc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_251cc4:
    // 0x251cc4: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x251CC4u;
    SET_GPR_U32(ctx, 31, 0x251CCCu);
    ctx->pc = 0x251CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251CC4u;
    // 0x251cc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x251CC4u, 0x251CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251CCCu;
label_251ccc:
    // 0x251ccc: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x251CCCu;
    SET_GPR_U32(ctx, 31, 0x251CD4u);
    ctx->pc = 0x251CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251CCCu;
    // 0x251cd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x251CCCu, 0x251CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251CD4u;
label_251cd4:
    // 0x251cd4: 0x0  nop
    ctx->pc = 0x251cd4u;
    // NOP
    ctx->pc = 0x251cd8u;
}
