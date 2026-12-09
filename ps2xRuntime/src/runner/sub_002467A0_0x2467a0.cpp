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

// Function: sub_002467A0
// Address: 0x2467a0 - 0x246880
void sub_002467A0_0x2467a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002467A0_0x2467a0");
#endif

    switch (ctx->pc) {
        case 0x2467a0u: goto label_2467a0;
        case 0x2467a4u: goto label_2467a4;
        case 0x2467a8u: goto label_2467a8;
        case 0x2467acu: goto label_2467ac;
        case 0x2467b0u: goto label_2467b0;
        case 0x2467b4u: goto label_2467b4;
        case 0x2467b8u: goto label_2467b8;
        case 0x2467bcu: goto label_2467bc;
        case 0x2467c0u: goto label_2467c0;
        case 0x2467c4u: goto label_2467c4;
        case 0x2467c8u: goto label_2467c8;
        case 0x2467ccu: goto label_2467cc;
        case 0x2467d0u: goto label_2467d0;
        case 0x2467d4u: goto label_2467d4;
        case 0x2467d8u: goto label_2467d8;
        case 0x2467dcu: goto label_2467dc;
        case 0x2467e0u: goto label_2467e0;
        case 0x2467e4u: goto label_2467e4;
        case 0x2467e8u: goto label_2467e8;
        case 0x2467ecu: goto label_2467ec;
        case 0x2467f0u: goto label_2467f0;
        case 0x2467f4u: goto label_2467f4;
        case 0x2467f8u: goto label_2467f8;
        case 0x2467fcu: goto label_2467fc;
        case 0x246800u: goto label_246800;
        case 0x246804u: goto label_246804;
        case 0x246808u: goto label_246808;
        case 0x24680cu: goto label_24680c;
        case 0x246810u: goto label_246810;
        case 0x246814u: goto label_246814;
        case 0x246818u: goto label_246818;
        case 0x24681cu: goto label_24681c;
        case 0x246820u: goto label_246820;
        case 0x246824u: goto label_246824;
        case 0x246828u: goto label_246828;
        case 0x24682cu: goto label_24682c;
        case 0x246830u: goto label_246830;
        case 0x246834u: goto label_246834;
        case 0x246838u: goto label_246838;
        case 0x24683cu: goto label_24683c;
        case 0x246840u: goto label_246840;
        case 0x246844u: goto label_246844;
        case 0x246848u: goto label_246848;
        case 0x24684cu: goto label_24684c;
        case 0x246850u: goto label_246850;
        case 0x246854u: goto label_246854;
        case 0x246858u: goto label_246858;
        case 0x24685cu: goto label_24685c;
        case 0x246860u: goto label_246860;
        case 0x246864u: goto label_246864;
        case 0x246868u: goto label_246868;
        case 0x24686cu: goto label_24686c;
        case 0x246870u: goto label_246870;
        case 0x246874u: goto label_246874;
        case 0x246878u: goto label_246878;
        case 0x24687cu: goto label_24687c;
        default: break;
    }

    ctx->pc = 0x2467a0u;

label_2467a0:
    // 0x2467a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2467a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2467a4:
    // 0x2467a4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x2467a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_2467a8:
    // 0x2467a8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2467a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_2467ac:
    // 0x2467ac: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2467acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_2467b0:
    // 0x2467b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2467b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2467b4:
    // 0x2467b4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2467b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_2467b8:
    // 0x2467b8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2467b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2467bc:
    // 0x2467bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2467bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2467c0:
    // 0x2467c0: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x2467c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_2467c4:
    // 0x2467c4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2467c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2467c8:
    // 0x2467c8: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x2467c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_2467cc:
    // 0x2467cc: 0x40f809  jalr        $v0
label_2467d0:
    if (ctx->pc == 0x2467D0u) {
        ctx->pc = 0x2467D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467CCu;
        // 0x2467d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2467D4u;
        goto label_2467d4;
    }
    ctx->pc = 0x2467CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2467D4u);
        ctx->pc = 0x2467D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467CCu;
        // 0x2467d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2467CCu, 0x2467D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2467D4u;
label_2467d4:
    // 0x2467d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2467d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2467d8:
    // 0x2467d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2467d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2467dc:
    // 0x2467dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2467dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2467e0:
    // 0x2467e0: 0xc05b8c6  jal         func_16E318
