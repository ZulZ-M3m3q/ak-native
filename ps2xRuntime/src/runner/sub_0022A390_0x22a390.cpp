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

// Function: sub_0022A390
// Address: 0x22a390 - 0x22a488
void sub_0022A390_0x22a390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A390_0x22a390");
#endif

    switch (ctx->pc) {
        case 0x22a390u: goto label_22a390;
        case 0x22a394u: goto label_22a394;
        case 0x22a398u: goto label_22a398;
        case 0x22a39cu: goto label_22a39c;
        case 0x22a3a0u: goto label_22a3a0;
        case 0x22a3a4u: goto label_22a3a4;
        case 0x22a3a8u: goto label_22a3a8;
        case 0x22a3acu: goto label_22a3ac;
        case 0x22a3b0u: goto label_22a3b0;
        case 0x22a3b4u: goto label_22a3b4;
        case 0x22a3b8u: goto label_22a3b8;
        case 0x22a3bcu: goto label_22a3bc;
        case 0x22a3c0u: goto label_22a3c0;
        case 0x22a3c4u: goto label_22a3c4;
        case 0x22a3c8u: goto label_22a3c8;
        case 0x22a3ccu: goto label_22a3cc;
        case 0x22a3d0u: goto label_22a3d0;
        case 0x22a3d4u: goto label_22a3d4;
        case 0x22a3d8u: goto label_22a3d8;
        case 0x22a3dcu: goto label_22a3dc;
        case 0x22a3e0u: goto label_22a3e0;
        case 0x22a3e4u: goto label_22a3e4;
        case 0x22a3e8u: goto label_22a3e8;
        case 0x22a3ecu: goto label_22a3ec;
        case 0x22a3f0u: goto label_22a3f0;
        case 0x22a3f4u: goto label_22a3f4;
        case 0x22a3f8u: goto label_22a3f8;
        case 0x22a3fcu: goto label_22a3fc;
        case 0x22a400u: goto label_22a400;
        case 0x22a404u: goto label_22a404;
        case 0x22a408u: goto label_22a408;
        case 0x22a40cu: goto label_22a40c;
        case 0x22a410u: goto label_22a410;
        case 0x22a414u: goto label_22a414;
        case 0x22a418u: goto label_22a418;
        case 0x22a41cu: goto label_22a41c;
        case 0x22a420u: goto label_22a420;
        case 0x22a424u: goto label_22a424;
        case 0x22a428u: goto label_22a428;
        case 0x22a42cu: goto label_22a42c;
        case 0x22a430u: goto label_22a430;
        case 0x22a434u: goto label_22a434;
        case 0x22a438u: goto label_22a438;
        case 0x22a43cu: goto label_22a43c;
        case 0x22a440u: goto label_22a440;
        case 0x22a444u: goto label_22a444;
        case 0x22a448u: goto label_22a448;
        case 0x22a44cu: goto label_22a44c;
        case 0x22a450u: goto label_22a450;
        case 0x22a454u: goto label_22a454;
        case 0x22a458u: goto label_22a458;
        case 0x22a45cu: goto label_22a45c;
        case 0x22a460u: goto label_22a460;
        case 0x22a464u: goto label_22a464;
        case 0x22a468u: goto label_22a468;
        case 0x22a46cu: goto label_22a46c;
        case 0x22a470u: goto label_22a470;
        case 0x22a474u: goto label_22a474;
        case 0x22a478u: goto label_22a478;
        case 0x22a47cu: goto label_22a47c;
        case 0x22a480u: goto label_22a480;
        case 0x22a484u: goto label_22a484;
        default: break;
    }

    ctx->pc = 0x22a390u;

label_22a390:
    // 0x22a390: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22a390u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22a394:
    // 0x22a394: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x22a394u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_22a398:
    // 0x22a398: 0x25ef7820  addiu       $t7, $t7, 0x7820
    ctx->pc = 0x22a398u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30752));
label_22a39c:
    // 0x22a39c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22a39cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_22a3a0:
    // 0x22a3a0: 0xadcf3750  sw          $t7, 0x3750($t6)
    ctx->pc = 0x22a3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 14160), GPR_U32(ctx, 15));
label_22a3a4:
    // 0x22a3a4: 0x25cd3750  addiu       $t5, $t6, 0x3750
    ctx->pc = 0x22a3a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 14160));
