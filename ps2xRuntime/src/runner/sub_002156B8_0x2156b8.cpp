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

// Function: sub_002156B8
// Address: 0x2156b8 - 0x215bb0
void sub_002156B8_0x2156b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002156B8_0x2156b8");
#endif

    switch (ctx->pc) {
        case 0x2156f8u: goto label_2156f8;
        case 0x215700u: goto label_215700;
        case 0x21572cu: goto label_21572c;
        case 0x215738u: goto label_215738;
        case 0x215740u: goto label_215740;
        case 0x21576cu: goto label_21576c;
        case 0x215774u: goto label_215774;
        case 0x215794u: goto label_215794;
        case 0x21579cu: goto label_21579c;
        case 0x2157acu: goto label_2157ac;
        case 0x2157e8u: goto label_2157e8;
        case 0x215824u: goto label_215824;
        case 0x215850u: goto label_215850;
        case 0x215858u: goto label_215858;
        case 0x21587cu: goto label_21587c;
        case 0x21589cu: goto label_21589c;
        case 0x2158a4u: goto label_2158a4;
        case 0x2158d8u: goto label_2158d8;
        case 0x2158fcu: goto label_2158fc;
        case 0x215928u: goto label_215928;
        case 0x215934u: goto label_215934;
        case 0x215940u: goto label_215940;
        case 0x215964u: goto label_215964;
        case 0x215980u: goto label_215980;
        case 0x2159b8u: goto label_2159b8;
        case 0x2159c4u: goto label_2159c4;
        case 0x2159f8u: goto label_2159f8;
        case 0x215a20u: goto label_215a20;
        case 0x215a44u: goto label_215a44;
        case 0x215a6cu: goto label_215a6c;
        case 0x215a7cu: goto label_215a7c;
        case 0x215aa0u: goto label_215aa0;
        case 0x215ae4u: goto label_215ae4;
        case 0x215b0cu: goto label_215b0c;
        case 0x215b14u: goto label_215b14;
        case 0x215b38u: goto label_215b38;
        case 0x215b58u: goto label_215b58;
        case 0x215b7cu: goto label_215b7c;
        case 0x215b9cu: goto label_215b9c;
        default: break;
    }

    ctx->pc = 0x2156b8u;

    // 0x2156b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2156b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2156bc: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x2156bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x2156c0: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x2156c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x2156c4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2156c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2156c8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x2156c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x2156cc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2156ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2156d0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2156d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2156d4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2156d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2156d8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x2156d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x2156dc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2156dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2156e0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2156e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x2156e4: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x2156E4u;
    {
        const bool branch_taken_0x2156e4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2156E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2156E4u;
        // 0x2156e8: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2156e4) {
            ctx->pc = 0x2156F8u;
            goto label_2156f8;
        }
    }
    ctx->pc = 0x2156ECu;
    // 0x2156ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2156ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2156f0: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2156F0u;
    {
        const bool branch_taken_0x2156f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2156F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2156F0u;
        // 0x2156f4: 0x34420016  ori         $v0, $v0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2156f0) {
            ctx->pc = 0x2157BCu;
            goto label_2157bc;
        }
    }
    ctx->pc = 0x2156F8u;
label_2156f8:
    // 0x2156f8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x2156F8u;
    SET_GPR_U32(ctx, 31, 0x215700u);
    ctx->pc = 0x2156FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2156F8u;
    // 0x2156fc: 0x3c120046  lui         $s2, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)70 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x2156F8u, 0x215700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215700u;
label_215700:
    // 0x215700: 0x8e500280  lw          $s0, 0x280($s2)
    ctx->pc = 0x215700u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 640)));
    // 0x215704: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215704u;
    {
        const bool branch_taken_0x215704 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x215708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215704u;
        // 0x215708: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215704) {
            ctx->pc = 0x215714u;
            goto label_215714;
        }
    }
    ctx->pc = 0x21570Cu;
    // 0x21570c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x21570cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x215710: 0xae420280  sw          $v0, 0x280($s2)
    ctx->pc = 0x215710u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 640), GPR_U32(ctx, 2));
