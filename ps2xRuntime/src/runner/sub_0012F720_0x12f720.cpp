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

// Function: sub_0012F720
// Address: 0x12f720 - 0x12f870
void sub_0012F720_0x12f720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F720_0x12f720");
#endif

    switch (ctx->pc) {
        case 0x12f728u: goto label_12f728;
        case 0x12f758u: goto label_12f758;
        case 0x12f768u: goto label_12f768;
        case 0x12f794u: goto label_12f794;
        case 0x12f7a4u: goto label_12f7a4;
        case 0x12f7b4u: goto label_12f7b4;
        case 0x12f7c4u: goto label_12f7c4;
        case 0x12f7d4u: goto label_12f7d4;
        case 0x12f7e4u: goto label_12f7e4;
        case 0x12f7f4u: goto label_12f7f4;
        case 0x12f804u: goto label_12f804;
        case 0x12f814u: goto label_12f814;
        case 0x12f824u: goto label_12f824;
        case 0x12f834u: goto label_12f834;
        case 0x12f844u: goto label_12f844;
        default: break;
    }

    ctx->pc = 0x12f720u;

    // 0x12f720: 0x3e00008  jr          $ra
    ctx->pc = 0x12F720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F728u;
label_12f728:
    // 0x12f728: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12f728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12f72c: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x12f72cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x12f730: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12f730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12f734: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x12f734u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x12f738: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12f738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12f73c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12f73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x12f740: 0x25d0a138  addiu       $s0, $t6, -0x5EC8
    ctx->pc = 0x12f740u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943032));
    // 0x12f744: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x12f744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x12f748: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12f748u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f74c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12f74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12f750: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12f750u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f754: 0x25f331b8  addiu       $s3, $t7, 0x31B8
    ctx->pc = 0x12f754u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12728));
label_12f758:
    // 0x12f758: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x12f758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12f75c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f760: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x12F760u;
    SET_GPR_U32(ctx, 31, 0x12F768u);
    ctx->pc = 0x12F764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F760u;
    // 0x12f764: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x12F760u, 0x12F768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F768u;
label_12f768:
    // 0x12f768: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x12f768u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12f76c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12f76cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12f770: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12f770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12f774: 0x2e2e0006  sltiu       $t6, $s1, 0x6
    ctx->pc = 0x12f774u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x12f778: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x12f778u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x12f77c: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x12F77Cu;
    {
        const bool branch_taken_0x12f77c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F77Cu;
        // 0x12f780: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f77c) {
            ctx->pc = 0x12F758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f758;
        }
    }
    ctx->pc = 0x12F784u;
    // 0x12f784: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f788: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f78c: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x12F78Cu;
    SET_GPR_U32(ctx, 31, 0x12F794u);
    ctx->pc = 0x12F790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F78Cu;
    // 0x12f790: 0x24a5f698  addiu       $a1, $a1, -0x968 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x12F78Cu, 0x12F794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F794u;
label_12f794:
    // 0x12f794: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f798: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f79c: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x12F79Cu;
    SET_GPR_U32(ctx, 31, 0x12F7A4u);
    ctx->pc = 0x12F7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F79Cu;
    // 0x12f7a0: 0x24a5f6a0  addiu       $a1, $a1, -0x960 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x12F79Cu, 0x12F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F7A4u;
label_12f7a4:
    // 0x12f7a4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f7a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f7ac: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x12F7ACu;
    SET_GPR_U32(ctx, 31, 0x12F7B4u);
    ctx->pc = 0x12F7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F7ACu;
    // 0x12f7b0: 0x24a5f6a8  addiu       $a1, $a1, -0x958 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x12F7ACu, 0x12F7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F7B4u;
label_12f7b4:
    // 0x12f7b4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f7b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f7bc: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x12F7BCu;
    SET_GPR_U32(ctx, 31, 0x12F7C4u);
    ctx->pc = 0x12F7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F7BCu;
    // 0x12f7c0: 0x24a5f6e8  addiu       $a1, $a1, -0x918 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x12F7BCu, 0x12F7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F7C4u;
label_12f7c4:
    // 0x12f7c4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f7c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f7cc: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x12F7CCu;
    SET_GPR_U32(ctx, 31, 0x12F7D4u);
    ctx->pc = 0x12F7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F7CCu;
    // 0x12f7d0: 0x24a5f6c0  addiu       $a1, $a1, -0x940 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x12F7CCu, 0x12F7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F7D4u;
label_12f7d4:
    // 0x12f7d4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f7d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f7dc: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x12F7DCu;
    SET_GPR_U32(ctx, 31, 0x12F7E4u);
    ctx->pc = 0x12F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F7DCu;
    // 0x12f7e0: 0x24a5f718  addiu       $a1, $a1, -0x8E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x12F7DCu, 0x12F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F7E4u;
label_12f7e4:
    // 0x12f7e4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f7e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f7ec: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x12F7ECu;
    SET_GPR_U32(ctx, 31, 0x12F7F4u);
    ctx->pc = 0x12F7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F7ECu;
    // 0x12f7f0: 0x24a5f720  addiu       $a1, $a1, -0x8E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x12F7ECu, 0x12F7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F7F4u;
label_12f7f4:
    // 0x12f7f4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f7f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f7fc: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x12F7FCu;
    SET_GPR_U32(ctx, 31, 0x12F804u);
    ctx->pc = 0x12F800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F7FCu;
    // 0x12f800: 0x24a5f6c8  addiu       $a1, $a1, -0x938 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x12F7FCu, 0x12F804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F804u;
label_12f804:
    // 0x12f804: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f808: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f80c: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x12F80Cu;
    SET_GPR_U32(ctx, 31, 0x12F814u);
    ctx->pc = 0x12F810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F80Cu;
    // 0x12f810: 0x24a5f6d0  addiu       $a1, $a1, -0x930 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x12F80Cu, 0x12F814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F814u;
label_12f814:
    // 0x12f814: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f818: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f81c: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x12F81Cu;
    SET_GPR_U32(ctx, 31, 0x12F824u);
    ctx->pc = 0x12F820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F81Cu;
    // 0x12f820: 0x24a5f6d8  addiu       $a1, $a1, -0x928 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x12F81Cu, 0x12F824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F824u;
label_12f824:
    // 0x12f824: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f828: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f82c: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x12F82Cu;
    SET_GPR_U32(ctx, 31, 0x12F834u);
    ctx->pc = 0x12F830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F82Cu;
    // 0x12f830: 0x24a5f6e0  addiu       $a1, $a1, -0x920 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x12F82Cu, 0x12F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F834u;
label_12f834:
    // 0x12f834: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12f834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12f838: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f83c: 0xc05c996  jal         func_172658
    ctx->pc = 0x12F83Cu;
    SET_GPR_U32(ctx, 31, 0x12F844u);
    ctx->pc = 0x12F840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F83Cu;
    // 0x12f840: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x12F83Cu, 0x12F844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F844u;
label_12f844:
    // 0x12f844: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f848: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12f848u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f84c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12f84cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12f850: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12f850u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12f854: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x12f854u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f858: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x12f858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x12f85c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x12f85cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f860: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12f860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12f864: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x12F864u;
    ctx->pc = 0x12F868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F864u;
    // 0x12f868: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x12F86Cu;
    // 0x12f86c: 0x0  nop
    ctx->pc = 0x12f86cu;
    // NOP
    ctx->pc = 0x12f870u;
}
