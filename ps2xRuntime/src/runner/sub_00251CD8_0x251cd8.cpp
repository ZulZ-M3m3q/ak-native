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

// Function: sub_00251CD8
// Address: 0x251cd8 - 0x251dd8
void sub_00251CD8_0x251cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251CD8_0x251cd8");
#endif

    switch (ctx->pc) {
        case 0x251d08u: goto label_251d08;
        case 0x251d18u: goto label_251d18;
        case 0x251d28u: goto label_251d28;
        case 0x251d38u: goto label_251d38;
        case 0x251d40u: goto label_251d40;
        case 0x251d54u: goto label_251d54;
        case 0x251d6cu: goto label_251d6c;
        case 0x251d7cu: goto label_251d7c;
        case 0x251d8cu: goto label_251d8c;
        case 0x251d94u: goto label_251d94;
        case 0x251d9cu: goto label_251d9c;
        case 0x251da4u: goto label_251da4;
        case 0x251dacu: goto label_251dac;
        case 0x251dc0u: goto label_251dc0;
        case 0x251dccu: goto label_251dcc;
        case 0x251dd4u: goto label_251dd4;
        default: break;
    }

    ctx->pc = 0x251cd8u;

    // 0x251cd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x251cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x251cdc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x251cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x251ce0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x251ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x251ce4: 0x25ef9e98  addiu       $t7, $t7, -0x6168
    ctx->pc = 0x251ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942360));
    // 0x251ce8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x251ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x251cec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251cf0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x251cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x251cf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x251cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251cf8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x251cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x251cfc: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x251cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x251d00: 0xc093508  jal         func_24D420
    ctx->pc = 0x251D00u;
    SET_GPR_U32(ctx, 31, 0x251D08u);
    ctx->pc = 0x251D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D00u;
    // 0x251d04: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251D00u, 0x251D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D08u;
label_251d08:
    // 0x251d08: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x251d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x251d0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d10: 0xc093508  jal         func_24D420
    ctx->pc = 0x251D10u;
    SET_GPR_U32(ctx, 31, 0x251D18u);
    ctx->pc = 0x251D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D10u;
    // 0x251d14: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251D10u, 0x251D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D18u;
label_251d18:
    // 0x251d18: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x251d18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x251d1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d20: 0xc093508  jal         func_24D420
    ctx->pc = 0x251D20u;
    SET_GPR_U32(ctx, 31, 0x251D28u);
    ctx->pc = 0x251D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D20u;
    // 0x251d24: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251D20u, 0x251D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D28u;
label_251d28:
    // 0x251d28: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x251d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x251d2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d30: 0xc093508  jal         func_24D420
    ctx->pc = 0x251D30u;
    SET_GPR_U32(ctx, 31, 0x251D38u);
    ctx->pc = 0x251D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D30u;
    // 0x251d34: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251D30u, 0x251D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D38u;
label_251d38:
    // 0x251d38: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x251D38u;
    SET_GPR_U32(ctx, 31, 0x251D40u);
    ctx->pc = 0x251D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D38u;
    // 0x251d3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x251D38u, 0x251D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D40u;
label_251d40:
    // 0x251d40: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x251d40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251d44: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x251d44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x251d48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x251d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x251D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251D4Cu;
        // 0x251d50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251D54u;
label_251d54:
    // 0x251d54: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x251d54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x251d58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x251d58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d60: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x251d60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x251d64: 0xc093508  jal         func_24D420
    ctx->pc = 0x251D64u;
    SET_GPR_U32(ctx, 31, 0x251D6Cu);
    ctx->pc = 0x251D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D64u;
    // 0x251d68: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251D64u, 0x251D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D6Cu;
label_251d6c:
    // 0x251d6c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x251d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x251d70: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d74: 0xc093508  jal         func_24D420
    ctx->pc = 0x251D74u;
    SET_GPR_U32(ctx, 31, 0x251D7Cu);
    ctx->pc = 0x251D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D74u;
    // 0x251d78: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251D74u, 0x251D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D7Cu;
label_251d7c:
    // 0x251d7c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x251d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x251d80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x251d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d84: 0xc093508  jal         func_24D420
    ctx->pc = 0x251D84u;
    SET_GPR_U32(ctx, 31, 0x251D8Cu);
    ctx->pc = 0x251D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D84u;
    // 0x251d88: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x251D84u, 0x251D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D8Cu;
label_251d8c:
    // 0x251d8c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x251D8Cu;
    {
        const bool branch_taken_0x251d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251d8c) {
            ctx->pc = 0x251DC4u;
            goto label_251dc4;
        }
    }
    ctx->pc = 0x251D94u;
label_251d94:
    // 0x251d94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x251D94u;
    {
        const bool branch_taken_0x251d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251d94) {
            ctx->pc = 0x251DB8u;
            goto label_251db8;
        }
    }
    ctx->pc = 0x251D9Cu;
label_251d9c:
    // 0x251d9c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x251D9Cu;
    {
        const bool branch_taken_0x251d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251D9Cu;
        // 0x251da0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251d9c) {
            ctx->pc = 0x251D6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251d6c;
        }
    }
    ctx->pc = 0x251DA4u;
label_251da4:
    // 0x251da4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x251DA4u;
    {
        const bool branch_taken_0x251da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251da4) {
            ctx->pc = 0x251DB8u;
            goto label_251db8;
        }
    }
    ctx->pc = 0x251DACu;
label_251dac:
    // 0x251dac: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x251DACu;
    {
        const bool branch_taken_0x251dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251DACu;
        // 0x251db0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251dac) {
            ctx->pc = 0x251D7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251d7c;
        }
    }
    ctx->pc = 0x251DB4u;
    // 0x251db4: 0x0  nop
    ctx->pc = 0x251db4u;
    // NOP
label_251db8:
    // 0x251db8: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x251DB8u;
    SET_GPR_U32(ctx, 31, 0x251DC0u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x251DB8u, 0x251DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251DC0u;
label_251dc0:
    // 0x251dc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x251dc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_251dc4:
    // 0x251dc4: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x251DC4u;
    SET_GPR_U32(ctx, 31, 0x251DCCu);
    ctx->pc = 0x251DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251DC4u;
    // 0x251dc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x251DC4u, 0x251DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251DCCu;
label_251dcc:
    // 0x251dcc: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x251DCCu;
    SET_GPR_U32(ctx, 31, 0x251DD4u);
    ctx->pc = 0x251DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251DCCu;
    // 0x251dd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x251DCCu, 0x251DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251DD4u;
label_251dd4:
    // 0x251dd4: 0x0  nop
    ctx->pc = 0x251dd4u;
    // NOP
    ctx->pc = 0x251dd8u;
}