label_215714:
    // 0x215714: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x215714u;
    {
        const bool branch_taken_0x215714 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x215714) {
            ctx->pc = 0x215738u;
            goto label_215738;
        }
    }
    ctx->pc = 0x21571Cu;
    // 0x21571c: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x21571Cu;
    {
        const bool branch_taken_0x21571c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x21571c) {
            ctx->pc = 0x21572Cu;
            goto label_21572c;
        }
    }
    ctx->pc = 0x215724u;
    // 0x215724: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x215724u;
    SET_GPR_U32(ctx, 31, 0x21572Cu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x215724u, 0x21572Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21572Cu;
label_21572c:
    // 0x21572c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x21572cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x215730: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x215730u;
    {
        const bool branch_taken_0x215730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215730u;
        // 0x215734: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        ctx->in_delay_slot = false;
        if (branch_taken_0x215730) {
            ctx->pc = 0x2157BCu;
            goto label_2157bc;
        }
    }
    ctx->pc = 0x215738u;
label_215738:
    // 0x215738: 0xc085330  jal         func_214CC0
    ctx->pc = 0x215738u;
    SET_GPR_U32(ctx, 31, 0x215740u);
    ctx->pc = 0x214CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214CC0u, 0x215738u, 0x215740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215740u;
label_215740:
    // 0x215740: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x215740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215744: 0x623000b  bgezl       $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x215744u;
    {
        const bool branch_taken_0x215744 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x215744) {
            ctx->pc = 0x215748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215744u;
            // 0x215748: 0xae140008  sw          $s4, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215774u;
            goto label_215774;
        }
    }
    ctx->pc = 0x21574Cu;
    // 0x21574c: 0x8e420280  lw          $v0, 0x280($s2)
    ctx->pc = 0x21574cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 640)));
    // 0x215750: 0xae500280  sw          $s0, 0x280($s2)
    ctx->pc = 0x215750u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 640), GPR_U32(ctx, 16));
    // 0x215754: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x215754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x215758: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x215758u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x21575c: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x21575Cu;
    {
        const bool branch_taken_0x21575c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x215760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21575Cu;
        // 0x215760: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21575c) {
            ctx->pc = 0x2157BCu;
            goto label_2157bc;
        }
    }
    ctx->pc = 0x215764u;
    // 0x215764: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x215764u;
    SET_GPR_U32(ctx, 31, 0x21576Cu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x215764u, 0x21576Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21576Cu;
label_21576c:
    // 0x21576c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x21576Cu;
    {
        const bool branch_taken_0x21576c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21576Cu;
        // 0x215770: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21576c) {
            ctx->pc = 0x2157BCu;
            goto label_2157bc;
        }
    }
    ctx->pc = 0x215774u;
label_215774:
    // 0x215774: 0x3c060021  lui         $a2, 0x21
    ctx->pc = 0x215774u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
    // 0x215778: 0xae15000c  sw          $s5, 0xC($s0)
    ctx->pc = 0x215778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 21));
    // 0x21577c: 0x24c65658  addiu       $a2, $a2, 0x5658
    ctx->pc = 0x21577cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22104));
    // 0x215780: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x215780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x215784: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x215784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215788: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x215788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21578c: 0xc0854f8  jal         func_2153E0
    ctx->pc = 0x21578Cu;
    SET_GPR_U32(ctx, 31, 0x215794u);
    ctx->pc = 0x215790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21578Cu;
    // 0x215790: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2153E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2153E0u, 0x21578Cu, 0x215794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215794u;
label_215794:
    // 0x215794: 0xc0853d6  jal         func_214F58
    ctx->pc = 0x215794u;
    SET_GPR_U32(ctx, 31, 0x21579Cu);
    ctx->pc = 0x215798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215794u;
    // 0x215798: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214F58u, 0x215794u, 0x21579Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21579Cu;
