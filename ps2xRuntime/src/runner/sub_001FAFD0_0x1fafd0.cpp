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

// Function: sub_001FAFD0
// Address: 0x1fafd0 - 0x1fb0a0
void sub_001FAFD0_0x1fafd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAFD0_0x1fafd0");
#endif

    switch (ctx->pc) {
        case 0x1fb008u: goto label_1fb008;
        case 0x1fb018u: goto label_1fb018;
        case 0x1fb02cu: goto label_1fb02c;
        case 0x1fb040u: goto label_1fb040;
        case 0x1fb050u: goto label_1fb050;
        case 0x1fb064u: goto label_1fb064;
        default: break;
    }

    ctx->pc = 0x1fafd0u;

    // 0x1fafd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1fafd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1fafd4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1fafd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1fafd8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1fafd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1fafdc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1fafdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1fafe0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1fafe0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fafe4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1fafe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1fafe8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1fafe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1fafec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1fafecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faff0: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x1faff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1faff4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1faff4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faff8: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x1faff8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1faffc: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1faffcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1fb000: 0xc07eb84  jal         func_1FAE10
    ctx->pc = 0x1FB000u;
    SET_GPR_U32(ctx, 31, 0x1FB008u);
    ctx->pc = 0x1FB004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB000u;
    // 0x1fb004: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAE10u, 0x1FB000u, 0x1FB008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB008u;
label_1fb008:
    // 0x1fb008: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1fb008u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fb00c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1fb00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb010: 0xc07eb64  jal         func_1FAD90
    ctx->pc = 0x1FB010u;
    SET_GPR_U32(ctx, 31, 0x1FB018u);
    ctx->pc = 0x1FB014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB010u;
    // 0x1fb014: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD90u, 0x1FB010u, 0x1FB018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB018u;
label_1fb018:
    // 0x1fb018: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1fb018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb01c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1fb01cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb020: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fb020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb024: 0xc07ea50  jal         func_1FA940
    ctx->pc = 0x1FB024u;
    SET_GPR_U32(ctx, 31, 0x1FB02Cu);
    ctx->pc = 0x1FB028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB024u;
    // 0x1fb028: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA940u, 0x1FB024u, 0x1FB02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB02Cu;
label_1fb02c:
    // 0x1fb02c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1fb02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1fb030: 0x2442023  subu        $a0, $s2, $a0
    ctx->pc = 0x1fb030u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1fb034: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1fb034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1fb038: 0xc07eb84  jal         func_1FAE10
    ctx->pc = 0x1FB038u;
    SET_GPR_U32(ctx, 31, 0x1FB040u);
    ctx->pc = 0x1FB03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB038u;
    // 0x1fb03c: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAE10u, 0x1FB038u, 0x1FB040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB040u;
label_1fb040:
    // 0x1fb040: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1fb040u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fb044: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1fb044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb048: 0xc07eb64  jal         func_1FAD90
    ctx->pc = 0x1FB048u;
    SET_GPR_U32(ctx, 31, 0x1FB050u);
    ctx->pc = 0x1FB04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB048u;
    // 0x1fb04c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD90u, 0x1FB048u, 0x1FB050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB050u;
label_1fb050:
    // 0x1fb050: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fb050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fb054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb058: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1fb058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb05c: 0xc07ea50  jal         func_1FA940
    ctx->pc = 0x1FB05Cu;
    SET_GPR_U32(ctx, 31, 0x1FB064u);
    ctx->pc = 0x1FB060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB05Cu;
    // 0x1fb060: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA940u, 0x1FB05Cu, 0x1FB064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB064u;
label_1fb064:
    // 0x1fb064: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1fb064u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fb068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fb068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fb06c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1fb06cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1fb070: 0x1ed702b  sltu        $t6, $t7, $t5
    ctx->pc = 0x1fb070u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1fb074: 0x15c00003  bnez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB074u;
    {
        const bool branch_taken_0x1fb074 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB074u;
        // 0x1fb078: 0x1af682b  sltu        $t5, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb074) {
            ctx->pc = 0x1FB084u;
            goto label_1fb084;
        }
    }
    ctx->pc = 0x1FB07Cu;
    // 0x1fb07c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1fb07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fb080: 0xd100a  movz        $v0, $zero, $t5
    ctx->pc = 0x1fb080u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_1fb084:
    // 0x1fb084: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1fb084u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fb088: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1fb088u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fb08c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1fb08cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fb090: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1fb090u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fb094: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1fb094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fb098: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB098u;
        // 0x1fb09c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB0A0u;
}
