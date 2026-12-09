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

// Function: sub_00139758
// Address: 0x139758 - 0x139860
void sub_00139758_0x139758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139758_0x139758");
#endif

    switch (ctx->pc) {
        case 0x139758u: goto label_139758;
        case 0x13975cu: goto label_13975c;
        case 0x139760u: goto label_139760;
        case 0x139764u: goto label_139764;
        case 0x139768u: goto label_139768;
        case 0x13976cu: goto label_13976c;
        case 0x139770u: goto label_139770;
        case 0x139774u: goto label_139774;
        case 0x139778u: goto label_139778;
        case 0x13977cu: goto label_13977c;
        case 0x139780u: goto label_139780;
        case 0x139784u: goto label_139784;
        case 0x139788u: goto label_139788;
        case 0x13978cu: goto label_13978c;
        case 0x139790u: goto label_139790;
        case 0x139794u: goto label_139794;
        case 0x139798u: goto label_139798;
        case 0x13979cu: goto label_13979c;
        case 0x1397a0u: goto label_1397a0;
        case 0x1397a4u: goto label_1397a4;
        case 0x1397a8u: goto label_1397a8;
        case 0x1397acu: goto label_1397ac;
        case 0x1397b0u: goto label_1397b0;
        case 0x1397b4u: goto label_1397b4;
        case 0x1397b8u: goto label_1397b8;
        case 0x1397bcu: goto label_1397bc;
        case 0x1397c0u: goto label_1397c0;
        case 0x1397c4u: goto label_1397c4;
        case 0x1397c8u: goto label_1397c8;
        case 0x1397ccu: goto label_1397cc;
        case 0x1397d0u: goto label_1397d0;
        case 0x1397d4u: goto label_1397d4;
        case 0x1397d8u: goto label_1397d8;
        case 0x1397dcu: goto label_1397dc;
        case 0x1397e0u: goto label_1397e0;
        case 0x1397e4u: goto label_1397e4;
        case 0x1397e8u: goto label_1397e8;
        case 0x1397ecu: goto label_1397ec;
        case 0x1397f0u: goto label_1397f0;
        case 0x1397f4u: goto label_1397f4;
        case 0x1397f8u: goto label_1397f8;
        case 0x1397fcu: goto label_1397fc;
        case 0x139800u: goto label_139800;
        case 0x139804u: goto label_139804;
        case 0x139808u: goto label_139808;
        case 0x13980cu: goto label_13980c;
        case 0x139810u: goto label_139810;
        case 0x139814u: goto label_139814;
        case 0x139818u: goto label_139818;
        case 0x13981cu: goto label_13981c;
        case 0x139820u: goto label_139820;
        case 0x139824u: goto label_139824;
        case 0x139828u: goto label_139828;
        case 0x13982cu: goto label_13982c;
        case 0x139830u: goto label_139830;
        case 0x139834u: goto label_139834;
        case 0x139838u: goto label_139838;
        case 0x13983cu: goto label_13983c;
        case 0x139840u: goto label_139840;
        case 0x139844u: goto label_139844;
        case 0x139848u: goto label_139848;
        case 0x13984cu: goto label_13984c;
        case 0x139850u: goto label_139850;
        case 0x139854u: goto label_139854;
        case 0x139858u: goto label_139858;
        case 0x13985cu: goto label_13985c;
        default: break;
    }

    ctx->pc = 0x139758u;

label_139758:
    // 0x139758: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x139758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_13975c:
    // 0x13975c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13975cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_139760:
    // 0x139760: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x139760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_139764:
    // 0x139764: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x139764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_139768:
    // 0x139768: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x139768u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13976c:
    // 0x13976c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13976cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_139770:
    // 0x139770: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x139770u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_139774:
    // 0x139774: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x139774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_139778:
    // 0x139778: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x139778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_13977c:
    // 0x13977c: 0x14a00017  bnez        $a1, . + 4 + (0x17 << 2)