label_21579c:
    // 0x21579c: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x21579Cu;
    {
        const bool branch_taken_0x21579c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2157A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21579Cu;
        // 0x2157a0: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21579c) {
            ctx->pc = 0x2157B0u;
            goto label_2157b0;
        }
    }
    ctx->pc = 0x2157A4u;
    // 0x2157a4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x2157A4u;
    SET_GPR_U32(ctx, 31, 0x2157ACu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x2157A4u, 0x2157ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2157ACu;
label_2157ac:
    // 0x2157ac: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x2157acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_2157b0:
    // 0x2157b0: 0x322300fe  andi        $v1, $s1, 0xFE
    ctx->pc = 0x2157b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)254);
    // 0x2157b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2157b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2157b8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2157b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2157bc:
    // 0x2157bc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2157bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2157c0: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x2157c0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2157c4: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x2157c4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2157c8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x2157c8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2157cc: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x2157ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2157d0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2157d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2157d4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2157d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2157d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2157d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2157dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2157DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2157E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2157DCu;
        // 0x2157e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2157DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2157E4u;
    // 0x2157e4: 0x0  nop
    ctx->pc = 0x2157e4u;
    // NOP
label_2157e8:
    // 0x2157e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2157e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2157ec: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x2157ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x2157f0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x2157f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x2157f4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2157f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2157f8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x2157f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x2157fc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2157fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215800: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x215800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x215804: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x215804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215808: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x215808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x21580c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x21580cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x215810: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x215810u;
    {
        const bool branch_taken_0x215810 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x215814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215810u;
        // 0x215814: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215810) {
            ctx->pc = 0x215824u;
            goto label_215824;
        }
    }
    ctx->pc = 0x215818u;
    // 0x215818: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x215818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x21581c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x21581Cu;
    {
        const bool branch_taken_0x21581c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21581Cu;
        // 0x215820: 0x34420016  ori         $v0, $v0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21581c) {
            ctx->pc = 0x2158B4u;
            goto label_2158b4;
        }
    }
    ctx->pc = 0x215824u;
label_215824:
    // 0x215824: 0x3c120046  lui         $s2, 0x46
    ctx->pc = 0x215824u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)70 << 16));
    // 0x215828: 0x8e500280  lw          $s0, 0x280($s2)
    ctx->pc = 0x215828u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x460280u));
    // 0x21582c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21582Cu;
    {
        const bool branch_taken_0x21582c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21582c) {
            ctx->pc = 0x21583Cu;
            goto label_21583c;
        }
    }
    ctx->pc = 0x215834u;
    // 0x215834: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x215834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x215838: 0xae420280  sw          $v0, 0x280($s2)
    ctx->pc = 0x215838u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 640), GPR_U32(ctx, 2));
label_21583c:
    // 0x21583c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21583Cu;
    {
        const bool branch_taken_0x21583c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21583c) {
            ctx->pc = 0x215850u;
            goto label_215850;
        }
    }
    ctx->pc = 0x215844u;
    // 0x215844: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x215844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x215848: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x215848u;
    {
        const bool branch_taken_0x215848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215848u;
        // 0x21584c: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        ctx->in_delay_slot = false;
        if (branch_taken_0x215848) {
            ctx->pc = 0x2158B4u;
            goto label_2158b4;
        }
    }
    ctx->pc = 0x215850u;
label_215850:
    // 0x215850: 0xc085314  jal         func_214C50
    ctx->pc = 0x215850u;
    SET_GPR_U32(ctx, 31, 0x215858u);
    ctx->pc = 0x214C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214C50u, 0x215850u, 0x215858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215858u;
label_215858:
    // 0x215858: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x215858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21585c: 0x6230007  bgezl       $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21585Cu;
    {
        const bool branch_taken_0x21585c = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x21585c) {
            ctx->pc = 0x215860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21585Cu;
            // 0x215860: 0xae130008  sw          $s3, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21587Cu;
            goto label_21587c;
        }
    }
    ctx->pc = 0x215864u;
    // 0x215864: 0x8e430280  lw          $v1, 0x280($s2)
    ctx->pc = 0x215864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 640)));
    // 0x215868: 0xae500280  sw          $s0, 0x280($s2)
    ctx->pc = 0x215868u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 640), GPR_U32(ctx, 16));
    // 0x21586c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x21586cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x215870: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x215870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x215874: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x215874u;
    {
        const bool branch_taken_0x215874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215874u;
        // 0x215878: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215874) {
            ctx->pc = 0x2158B8u;
            goto label_2158b8;
        }
    }
    ctx->pc = 0x21587Cu;
