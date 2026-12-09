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

// Function: sub_00229720
// Address: 0x229720 - 0x229810
void sub_00229720_0x229720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229720_0x229720");
#endif

    switch (ctx->pc) {
        case 0x229720u: goto label_229720;
        case 0x229724u: goto label_229724;
        case 0x229728u: goto label_229728;
        case 0x22972cu: goto label_22972c;
        case 0x229730u: goto label_229730;
        case 0x229734u: goto label_229734;
        case 0x229738u: goto label_229738;
        case 0x22973cu: goto label_22973c;
        case 0x229740u: goto label_229740;
        case 0x229744u: goto label_229744;
        case 0x229748u: goto label_229748;
        case 0x22974cu: goto label_22974c;
        case 0x229750u: goto label_229750;
        case 0x229754u: goto label_229754;
        case 0x229758u: goto label_229758;
        case 0x22975cu: goto label_22975c;
        case 0x229760u: goto label_229760;
        case 0x229764u: goto label_229764;
        case 0x229768u: goto label_229768;
        case 0x22976cu: goto label_22976c;
        case 0x229770u: goto label_229770;
        case 0x229774u: goto label_229774;
        case 0x229778u: goto label_229778;
        case 0x22977cu: goto label_22977c;
        case 0x229780u: goto label_229780;
        case 0x229784u: goto label_229784;
        case 0x229788u: goto label_229788;
        case 0x22978cu: goto label_22978c;
        case 0x229790u: goto label_229790;
        case 0x229794u: goto label_229794;
        case 0x229798u: goto label_229798;
        case 0x22979cu: goto label_22979c;
        case 0x2297a0u: goto label_2297a0;
        case 0x2297a4u: goto label_2297a4;
        case 0x2297a8u: goto label_2297a8;
        case 0x2297acu: goto label_2297ac;
        case 0x2297b0u: goto label_2297b0;
        case 0x2297b4u: goto label_2297b4;
        case 0x2297b8u: goto label_2297b8;
        case 0x2297bcu: goto label_2297bc;
        case 0x2297c0u: goto label_2297c0;
        case 0x2297c4u: goto label_2297c4;
        case 0x2297c8u: goto label_2297c8;
        case 0x2297ccu: goto label_2297cc;
        case 0x2297d0u: goto label_2297d0;
        case 0x2297d4u: goto label_2297d4;
        case 0x2297d8u: goto label_2297d8;
        case 0x2297dcu: goto label_2297dc;
        case 0x2297e0u: goto label_2297e0;
        case 0x2297e4u: goto label_2297e4;
        case 0x2297e8u: goto label_2297e8;
        case 0x2297ecu: goto label_2297ec;
        case 0x2297f0u: goto label_2297f0;
        case 0x2297f4u: goto label_2297f4;
        case 0x2297f8u: goto label_2297f8;
        case 0x2297fcu: goto label_2297fc;
        case 0x229800u: goto label_229800;
        case 0x229804u: goto label_229804;
        case 0x229808u: goto label_229808;
        case 0x22980cu: goto label_22980c;
        default: break;
    }

    ctx->pc = 0x229720u;

label_229720:
    // 0x229720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x229720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_229724:
    // 0x229724: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x229724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_229728:
    // 0x229728: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x229728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_22972c:
    // 0x22972c: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22972cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_229730:
    // 0x229730: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x229730u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_229734:
    // 0x229734: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x229734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_229738:
    // 0x229738: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22973c:
    if (ctx->pc == 0x22973Cu) {
        ctx->pc = 0x22973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229738u;
        // 0x22973c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229740u;
        goto label_229740;
    }
    ctx->pc = 0x229738u;
    {
        const bool branch_taken_0x229738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229738u;
        // 0x22973c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229738) {
            ctx->pc = 0x229750u;
            goto label_229750;
        }
    }
    ctx->pc = 0x229740u;
label_229740:
    // 0x229740: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x229740u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_229744:
    // 0x229744: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x229744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_229748:
    // 0x229748: 0x1e0f809  jalr        $t7
label_22974c:
    if (ctx->pc == 0x22974Cu) {
        ctx->pc = 0x229750u;
        goto label_229750;
    }
    ctx->pc = 0x229748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x229750u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229748u, 0x229750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x229750u;
label_229750:
    // 0x229750: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x229750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_229754:
    // 0x229754: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x229754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_229758:
    // 0x229758: 0xc08eed0  jal         func_23BB40
label_22975c:
    if (ctx->pc == 0x22975Cu) {
        ctx->pc = 0x22975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229758u;
        // 0x22975c: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229760u;
        goto label_229760;
    }
    ctx->pc = 0x229758u;
    SET_GPR_U32(ctx, 31, 0x229760u);
    ctx->pc = 0x22975Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229758u;
    // 0x22975c: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x229758u, 0x229760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229760u;
label_229760:
    // 0x229760: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x229760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229764:
    // 0x229764: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_229768:
    if (ctx->pc == 0x229768u) {
        ctx->pc = 0x229768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229764u;
        // 0x229768: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22976Cu;
        goto label_22976c;
    }
    ctx->pc = 0x229764u;
    {
        const bool branch_taken_0x229764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x229768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229764u;
        // 0x229768: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229764) {
            ctx->pc = 0x229784u;
            goto label_229784;
        }
    }
    ctx->pc = 0x22976Cu;
label_22976c:
    // 0x22976c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x22976cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_229770:
    // 0x229770: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x229770u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_229774:
    // 0x229774: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x229774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_229778:
    // 0x229778: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x229778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_22977c:
    // 0x22977c: 0xc07b2c6  jal         func_1ECB18