label_139780:
    if (ctx->pc == 0x139780u) {
        ctx->pc = 0x139780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13977Cu;
        // 0x139780: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139784u;
        goto label_139784;
    }
    ctx->pc = 0x13977Cu;
    {
        const bool branch_taken_0x13977c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x139780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13977Cu;
        // 0x139780: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13977c) {
            ctx->pc = 0x1397DCu;
            goto label_1397dc;
        }
    }
    ctx->pc = 0x139784u;
label_139784:
    // 0x139784: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x139784u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_139788:
    // 0x139788: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x139788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_13978c:
    // 0x13978c: 0x40f809  jalr        $v0
label_139790:
    if (ctx->pc == 0x139790u) {
        ctx->pc = 0x139790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13978Cu;
        // 0x139790: 0x24140005  addiu       $s4, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139794u;
        goto label_139794;
    }
    ctx->pc = 0x13978Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139794u);
        ctx->pc = 0x139790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13978Cu;
        // 0x139790: 0x24140005  addiu       $s4, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13978Cu, 0x139794u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139794u;
label_139794:
    // 0x139794: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_139798:
    if (ctx->pc == 0x139798u) {
        ctx->pc = 0x139798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139794u;
        // 0x139798: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13979Cu;
        goto label_13979c;
    }
    ctx->pc = 0x139794u;
    {
        const bool branch_taken_0x139794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x139798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139794u;
        // 0x139798: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139794) {
            ctx->pc = 0x1397A8u;
            goto label_1397a8;
        }
    }
    ctx->pc = 0x13979Cu;
label_13979c:
    // 0x13979c: 0xc04e2e0  jal         func_138B80
label_1397a0:
    if (ctx->pc == 0x1397A0u) {
        ctx->pc = 0x1397A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13979Cu;
        // 0x1397a0: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1397A4u;
        goto label_1397a4;
    }
    ctx->pc = 0x13979Cu;
    SET_GPR_U32(ctx, 31, 0x1397A4u);
    ctx->pc = 0x1397A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13979Cu;
    // 0x1397a0: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x13979Cu, 0x1397A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1397A4u;
label_1397a4:
    // 0x1397a4: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x1397a4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_1397a8:
    // 0x1397a8: 0xc04e254  jal         func_138950
label_1397ac:
    if (ctx->pc == 0x1397ACu) {
        ctx->pc = 0x1397ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397A8u;
        // 0x1397ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1397B0u;
        goto label_1397b0;
    }
    ctx->pc = 0x1397A8u;
    SET_GPR_U32(ctx, 31, 0x1397B0u);
    ctx->pc = 0x1397ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1397A8u;
    // 0x1397ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1397A8u, 0x1397B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1397B0u;
label_1397b0:
    // 0x1397b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1397b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1397b4:
    // 0x1397b4: 0xc04e37c  jal         func_138DF0
label_1397b8:
    if (ctx->pc == 0x1397B8u) {
        ctx->pc = 0x1397B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397B4u;
        // 0x1397b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1397BCu;
        goto label_1397bc;
    }
    ctx->pc = 0x1397B4u;
    SET_GPR_U32(ctx, 31, 0x1397BCu);
    ctx->pc = 0x1397B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1397B4u;
    // 0x1397b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x1397B4u, 0x1397BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1397BCu;
label_1397bc:
    // 0x1397bc: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1397bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1397c0:
    // 0x1397c0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1397c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1397c4:
    // 0x1397c4: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1397c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1397c8:
    // 0x1397c8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1397c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1397cc:
    // 0x1397cc: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x1397ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1397d0:
    // 0x1397d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1397d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1397d4:
    // 0x1397d4: 0x1e0f809  jalr        $t7
label_1397d8:
    if (ctx->pc == 0x1397D8u) {
        ctx->pc = 0x1397D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397D4u;
        // 0x1397d8: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1397DCu;
        goto label_1397dc;
    }
    ctx->pc = 0x1397D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1397DCu);
        ctx->pc = 0x1397D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397D4u;
        // 0x1397d8: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1397D4u, 0x1397DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1397DCu;