label_21587c:
    // 0x21587c: 0x3c060021  lui         $a2, 0x21
    ctx->pc = 0x21587cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
    // 0x215880: 0xae14000c  sw          $s4, 0xC($s0)
    ctx->pc = 0x215880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 20));
    // 0x215884: 0x24c65658  addiu       $a2, $a2, 0x5658
    ctx->pc = 0x215884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22104));
    // 0x215888: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x215888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x21588c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x21588cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215890: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x215890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215894: 0xc0854ba  jal         func_2152E8
    ctx->pc = 0x215894u;
    SET_GPR_U32(ctx, 31, 0x21589Cu);
    ctx->pc = 0x215898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215894u;
    // 0x215898: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2152E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2152E8u, 0x215894u, 0x21589Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21589Cu;
label_21589c:
    // 0x21589c: 0xc0853aa  jal         func_214EA8
    ctx->pc = 0x21589Cu;
    SET_GPR_U32(ctx, 31, 0x2158A4u);
    ctx->pc = 0x2158A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21589Cu;
    // 0x2158a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214EA8u, 0x21589Cu, 0x2158A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2158A4u;
label_2158a4:
    // 0x2158a4: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x2158a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2158a8: 0x322300fe  andi        $v1, $s1, 0xFE
    ctx->pc = 0x2158a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)254);
    // 0x2158ac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2158acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2158b0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2158b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2158b4:
    // 0x2158b4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2158b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2158b8:
    // 0x2158b8: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x2158b8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2158bc: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x2158bcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2158c0: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x2158c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2158c4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2158c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2158c8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2158c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2158cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2158ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2158d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2158D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2158D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2158D0u;
        // 0x2158d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2158D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2158D8u;
label_2158d8:
    // 0x2158d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2158d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2158dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2158dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2158e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2158e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2158e4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2158e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x2158e8: 0x101202  srl         $v0, $s0, 8
    ctx->pc = 0x2158e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 8));
    // 0x2158ec: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2158ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2158f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2158f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2158f4: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x2158F4u;
    SET_GPR_U32(ctx, 31, 0x2158FCu);
    ctx->pc = 0x2158F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2158F4u;
    // 0x2158f8: 0x28900  sll         $s1, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x2158F4u, 0x2158FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2158FCu;
label_2158fc:
    // 0x2158fc: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2158FCu;
    {
        const bool branch_taken_0x2158fc = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x215900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2158FCu;
        // 0x215900: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2158fc) {
            ctx->pc = 0x215918u;
            goto label_215918;
        }
    }
    ctx->pc = 0x215904u;
    // 0x215904: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x215904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x215908: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x215908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x21590c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21590cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x215910: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x215910u;
    {
        const bool branch_taken_0x215910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x215910) {
            ctx->pc = 0x215934u;
            goto label_215934;
        }
    }
    ctx->pc = 0x215918u;
label_215918:
    // 0x215918: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x215918u;
    {
        const bool branch_taken_0x215918 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x215918) {
            ctx->pc = 0x215928u;
            goto label_215928;
        }
    }
    ctx->pc = 0x215920u;
    // 0x215920: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x215920u;
    SET_GPR_U32(ctx, 31, 0x215928u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x215920u, 0x215928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215928u;
label_215928:
    // 0x215928: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x215928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x21592c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21592Cu;
    {
        const bool branch_taken_0x21592c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21592Cu;
        // 0x215930: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21592c) {
            ctx->pc = 0x215968u;
            goto label_215968;
        }
    }
    ctx->pc = 0x215934u;
label_215934:
    // 0x215934: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x215934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x215938: 0xc08536a  jal         func_214DA8
    ctx->pc = 0x215938u;
    SET_GPR_U32(ctx, 31, 0x215940u);
    ctx->pc = 0x214DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214DA8u, 0x215938u, 0x215940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215940u;