label_2467e4:
    if (ctx->pc == 0x2467E4u) {
        ctx->pc = 0x2467E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467E0u;
        // 0x2467e4: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2467E8u;
        goto label_2467e8;
    }
    ctx->pc = 0x2467E0u;
    SET_GPR_U32(ctx, 31, 0x2467E8u);
    ctx->pc = 0x2467E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2467E0u;
    // 0x2467e4: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E318u, 0x2467E0u, 0x2467E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2467E8u;
label_2467e8:
    // 0x2467e8: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
label_2467ec:
    if (ctx->pc == 0x2467ECu) {
        ctx->pc = 0x2467ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467E8u;
        // 0x2467ec: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2467F0u;
        goto label_2467f0;
    }
    ctx->pc = 0x2467E8u;
    {
        const bool branch_taken_0x2467e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2467ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2467E8u;
        // 0x2467ec: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2467e8) {
            ctx->pc = 0x246848u;
            goto label_246848;
        }
    }
    ctx->pc = 0x2467F0u;
label_2467f0:
    // 0x2467f0: 0xc08f07c  jal         func_23C1F0
label_2467f4:
    if (ctx->pc == 0x2467F4u) {
        ctx->pc = 0x2467F8u;
        goto label_2467f8;
    }
    ctx->pc = 0x2467F0u;
    SET_GPR_U32(ctx, 31, 0x2467F8u);
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2467F0u, 0x2467F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2467F8u;
label_2467f8:
    // 0x2467f8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x2467f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2467fc:
    // 0x2467fc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2467fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246800:
    // 0x246800: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x246800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_246804:
    // 0x246804: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x246804u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_246808:
    // 0x246808: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x246808u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_24680c:
    // 0x24680c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x24680cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_246810:
    // 0x246810: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x246810u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_246814:
    // 0x246814: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x246814u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_246818:
    // 0x246818: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x246818u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24681c:
    // 0x24681c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x24681cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_246820:
    // 0x246820: 0x1e0f809  jalr        $t7
label_246824:
    if (ctx->pc == 0x246824u) {
        ctx->pc = 0x246824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246820u;
        // 0x246824: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246828u;
        goto label_246828;
    }
    ctx->pc = 0x246820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x246828u);
        ctx->pc = 0x246824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246820u;
        // 0x246824: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246820u, 0x246828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246828u;
label_246828:
    // 0x246828: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x246828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_24682c:
    // 0x24682c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x24682cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_246830:
    // 0x246830: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x246830u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_246834:
    // 0x246834: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x246834u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_246838:
    // 0x246838: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x246838u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_24683c:
    // 0x24683c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24683cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_246840:
    // 0x246840: 0x3e00008  jr          $ra
label_246844:
    if (ctx->pc == 0x246844u) {
        ctx->pc = 0x246844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246840u;
        // 0x246844: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246848u;
        goto label_246848;
    }
    ctx->pc = 0x246840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246840u;
        // 0x246844: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246848u;
label_246848:
    // 0x246848: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x246848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_24684c:
    // 0x24684c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x24684cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_246850:
    // 0x246850: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x246850u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246854:
    // 0x246854: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x246854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_246858:
    // 0x246858: 0x1e0f809  jalr        $t7
label_24685c:
    if (ctx->pc == 0x24685Cu) {
        ctx->pc = 0x246860u;
        goto label_246860;
    }
    ctx->pc = 0x246858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x246860u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246858u, 0x246860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246860u;
label_246860:
    // 0x246860: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x246860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_246864:
    // 0x246864: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x246864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_246868:
    // 0x246868: 0x27a50008  addiu       $a1, $sp, 0x8
    ctx->pc = 0x246868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_24686c:
    // 0x24686c: 0xc05b8d2  jal         func_16E348
label_246870:
    if (ctx->pc == 0x246870u) {
        ctx->pc = 0x246870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24686Cu;
        // 0x246870: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246874u;
        goto label_246874;
    }
    ctx->pc = 0x24686Cu;
    SET_GPR_U32(ctx, 31, 0x246874u);
    ctx->pc = 0x246870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24686Cu;
    // 0x246870: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E348u, 0x24686Cu, 0x246874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246874u;
label_246874:
    // 0x246874: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_246878:
    if (ctx->pc == 0x246878u) {
        ctx->pc = 0x246878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246874u;
        // 0x246878: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24687Cu;
        goto label_24687c;
    }
    ctx->pc = 0x246874u;
    {
        const bool branch_taken_0x246874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246874u;
        // 0x246878: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246874) {
            ctx->pc = 0x246828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246828;
        }
    }
    ctx->pc = 0x24687Cu;
label_24687c:
    // 0x24687c: 0x0  nop
    ctx->pc = 0x24687cu;
    // NOP
    ctx->pc = 0x246880u;
}
