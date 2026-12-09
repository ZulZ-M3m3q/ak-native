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

// Function: sub_001DAD18
// Address: 0x1dad18 - 0x1dae90
void sub_001DAD18_0x1dad18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAD18_0x1dad18");
#endif

    switch (ctx->pc) {
        case 0x1dad44u: goto label_1dad44;
        case 0x1dad5cu: goto label_1dad5c;
        case 0x1dad68u: goto label_1dad68;
        case 0x1dad78u: goto label_1dad78;
        case 0x1dad84u: goto label_1dad84;
        case 0x1dad88u: goto label_1dad88;
        case 0x1dada4u: goto label_1dada4;
        case 0x1dadbcu: goto label_1dadbc;
        case 0x1dadc8u: goto label_1dadc8;
        case 0x1dadd0u: goto label_1dadd0;
        case 0x1dadd8u: goto label_1dadd8;
        case 0x1dade8u: goto label_1dade8;
        case 0x1dadfcu: goto label_1dadfc;
        case 0x1dae14u: goto label_1dae14;
        case 0x1dae2cu: goto label_1dae2c;
        case 0x1dae38u: goto label_1dae38;
        case 0x1dae44u: goto label_1dae44;
        case 0x1dae4cu: goto label_1dae4c;
        case 0x1dae54u: goto label_1dae54;
        case 0x1dae60u: goto label_1dae60;
        case 0x1dae6cu: goto label_1dae6c;
        case 0x1dae74u: goto label_1dae74;
        case 0x1dae7cu: goto label_1dae7c;
        case 0x1dae84u: goto label_1dae84;
        default: break;
    }

    ctx->pc = 0x1dad18u;

    // 0x1dad18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dad18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dad1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1dad1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dad20: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1dad20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1dad24: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1dad24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1dad28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dad28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad2c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1dad2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1dad30: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1dad30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1dad34: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1dad34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1dad38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1dad38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1dad3c: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1DAD3Cu;
    SET_GPR_U32(ctx, 31, 0x1DAD44u);
    ctx->pc = 0x1DAD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAD3Cu;
    // 0x1dad40: 0x24841640  addiu       $a0, $a0, 0x1640 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1DAD3Cu, 0x1DAD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAD44u;
label_1dad44:
    // 0x1dad44: 0x4410017  bgez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DAD44u;
    {
        const bool branch_taken_0x1dad44 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1DAD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAD44u;
        // 0x1dad48: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dad44) {
            ctx->pc = 0x1DADA4u;
            goto label_1dada4;
        }
    }
    ctx->pc = 0x1DAD4Cu;
    // 0x1dad4c: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1dad4cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1dad50: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1dad50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1dad54: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAD54u;
    SET_GPR_U32(ctx, 31, 0x1DAD5Cu);
    ctx->pc = 0x1DAD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAD54u;
    // 0x1dad58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAD54u, 0x1DAD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAD5Cu;
label_1dad5c:
    // 0x1dad5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dad5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad60: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAD60u;
    SET_GPR_U32(ctx, 31, 0x1DAD68u);
    ctx->pc = 0x1DAD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAD60u;
    // 0x1dad64: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAD60u, 0x1DAD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAD68u;
label_1dad68:
    // 0x1dad68: 0x26101658  addiu       $s0, $s0, 0x1658
    ctx->pc = 0x1dad68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5720));
    // 0x1dad6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1dad6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad70: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAD70u;
    SET_GPR_U32(ctx, 31, 0x1DAD78u);
    ctx->pc = 0x1DAD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAD70u;
    // 0x1dad74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAD70u, 0x1DAD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAD78u;
label_1dad78:
    // 0x1dad78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dad78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dad7c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAD7Cu;
    SET_GPR_U32(ctx, 31, 0x1DAD84u);
    ctx->pc = 0x1DAD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAD7Cu;
    // 0x1dad80: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAD7Cu, 0x1DAD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAD84u;
label_1dad84:
    // 0x1dad84: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dad84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1dad88:
    // 0x1dad88: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1dad88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dad8c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1dad8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dad90: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1dad90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dad94: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1dad94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dad98: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1dad98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dad9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAD9Cu;
        // 0x1dada0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DADA4u;
label_1dada4:
    // 0x1dada4: 0x1a00001d  blez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1DADA4u;
    {
        const bool branch_taken_0x1dada4 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1DADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DADA4u;
        // 0x1dada8: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dada4) {
            ctx->pc = 0x1DAE1Cu;
            goto label_1dae1c;
        }
    }
    ctx->pc = 0x1DADACu;
    // 0x1dadac: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1dadacu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1dadb0: 0x25f10f78  addiu       $s1, $t7, 0xF78
    ctx->pc = 0x1dadb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 3960));
    // 0x1dadb4: 0x25d31680  addiu       $s3, $t6, 0x1680
    ctx->pc = 0x1dadb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), 5760));
    // 0x1dadb8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1dadb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1dadbc:
    // 0x1dadbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1dadbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dadc0: 0xc083eee  jal         func_20FBB8
    ctx->pc = 0x1DADC0u;
    SET_GPR_U32(ctx, 31, 0x1DADC8u);
    ctx->pc = 0x1DADC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DADC0u;
    // 0x1dadc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FBB8u, 0x1DADC0u, 0x1DADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DADC8u;
label_1dadc8:
    // 0x1dadc8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DADC8u;
    SET_GPR_U32(ctx, 31, 0x1DADD0u);
    ctx->pc = 0x1DADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DADC8u;
    // 0x1dadcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DADC8u, 0x1DADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DADD0u;