label_215940:
    // 0x215940: 0x3c030046  lui         $v1, 0x46
    ctx->pc = 0x215940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
    // 0x215944: 0x8c620280  lw          $v0, 0x280($v1)
    ctx->pc = 0x215944u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x460280u));
    // 0x215948: 0xac710280  sw          $s1, 0x280($v1)
    ctx->pc = 0x215948u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x460280u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x460280u, _value); } while (0);
    // 0x21594c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x21594cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x215950: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x215950u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x215954: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x215954u;
    {
        const bool branch_taken_0x215954 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x215958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215954u;
        // 0x215958: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215954) {
            ctx->pc = 0x215968u;
            goto label_215968;
        }
    }
    ctx->pc = 0x21595Cu;
    // 0x21595c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x21595Cu;
    SET_GPR_U32(ctx, 31, 0x215964u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x21595Cu, 0x215964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215964u;
label_215964:
    // 0x215964: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x215964u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_215968:
    // 0x215968: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x215968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21596c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x21596cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215970: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x215970u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215974: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x215974u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215978: 0x3e00008  jr          $ra
    ctx->pc = 0x215978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215978u;
        // 0x21597c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215980u;
label_215980:
    // 0x215980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215984: 0x41202  srl         $v0, $a0, 8
    ctx->pc = 0x215984u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x215988: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x215988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21598c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21598cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215990: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x215990u;
    {
        const bool branch_taken_0x215990 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x215994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215990u;
        // 0x215994: 0x28100  sll         $s0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215990) {
            ctx->pc = 0x2159ACu;
            goto label_2159ac;
        }
    }
    ctx->pc = 0x215998u;
    // 0x215998: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x215998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x21599c: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x21599cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x2159a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2159a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2159a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2159A4u;
    {
        const bool branch_taken_0x2159a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2159a4) {
            ctx->pc = 0x2159B8u;
            goto label_2159b8;
        }
    }
    ctx->pc = 0x2159ACu;
label_2159ac:
    // 0x2159ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2159acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2159b0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2159B0u;
    {
        const bool branch_taken_0x2159b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2159B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2159B0u;
        // 0x2159b4: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2159b0) {
            ctx->pc = 0x2159E8u;
            goto label_2159e8;
        }
    }
    ctx->pc = 0x2159B8u;
label_2159b8:
    // 0x2159b8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2159b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2159bc: 0xc085342  jal         func_214D08
    ctx->pc = 0x2159BCu;
    SET_GPR_U32(ctx, 31, 0x2159C4u);
    ctx->pc = 0x214D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214D08u, 0x2159BCu, 0x2159C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2159C4u;
label_2159c4:
    // 0x2159c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2159c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2159c8: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2159C8u;
    {
        const bool branch_taken_0x2159c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2159CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2159C8u;
        // 0x2159cc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2159c8) {
            ctx->pc = 0x2159E8u;
            goto label_2159e8;
        }
    }
    ctx->pc = 0x2159D0u;
    // 0x2159d0: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x2159d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x2159d4: 0x8c430280  lw          $v1, 0x280($v0)
    ctx->pc = 0x2159d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x460280u));
    // 0x2159d8: 0xac500280  sw          $s0, 0x280($v0)
    ctx->pc = 0x2159d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x460280u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x460280u, _value); } while (0);
    // 0x2159dc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2159dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2159e0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2159e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x2159e4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2159e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2159e8:
    // 0x2159e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2159e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2159ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2159ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2159f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2159F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2159F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2159F0u;
        // 0x2159f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2159F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2159F8u;
label_2159f8:
    // 0x2159f8: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x2159f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x2159fc: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x2159fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x215a00: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x215a00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x215a04: 0xac405548  sw          $zero, 0x5548($v0)
    ctx->pc = 0x215a04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x345548u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x345548u, _value); } while (0);
    // 0x215a08: 0xac60554c  sw          $zero, 0x554C($v1)
    ctx->pc = 0x215a08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x34554Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x34554Cu, _value); } while (0);
    // 0x215a0c: 0x24840288  addiu       $a0, $a0, 0x288
    ctx->pc = 0x215a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 648));
    // 0x215a10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x215a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215a14: 0x807ffb0  j           func_1FFEC0
    ctx->pc = 0x215A14u;
    ctx->pc = 0x215A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215A14u;
    // 0x215a18: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    sub_001FFEC0_0x1ffec0(rdram, ctx, runtime); return;
    ctx->pc = 0x215A1Cu;
    // 0x215a1c: 0x0  nop
    ctx->pc = 0x215a1cu;
    // NOP