label_1397dc:
    // 0x1397dc: 0xc04e254  jal         func_138950
label_1397e0:
    if (ctx->pc == 0x1397E0u) {
        ctx->pc = 0x1397E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397DCu;
        // 0x1397e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1397E4u;
        goto label_1397e4;
    }
    ctx->pc = 0x1397DCu;
    SET_GPR_U32(ctx, 31, 0x1397E4u);
    ctx->pc = 0x1397E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1397DCu;
    // 0x1397e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1397DCu, 0x1397E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1397E4u;
label_1397e4:
    // 0x1397e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1397e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1397e8:
    // 0x1397e8: 0xc04e37c  jal         func_138DF0
label_1397ec:
    if (ctx->pc == 0x1397ECu) {
        ctx->pc = 0x1397ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397E8u;
        // 0x1397ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1397F0u;
        goto label_1397f0;
    }
    ctx->pc = 0x1397E8u;
    SET_GPR_U32(ctx, 31, 0x1397F0u);
    ctx->pc = 0x1397ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1397E8u;
    // 0x1397ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x1397E8u, 0x1397F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1397F0u;
label_1397f0:
    // 0x1397f0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1397f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1397f4:
    // 0x1397f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1397f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1397f8:
    // 0x1397f8: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1397f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1397fc:
    // 0x1397fc: 0x40f809  jalr        $v0
label_139800:
    if (ctx->pc == 0x139800u) {
        ctx->pc = 0x139800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397FCu;
        // 0x139800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139804u;
        goto label_139804;
    }
    ctx->pc = 0x1397FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139804u);
        ctx->pc = 0x139800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1397FCu;
        // 0x139800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1397FCu, 0x139804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139804u;
label_139804:
    // 0x139804: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x139804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_139808:
    // 0x139808: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139808u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13980c:
    // 0x13980c: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x13980cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_139810:
    // 0x139810: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x139810u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_139814:
    // 0x139814: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x139814u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_139818:
    // 0x139818: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x139818u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13981c:
    // 0x13981c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13981cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_139820:
    // 0x139820: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x139820u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_139824:
    // 0x139824: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x139824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_139828:
    // 0x139828: 0x3e00008  jr          $ra
label_13982c:
    if (ctx->pc == 0x13982Cu) {
        ctx->pc = 0x13982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139828u;
        // 0x13982c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139830u;
        goto label_139830;
    }
    ctx->pc = 0x139828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139828u;
        // 0x13982c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139830u;
label_139830:
    // 0x139830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x139830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_139834:
    // 0x139834: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x139834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_139838:
    // 0x139838: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x139838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_13983c:
    // 0x13983c: 0xc04e1e6  jal         func_138798
label_139840:
    if (ctx->pc == 0x139840u) {
        ctx->pc = 0x139840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13983Cu;
        // 0x139840: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139844u;
        goto label_139844;
    }
    ctx->pc = 0x13983Cu;
    SET_GPR_U32(ctx, 31, 0x139844u);
    ctx->pc = 0x139840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13983Cu;
    // 0x139840: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x13983Cu, 0x139844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139844u;
label_139844:
    // 0x139844: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x139844u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_139848:
    // 0x139848: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x139848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13984c:
    // 0x13984c: 0x25ef6490  addiu       $t7, $t7, 0x6490
    ctx->pc = 0x13984cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25744));
label_139850:
    // 0x139850: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x139850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_139854:
    // 0x139854: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139854u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_139858:
    // 0x139858: 0x3e00008  jr          $ra
label_13985c:
    if (ctx->pc == 0x13985Cu) {
        ctx->pc = 0x13985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139858u;
        // 0x13985c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139860u;
        goto label_fallthrough_0x139858;
    }
    ctx->pc = 0x139858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139858u;
        // 0x13985c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x139858:
    ctx->pc = 0x139860u;
}