label_22a3a8:
    // 0x22a3a8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x22a3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_22a3ac:
    // 0x22a3ac: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x22a3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_22a3b0:
    // 0x22a3b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22a3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_22a3b4:
    // 0x22a3b4: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22a3b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22a3b8:
    // 0x22a3b8: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x22a3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
label_22a3bc:
    // 0x22a3bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22a3bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22a3c0:
    // 0x22a3c0: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x22a3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
label_22a3c4:
    // 0x22a3c4: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
label_22a3c8:
    if (ctx->pc == 0x22A3C8u) {
        ctx->pc = 0x22A3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A3C4u;
        // 0x22a3c8: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A3CCu;
        goto label_22a3cc;
    }
    ctx->pc = 0x22A3C4u;
    {
        const bool branch_taken_0x22a3c4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A3C4u;
        // 0x22a3c8: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a3c4) {
            ctx->pc = 0x22A3D8u;
            goto label_22a3d8;
        }
    }
    ctx->pc = 0x22A3CCu;
label_22a3cc:
    // 0x22a3cc: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x22a3ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_22a3d0:
    // 0x22a3d0: 0x1e0f809  jalr        $t7
label_22a3d4:
    if (ctx->pc == 0x22A3D4u) {
        ctx->pc = 0x22A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A3D0u;
        // 0x22a3d4: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A3D8u;
        goto label_22a3d8;
    }
    ctx->pc = 0x22A3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A3D8u);
        ctx->pc = 0x22A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A3D0u;
        // 0x22a3d4: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A3D0u, 0x22A3D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A3D8u;
label_22a3d8:
    // 0x22a3d8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22a3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22a3dc:
    // 0x22a3dc: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x22a3dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_22a3e0:
    // 0x22a3e0: 0x508f0023  beql        $a0, $t7, . + 4 + (0x23 << 2)
label_22a3e4:
    if (ctx->pc == 0x22A3E4u) {
        ctx->pc = 0x22A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A3E0u;
        // 0x22a3e4: 0x8e250140  lw          $a1, 0x140($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A3E8u;
        goto label_22a3e8;
    }
    ctx->pc = 0x22A3E0u;
    {
        const bool branch_taken_0x22a3e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22a3e0) {
            ctx->pc = 0x22A3E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A3E0u;
            // 0x22a3e4: 0x8e250140  lw          $a1, 0x140($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A470u;
            goto label_22a470;
        }
    }
    ctx->pc = 0x22A3E8u;
label_22a3e8:
    // 0x22a3e8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22a3ec:
    if (ctx->pc == 0x22A3ECu) {
        ctx->pc = 0x22A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A3E8u;
        // 0x22a3ec: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A3F0u;
        goto label_22a3f0;
    }
    ctx->pc = 0x22A3E8u;
    {
        const bool branch_taken_0x22a3e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A3E8u;
        // 0x22a3ec: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a3e8) {
            ctx->pc = 0x22A400u;
            goto label_22a400;
        }
    }
    ctx->pc = 0x22A3F0u;
label_22a3f0:
    // 0x22a3f0: 0xc089e34  jal         func_2278D0
label_22a3f4:
    if (ctx->pc == 0x22A3F4u) {
        ctx->pc = 0x22A3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A3F0u;
        // 0x22a3f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A3F8u;
        goto label_22a3f8;
    }
    ctx->pc = 0x22A3F0u;
    SET_GPR_U32(ctx, 31, 0x22A3F8u);
    ctx->pc = 0x22A3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A3F0u;
    // 0x22a3f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22A3F0u, 0x22A3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A3F8u;
label_22a3f8:
    // 0x22a3f8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22a3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22a3fc:
    // 0x22a3fc: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22a3fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22a400:
    // 0x22a400: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x22a400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_22a404:
    // 0x22a404: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a408:
    // 0x22a408: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22a40c:
    if (ctx->pc == 0x22A40Cu) {
        ctx->pc = 0x22A40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A408u;
        // 0x22a40c: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A410u;
        goto label_22a410;
    }
    ctx->pc = 0x22A408u;
    {
        const bool branch_taken_0x22a408 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A408u;
        // 0x22a40c: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a408) {
            ctx->pc = 0x22A460u;
            goto label_22a460;
        }
    }
    ctx->pc = 0x22A410u;