label_215a20:
    // 0x215a20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x215a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x215a24: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x215a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x215a28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x215a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x215a2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x215a2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215a30: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x215a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x215a34: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x215a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x215a38: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x215a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x215a3c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x215A3Cu;
    SET_GPR_U32(ctx, 31, 0x215A44u);
    ctx->pc = 0x215A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215A3Cu;
    // 0x215a40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x215A3Cu, 0x215A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215A44u;
label_215a44:
    // 0x215a44: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x215a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x215a48: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x215a48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x215a4c: 0x8c735548  lw          $s3, 0x5548($v1)
    ctx->pc = 0x215a4cu;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x345548u));
    // 0x215a50: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x215a50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215a54: 0xacb1554c  sw          $s1, 0x554C($a1)
    ctx->pc = 0x215a54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x34554Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x34554Cu, _value); } while (0);
    // 0x215a58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x215a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215a5c: 0xac705548  sw          $s0, 0x5548($v1)
    ctx->pc = 0x215a5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x345548u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x345548u, _value); } while (0);
    // 0x215a60: 0x113100  sll         $a2, $s1, 4
    ctx->pc = 0x215a60u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x215a64: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x215A64u;
    SET_GPR_U32(ctx, 31, 0x215A6Cu);
    ctx->pc = 0x215A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215A64u;
    // 0x215a68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x215A64u, 0x215A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215A6Cu;
label_215a6c:
    // 0x215a6c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x215A6Cu;
    {
        const bool branch_taken_0x215a6c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x215A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215A6Cu;
        // 0x215a70: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215a6c) {
            ctx->pc = 0x215A80u;
            goto label_215a80;
        }
    }
    ctx->pc = 0x215A74u;
    // 0x215a74: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x215A74u;
    SET_GPR_U32(ctx, 31, 0x215A7Cu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x215A74u, 0x215A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215A7Cu;
label_215a7c:
    // 0x215a7c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x215a7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_215a80:
    // 0x215a80: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x215a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x215a84: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x215a84u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x215a88: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x215a88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215a8c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x215a8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215a90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x215a90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215a94: 0x3e00008  jr          $ra
    ctx->pc = 0x215A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215A94u;
        // 0x215a98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215A9Cu;
    // 0x215a9c: 0x0  nop
    ctx->pc = 0x215a9cu;
    // NOP
label_215aa0:
    // 0x215aa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x215aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x215aa4: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x215aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x215aa8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x215aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x215aac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x215aacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ab0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x215ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x215ab4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x215ab4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ab8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x215ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x215abc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x215abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ac0: 0x6010008  bgez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x215AC0u;
    {
        const bool branch_taken_0x215ac0 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x215AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215AC0u;
        // 0x215ac4: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215ac0) {
            ctx->pc = 0x215AE4u;
            goto label_215ae4;
        }
    }
    ctx->pc = 0x215AC8u;
    // 0x215ac8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x215ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x215acc: 0x3c030046  lui         $v1, 0x46
    ctx->pc = 0x215accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
    // 0x215ad0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x215ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x215ad4: 0x24710288  addiu       $s1, $v1, 0x288
    ctx->pc = 0x215ad4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 648));
    // 0x215ad8: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x215ad8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x215adc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x215ADCu;
    {
        const bool branch_taken_0x215adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215ADCu;
        // 0x215ae0: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215adc) {
            ctx->pc = 0x215AF4u;
            goto label_215af4;
        }
    }
    ctx->pc = 0x215AE4u;
label_215ae4:
    // 0x215ae4: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x215ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x215ae8: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x215ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x215aec: 0x8c515548  lw          $s1, 0x5548($v0)
    ctx->pc = 0x215aecu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x345548u));
    // 0x215af0: 0x8c62554c  lw          $v0, 0x554C($v1)
    ctx->pc = 0x215af0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x34554Cu));
