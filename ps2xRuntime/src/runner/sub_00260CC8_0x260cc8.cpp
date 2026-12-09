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

// Function: sub_00260CC8
// Address: 0x260cc8 - 0x260d90
void sub_00260CC8_0x260cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260CC8_0x260cc8");
#endif

    switch (ctx->pc) {
        case 0x260cecu: goto label_260cec;
        case 0x260d0cu: goto label_260d0c;
        case 0x260d18u: goto label_260d18;
        case 0x260d30u: goto label_260d30;
        case 0x260d38u: goto label_260d38;
        case 0x260d50u: goto label_260d50;
        case 0x260d58u: goto label_260d58;
        case 0x260d60u: goto label_260d60;
        case 0x260d88u: goto label_260d88;
        default: break;
    }

    ctx->pc = 0x260cc8u;

    // 0x260cc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x260cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x260ccc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x260cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x260cd0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x260cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x260cd4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x260cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x260cd8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x260cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260cdc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x260cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x260ce0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x260ce0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260ce4: 0xc098100  jal         func_260400
    ctx->pc = 0x260CE4u;
    SET_GPR_U32(ctx, 31, 0x260CECu);
    ctx->pc = 0x260CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260CE4u;
    // 0x260ce8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260400u, 0x260CE4u, 0x260CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260CECu;
label_260cec:
    // 0x260cec: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x260cecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x260cf0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x260cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x260cf4: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x260cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x260cf8: 0x2624004c  addiu       $a0, $s1, 0x4C
    ctx->pc = 0x260cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x260cfc: 0x8ca6fff4  lw          $a2, -0xC($a1)
    ctx->pc = 0x260cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x260d00: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x260d00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260d04: 0xc0936e0  jal         func_24DB80
    ctx->pc = 0x260D04u;
    SET_GPR_U32(ctx, 31, 0x260D0Cu);
    ctx->pc = 0x260D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D04u;
    // 0x260d08: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DB80u, 0x260D04u, 0x260D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D0Cu;
label_260d0c:
    // 0x260d0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x260d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260d10: 0xc09827e  jal         func_2609F8
    ctx->pc = 0x260D10u;
    SET_GPR_U32(ctx, 31, 0x260D18u);
    ctx->pc = 0x260D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D10u;
    // 0x260d14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2609F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2609F8u, 0x260D10u, 0x260D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D18u;
label_260d18:
    // 0x260d18: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x260d18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260d1c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x260d1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x260d20: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x260d20u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x260d24: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x260d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x260d28: 0x3e00008  jr          $ra
    ctx->pc = 0x260D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D28u;
        // 0x260d2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260D30u;
label_260d30:
    // 0x260d30: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x260D30u;
    {
        const bool branch_taken_0x260d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D30u;
        // 0x260d34: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260d30) {
            ctx->pc = 0x260D60u;
            goto label_260d60;
        }
    }
    ctx->pc = 0x260D38u;
label_260d38:
    // 0x260d38: 0x8e2f004c  lw          $t7, 0x4C($s1)
    ctx->pc = 0x260d38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x260d3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x260d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260d40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x260d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260d44: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x260d44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x260d48: 0xc093508  jal         func_24D420
    ctx->pc = 0x260D48u;
    SET_GPR_U32(ctx, 31, 0x260D50u);
    ctx->pc = 0x260D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D48u;
    // 0x260d4c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x260D48u, 0x260D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D50u;
label_260d50:
    // 0x260d50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x260D50u;
    {
        const bool branch_taken_0x260d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D50u;
        // 0x260d54: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260d50) {
            ctx->pc = 0x260D64u;
            goto label_260d64;
        }
    }
    ctx->pc = 0x260D58u;
label_260d58:
    // 0x260d58: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x260D58u;
    SET_GPR_U32(ctx, 31, 0x260D60u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x260D58u, 0x260D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D60u;
label_260d60:
    // 0x260d60: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x260d60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_260d64:
    // 0x260d64: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x260d64u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x260d68: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x260d68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x260d6c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x260d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x260d70: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x260d70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x260d74: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x260d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x260d78: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x260d78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x260d7c: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x260d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x260d80: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x260D80u;
    SET_GPR_U32(ctx, 31, 0x260D88u);
    ctx->pc = 0x260D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D80u;
    // 0x260d84: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x260D80u, 0x260D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D88u;
label_260d88:
    // 0x260d88: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x260D88u;
    SET_GPR_U32(ctx, 31, 0x260D90u);
    ctx->pc = 0x260D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260D88u;
    // 0x260d8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x260D88u, 0x260D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D90u;
}
