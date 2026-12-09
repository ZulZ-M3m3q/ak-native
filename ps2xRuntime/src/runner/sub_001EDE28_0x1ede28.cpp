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

// Function: sub_001EDE28
// Address: 0x1ede28 - 0x1edf18
void sub_001EDE28_0x1ede28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EDE28_0x1ede28");
#endif

    switch (ctx->pc) {
        case 0x1ede54u: goto label_1ede54;
        case 0x1ede68u: goto label_1ede68;
        case 0x1ede70u: goto label_1ede70;
        case 0x1ede88u: goto label_1ede88;
        case 0x1ede94u: goto label_1ede94;
        case 0x1ede9cu: goto label_1ede9c;
        case 0x1edeccu: goto label_1edecc;
        case 0x1edee0u: goto label_1edee0;
        case 0x1edee8u: goto label_1edee8;
        case 0x1edf00u: goto label_1edf00;
        case 0x1edf0cu: goto label_1edf0c;
        case 0x1edf14u: goto label_1edf14;
        default: break;
    }

    ctx->pc = 0x1ede28u;

    // 0x1ede28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ede28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ede2c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1ede2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1ede30: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1ede30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1ede34: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1ede34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1ede38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ede38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1ede3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede40: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ede40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1ede44: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1ede44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede48: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1ede48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede4c: 0xc07b716  jal         func_1EDC58
    ctx->pc = 0x1EDE4Cu;
    SET_GPR_U32(ctx, 31, 0x1EDE54u);
    ctx->pc = 0x1EDE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE4Cu;
    // 0x1ede50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDC58u, 0x1EDE4Cu, 0x1EDE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE54u;
label_1ede54:
    // 0x1ede54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ede54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ede58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ede5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede60: 0xc07b620  jal         func_1ED880
    ctx->pc = 0x1EDE60u;
    SET_GPR_U32(ctx, 31, 0x1EDE68u);
    ctx->pc = 0x1EDE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE60u;
    // 0x1ede64: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED880u, 0x1EDE60u, 0x1EDE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE68u;
label_1ede68:
    // 0x1ede68: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x1EDE68u;
    SET_GPR_U32(ctx, 31, 0x1EDE70u);
    ctx->pc = 0x1EDE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE68u;
    // 0x1ede6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x1EDE68u, 0x1EDE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE70u;
label_1ede70:
    // 0x1ede70: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ede70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ede74: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1ede74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ede78: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1ede78u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ede7c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ede7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ede80: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDE80u;
        // 0x1ede84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDE88u;
label_1ede88:
    // 0x1ede88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ede88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede8c: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x1EDE8Cu;
    SET_GPR_U32(ctx, 31, 0x1EDE94u);
    ctx->pc = 0x1EDE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE8Cu;
    // 0x1ede90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x1EDE8Cu, 0x1EDE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE94u;
label_1ede94:
    // 0x1ede94: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EDE94u;
    SET_GPR_U32(ctx, 31, 0x1EDE9Cu);
    ctx->pc = 0x1EDE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE94u;
    // 0x1ede98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EDE94u, 0x1EDE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE9Cu;
label_1ede9c:
    // 0x1ede9c: 0x0  nop
    ctx->pc = 0x1ede9cu;
    // NOP
    // 0x1edea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1edea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1edea4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1edea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1edea8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1edea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1edeac: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1edeacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1edeb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1edeb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edeb4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1edeb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edeb8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1edeb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1edebc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1edebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edec0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1edec0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edec4: 0xc07b716  jal         func_1EDC58
    ctx->pc = 0x1EDEC4u;
    SET_GPR_U32(ctx, 31, 0x1EDECCu);
    ctx->pc = 0x1EDEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDEC4u;
    // 0x1edec8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDC58u, 0x1EDEC4u, 0x1EDECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDECCu;
label_1edecc:
    // 0x1edecc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1edeccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eded0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eded0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eded4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1eded4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eded8: 0xc07b620  jal         func_1ED880
    ctx->pc = 0x1EDED8u;
    SET_GPR_U32(ctx, 31, 0x1EDEE0u);
    ctx->pc = 0x1EDEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDED8u;
    // 0x1ededc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED880u, 0x1EDED8u, 0x1EDEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDEE0u;
label_1edee0:
    // 0x1edee0: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x1EDEE0u;
    SET_GPR_U32(ctx, 31, 0x1EDEE8u);
    ctx->pc = 0x1EDEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDEE0u;
    // 0x1edee4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x1EDEE0u, 0x1EDEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDEE8u;
label_1edee8:
    // 0x1edee8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1edee8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1edeec: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1edeecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1edef0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1edef0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1edef4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1edef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1edef8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDEF8u;
        // 0x1edefc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDEF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDF00u;
label_1edf00:
    // 0x1edf00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1edf00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf04: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x1EDF04u;
    SET_GPR_U32(ctx, 31, 0x1EDF0Cu);
    ctx->pc = 0x1EDF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDF04u;
    // 0x1edf08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x1EDF04u, 0x1EDF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF0Cu;
label_1edf0c:
    // 0x1edf0c: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EDF0Cu;
    SET_GPR_U32(ctx, 31, 0x1EDF14u);
    ctx->pc = 0x1EDF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDF0Cu;
    // 0x1edf10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EDF0Cu, 0x1EDF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF14u;
label_1edf14:
    // 0x1edf14: 0x0  nop
    ctx->pc = 0x1edf14u;
    // NOP
    ctx->pc = 0x1edf18u;
}