label_215af4:
    // 0x215af4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x215af4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x215af8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x215AF8u;
    {
        const bool branch_taken_0x215af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x215af8) {
            ctx->pc = 0x215B0Cu;
            goto label_215b0c;
        }
    }
    ctx->pc = 0x215B00u;
    // 0x215b00: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x215b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x215b04: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x215B04u;
    {
        const bool branch_taken_0x215b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B04u;
        // 0x215b08: 0x34420069  ori         $v0, $v0, 0x69 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)105);
        ctx->in_delay_slot = false;
        if (branch_taken_0x215b04) {
            ctx->pc = 0x215B3Cu;
            goto label_215b3c;
        }
    }
    ctx->pc = 0x215B0Cu;
label_215b0c:
    // 0x215b0c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x215B0Cu;
    SET_GPR_U32(ctx, 31, 0x215B14u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x215B0Cu, 0x215B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215B14u;
label_215b14:
    // 0x215b14: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x215b14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x215b18: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x215b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x215b1c: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x215b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x215b20: 0xac730004  sw          $s3, 0x4($v1)
    ctx->pc = 0x215b20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 19));
    // 0x215b24: 0x380202d  daddu       $a0, $gp, $zero
    ctx->pc = 0x215b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215b28: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215B28u;
    {
        const bool branch_taken_0x215b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x215B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B28u;
        // 0x215b2c: 0xac640008  sw          $a0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215b28) {
            ctx->pc = 0x215B38u;
            goto label_215b38;
        }
    }
    ctx->pc = 0x215B30u;
    // 0x215b30: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x215B30u;
    SET_GPR_U32(ctx, 31, 0x215B38u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x215B30u, 0x215B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215B38u;
label_215b38:
    // 0x215b38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x215b38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_215b3c:
    // 0x215b3c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x215b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x215b40: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x215b40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x215b44: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x215b44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215b48: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x215b48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215b4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x215b4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215b50: 0x3e00008  jr          $ra
    ctx->pc = 0x215B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B50u;
        // 0x215b54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215B58u;
label_215b58:
    // 0x215b58: 0x4830008  bgezl       $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x215B58u;
    {
        const bool branch_taken_0x215b58 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x215b58) {
            ctx->pc = 0x215B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215B58u;
            // 0x215b5c: 0x3c020034  lui         $v0, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215B7Cu;
            goto label_215b7c;
        }
    }
    ctx->pc = 0x215B60u;
    // 0x215b60: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x215b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x215b64: 0x3c030046  lui         $v1, 0x46
    ctx->pc = 0x215b64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
    // 0x215b68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x215b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x215b6c: 0x24650288  addiu       $a1, $v1, 0x288
    ctx->pc = 0x215b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 648));
    // 0x215b70: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x215b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x215b74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x215B74u;
    {
        const bool branch_taken_0x215b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B74u;
        // 0x215b78: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215b74) {
            ctx->pc = 0x215B88u;
            goto label_215b88;
        }
    }
    ctx->pc = 0x215B7Cu;
label_215b7c:
    // 0x215b7c: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x215b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x215b80: 0x8c455548  lw          $a1, 0x5548($v0)
    ctx->pc = 0x215b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21832)));
    // 0x215b84: 0x8c62554c  lw          $v0, 0x554C($v1)
    ctx->pc = 0x215b84u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x34554Cu));
label_215b88:
    // 0x215b88: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x215b88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x215b8c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215B8Cu;
    {
        const bool branch_taken_0x215b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x215B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B8Cu;
        // 0x215b90: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215b8c) {
            ctx->pc = 0x215B9Cu;
            goto label_215b9c;
        }
    }
    ctx->pc = 0x215B94u;
    // 0x215b94: 0x3e00008  jr          $ra
    ctx->pc = 0x215B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B94u;
        // 0x215b98: 0x2402ff97  addiu       $v0, $zero, -0x69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967191));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215B9Cu;
label_215b9c:
    // 0x215b9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x215b9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ba0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x215ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x215ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x215BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215BA4u;
        // 0x215ba8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215BACu;
    // 0x215bac: 0x0  nop
    ctx->pc = 0x215bacu;
    // NOP
    ctx->pc = 0x215bb0u;
}