label_1dadd0:
    // 0x1dadd0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DADD0u;
    SET_GPR_U32(ctx, 31, 0x1DADD8u);
    ctx->pc = 0x1DADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DADD0u;
    // 0x1dadd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DADD0u, 0x1DADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DADD8u;
label_1dadd8:
    // 0x1dadd8: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x1dadd8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1daddc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1daddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dade0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DADE0u;
    SET_GPR_U32(ctx, 31, 0x1DADE8u);
    ctx->pc = 0x1DADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DADE0u;
    // 0x1dade4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DADE0u, 0x1DADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DADE8u;
label_1dade8:
    // 0x1dade8: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x1dade8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dadec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dadecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dadf0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1dadf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dadf4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DADF4u;
    SET_GPR_U32(ctx, 31, 0x1DADFCu);
    ctx->pc = 0x1DADF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DADF4u;
    // 0x1dadf8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DADF4u, 0x1DADFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DADFCu;
label_1dadfc:
    // 0x1dadfc: 0x3c04000f  lui         $a0, 0xF
    ctx->pc = 0x1dadfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15 << 16));
    // 0x1dae00: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x1dae00u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dae04: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1DAE04u;
    {
        const bool branch_taken_0x1dae04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAE04u;
        // 0x1dae08: 0x34844240  ori         $a0, $a0, 0x4240 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16960);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dae04) {
            ctx->pc = 0x1DAE54u;
            goto label_1dae54;
        }
    }
    ctx->pc = 0x1DAE0Cu;
    // 0x1dae0c: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1DAE0Cu;
    SET_GPR_U32(ctx, 31, 0x1DAE14u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1DAE0Cu, 0x1DAE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE14u;
label_1dae14:
    // 0x1dae14: 0x5e00ffe9  bgtzl       $s0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1DAE14u;
    {
        const bool branch_taken_0x1dae14 = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x1dae14) {
            ctx->pc = 0x1DAE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAE14u;
            // 0x1dae18: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DADBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dadbc;
        }
    }
    ctx->pc = 0x1DAE1Cu;
label_1dae1c:
    // 0x1dae1c: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1dae1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1dae20: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1dae20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1dae24: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAE24u;
    SET_GPR_U32(ctx, 31, 0x1DAE2Cu);
    ctx->pc = 0x1DAE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE24u;
    // 0x1dae28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAE24u, 0x1DAE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE2Cu;
label_1dae2c:
    // 0x1dae2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dae2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dae30: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAE30u;
    SET_GPR_U32(ctx, 31, 0x1DAE38u);
    ctx->pc = 0x1DAE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE30u;
    // 0x1dae34: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAE30u, 0x1DAE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE38u;
label_1dae38:
    // 0x1dae38: 0x261016b8  addiu       $s0, $s0, 0x16B8
    ctx->pc = 0x1dae38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5816));
    // 0x1dae3c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAE3Cu;
    SET_GPR_U32(ctx, 31, 0x1DAE44u);
    ctx->pc = 0x1DAE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE3Cu;
    // 0x1dae40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAE3Cu, 0x1DAE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE44u;
label_1dae44:
    // 0x1dae44: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAE44u;
    SET_GPR_U32(ctx, 31, 0x1DAE4Cu);
    ctx->pc = 0x1DAE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE44u;
    // 0x1dae48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAE44u, 0x1DAE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE4Cu;
label_1dae4c:
    // 0x1dae4c: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x1DAE4Cu;
    {
        const bool branch_taken_0x1dae4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAE4Cu;
        // 0x1dae50: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dae4c) {
            ctx->pc = 0x1DAD88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dad88;
        }
    }
    ctx->pc = 0x1DAE54u;
label_1dae54:
    // 0x1dae54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1dae54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dae58: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAE58u;
    SET_GPR_U32(ctx, 31, 0x1DAE60u);
    ctx->pc = 0x1DAE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE58u;
    // 0x1dae5c: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAE58u, 0x1DAE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE60u;
label_1dae60:
    // 0x1dae60: 0x261016d0  addiu       $s0, $s0, 0x16D0
    ctx->pc = 0x1dae60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5840));
    // 0x1dae64: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAE64u;
    SET_GPR_U32(ctx, 31, 0x1DAE6Cu);
    ctx->pc = 0x1DAE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE64u;
    // 0x1dae68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAE64u, 0x1DAE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE6Cu;
label_1dae6c:
    // 0x1dae6c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAE6Cu;
    SET_GPR_U32(ctx, 31, 0x1DAE74u);
    ctx->pc = 0x1DAE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE6Cu;
    // 0x1dae70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAE6Cu, 0x1DAE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE74u;
label_1dae74:
    // 0x1dae74: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAE74u;
    SET_GPR_U32(ctx, 31, 0x1DAE7Cu);
    ctx->pc = 0x1DAE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE74u;
    // 0x1dae78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAE74u, 0x1DAE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE7Cu;
label_1dae7c:
    // 0x1dae7c: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1DAE7Cu;
    SET_GPR_U32(ctx, 31, 0x1DAE84u);
    ctx->pc = 0x1DAE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAE7Cu;
    // 0x1dae80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1DAE7Cu, 0x1DAE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAE84u;
label_1dae84:
    // 0x1dae84: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x1DAE84u;
    {
        const bool branch_taken_0x1dae84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAE84u;
        // 0x1dae88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dae84) {
            ctx->pc = 0x1DAD88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dad88;
        }
    }
    ctx->pc = 0x1DAE8Cu;
    // 0x1dae8c: 0x0  nop
    ctx->pc = 0x1dae8cu;
    // NOP
    ctx->pc = 0x1dae90u;
}