label_229780:
    if (ctx->pc == 0x229780u) {
        ctx->pc = 0x229780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22977Cu;
        // 0x229780: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229784u;
        goto label_229784;
    }
    ctx->pc = 0x22977Cu;
    SET_GPR_U32(ctx, 31, 0x229784u);
    ctx->pc = 0x229780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22977Cu;
    // 0x229780: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x22977Cu, 0x229784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229784u;
label_229784:
    // 0x229784: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_229788:
    if (ctx->pc == 0x229788u) {
        ctx->pc = 0x229788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229784u;
        // 0x229788: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22978Cu;
        goto label_22978c;
    }
    ctx->pc = 0x229784u;
    {
        const bool branch_taken_0x229784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229784u;
        // 0x229788: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229784) {
            ctx->pc = 0x2297A8u;
            goto label_2297a8;
        }
    }
    ctx->pc = 0x22978Cu;
label_22978c:
    // 0x22978c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x22978cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_229790:
    // 0x229790: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x229790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_229794:
    // 0x229794: 0x40f809  jalr        $v0
label_229798:
    if (ctx->pc == 0x229798u) {
        ctx->pc = 0x22979Cu;
        goto label_22979c;
    }
    ctx->pc = 0x229794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22979Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229794u, 0x22979Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22979Cu;
label_22979c:
    // 0x22979c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22979cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2297a0:
    // 0x2297a0: 0xc05baba  jal         func_16EAE8
label_2297a4:
    if (ctx->pc == 0x2297A4u) {
        ctx->pc = 0x2297A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2297A0u;
        // 0x2297a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2297A8u;
        goto label_2297a8;
    }
    ctx->pc = 0x2297A0u;
    SET_GPR_U32(ctx, 31, 0x2297A8u);
    ctx->pc = 0x2297A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2297A0u;
    // 0x2297a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EAE8u, 0x2297A0u, 0x2297A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2297A8u;
label_2297a8:
    // 0x2297a8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2297a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2297ac:
    // 0x2297ac: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2297b0:
    if (ctx->pc == 0x2297B0u) {
        ctx->pc = 0x2297B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2297ACu;
        // 0x2297b0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2297B4u;
        goto label_2297b4;
    }
    ctx->pc = 0x2297ACu;
    {
        const bool branch_taken_0x2297ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2297ac) {
            ctx->pc = 0x2297B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2297ACu;
            // 0x2297b0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229804u;
            goto label_229804;
        }
    }
    ctx->pc = 0x2297B4u;
label_2297b4:
    // 0x2297b4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2297b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2297b8:
    // 0x2297b8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2297b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2297bc:
    // 0x2297bc: 0x1e0f809  jalr        $t7
label_2297c0:
    if (ctx->pc == 0x2297C0u) {
        ctx->pc = 0x2297C4u;
        goto label_2297c4;
    }
    ctx->pc = 0x2297BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2297C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2297BCu, 0x2297C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2297C4u;
label_2297c4:
    // 0x2297c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2297c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2297c8:
    // 0x2297c8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2297c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2297cc:
    // 0x2297cc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2297ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2297d0:
    // 0x2297d0: 0x40f809  jalr        $v0
label_2297d4:
    if (ctx->pc == 0x2297D4u) {
        ctx->pc = 0x2297D8u;
        goto label_2297d8;
    }
    ctx->pc = 0x2297D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2297D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2297D0u, 0x2297D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2297D8u;
label_2297d8:
    // 0x2297d8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2297dc:
    if (ctx->pc == 0x2297DCu) {
        ctx->pc = 0x2297DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2297D8u;
        // 0x2297dc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2297E0u;
        goto label_2297e0;
    }
    ctx->pc = 0x2297D8u;
    {
        const bool branch_taken_0x2297d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2297d8) {
            ctx->pc = 0x2297DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2297D8u;
            // 0x2297dc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229800u;
            goto label_229800;
        }
    }
    ctx->pc = 0x2297E0u;
label_2297e0:
    // 0x2297e0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2297e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2297e4:
    // 0x2297e4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2297e8:
    if (ctx->pc == 0x2297E8u) {
        ctx->pc = 0x2297E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2297E4u;
        // 0x2297e8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2297ECu;
        goto label_2297ec;
    }
    ctx->pc = 0x2297E4u;
    {
        const bool branch_taken_0x2297e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2297e4) {
            ctx->pc = 0x2297E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2297E4u;
            // 0x2297e8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229800u;
            goto label_229800;
        }
    }
    ctx->pc = 0x2297ECu;
label_2297ec:
    // 0x2297ec: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2297ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2297f0:
    // 0x2297f0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2297f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2297f4:
    // 0x2297f4: 0x1e0f809  jalr        $t7
label_2297f8:
    if (ctx->pc == 0x2297F8u) {
        ctx->pc = 0x2297FCu;
        goto label_2297fc;
    }
    ctx->pc = 0x2297F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2297FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2297F4u, 0x2297FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2297FCu;
label_2297fc:
    // 0x2297fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2297fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_229800:
    // 0x229800: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x229800u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_229804:
    // 0x229804: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x229804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_229808:
    // 0x229808: 0x3e00008  jr          $ra
label_22980c:
    if (ctx->pc == 0x22980Cu) {
        ctx->pc = 0x22980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229808u;
        // 0x22980c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x229810u;
        goto label_fallthrough_0x229808;
    }
    ctx->pc = 0x229808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229808u;
        // 0x22980c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x229808:
    ctx->pc = 0x229810u;
}