label_22a410:
    // 0x22a410: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a410u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a414:
    // 0x22a414: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22a414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22a418:
    // 0x22a418: 0x1e0f809  jalr        $t7
label_22a41c:
    if (ctx->pc == 0x22A41Cu) {
        ctx->pc = 0x22A420u;
        goto label_22a420;
    }
    ctx->pc = 0x22A418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A420u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A418u, 0x22A420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A420u;
label_22a420:
    // 0x22a420: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a424:
    // 0x22a424: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22a424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a428:
    // 0x22a428: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22a428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22a42c:
    // 0x22a42c: 0x40f809  jalr        $v0
label_22a430:
    if (ctx->pc == 0x22A430u) {
        ctx->pc = 0x22A434u;
        goto label_22a434;
    }
    ctx->pc = 0x22A42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22A434u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A42Cu, 0x22A434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A434u;
label_22a434:
    // 0x22a434: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22a438:
    if (ctx->pc == 0x22A438u) {
        ctx->pc = 0x22A438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A434u;
        // 0x22a438: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A43Cu;
        goto label_22a43c;
    }
    ctx->pc = 0x22A434u;
    {
        const bool branch_taken_0x22a434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a434) {
            ctx->pc = 0x22A438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A434u;
            // 0x22a438: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A45Cu;
            goto label_22a45c;
        }
    }
    ctx->pc = 0x22A43Cu;
label_22a43c:
    // 0x22a43c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a440:
    // 0x22a440: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22a444:
    if (ctx->pc == 0x22A444u) {
        ctx->pc = 0x22A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A440u;
        // 0x22a444: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A448u;
        goto label_22a448;
    }
    ctx->pc = 0x22A440u;
    {
        const bool branch_taken_0x22a440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a440) {
            ctx->pc = 0x22A444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A440u;
            // 0x22a444: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A45Cu;
            goto label_22a45c;
        }
    }
    ctx->pc = 0x22A448u;
label_22a448:
    // 0x22a448: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a448u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a44c:
    // 0x22a44c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22a44cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22a450:
    // 0x22a450: 0x1e0f809  jalr        $t7
label_22a454:
    if (ctx->pc == 0x22A454u) {
        ctx->pc = 0x22A458u;
        goto label_22a458;
    }
    ctx->pc = 0x22A450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A458u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A450u, 0x22A458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A458u;
label_22a458:
    // 0x22a458: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22a458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22a45c:
    // 0x22a45c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x22a45cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_22a460:
    // 0x22a460: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x22a460u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_22a464:
    // 0x22a464: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22a464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_22a468:
    // 0x22a468: 0x3e00008  jr          $ra
label_22a46c:
    if (ctx->pc == 0x22A46Cu) {
        ctx->pc = 0x22A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A468u;
        // 0x22a46c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A470u;
        goto label_22a470;
    }
    ctx->pc = 0x22A468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A468u;
        // 0x22a46c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A470u;
label_22a470:
    // 0x22a470: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22a470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22a474:
    // 0x22a474: 0xc08d52c  jal         func_2354B0
label_22a478:
    if (ctx->pc == 0x22A478u) {
        ctx->pc = 0x22A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A474u;
        // 0x22a478: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A47Cu;
        goto label_22a47c;
    }
    ctx->pc = 0x22A474u;
    SET_GPR_U32(ctx, 31, 0x22A47Cu);
    ctx->pc = 0x22A478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A474u;
    // 0x22a478: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22A474u, 0x22A47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A47Cu;
label_22a47c:
    // 0x22a47c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_22a480:
    if (ctx->pc == 0x22A480u) {
        ctx->pc = 0x22A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A47Cu;
        // 0x22a480: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A484u;
        goto label_22a484;
    }
    ctx->pc = 0x22A47Cu;
    {
        const bool branch_taken_0x22a47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A47Cu;
        // 0x22a480: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a47c) {
            ctx->pc = 0x22A408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a408;
        }
    }
    ctx->pc = 0x22A484u;
label_22a484:
    // 0x22a484: 0x0  nop
    ctx->pc = 0x22a484u;
    // NOP
    ctx->pc = 0x22a488u;
}
