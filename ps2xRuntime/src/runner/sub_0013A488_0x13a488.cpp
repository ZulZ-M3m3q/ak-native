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

// Function: sub_0013A488
// Address: 0x13a488 - 0x13a598
void sub_0013A488_0x13a488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A488_0x13a488");
#endif

    switch (ctx->pc) {
        case 0x13a488u: goto label_13a488;
        case 0x13a48cu: goto label_13a48c;
        case 0x13a490u: goto label_13a490;
        case 0x13a494u: goto label_13a494;
        case 0x13a498u: goto label_13a498;
        case 0x13a49cu: goto label_13a49c;
        case 0x13a4a0u: goto label_13a4a0;
        case 0x13a4a4u: goto label_13a4a4;
        case 0x13a4a8u: goto label_13a4a8;
        case 0x13a4acu: goto label_13a4ac;
        case 0x13a4b0u: goto label_13a4b0;
        case 0x13a4b4u: goto label_13a4b4;
        case 0x13a4b8u: goto label_13a4b8;
        case 0x13a4bcu: goto label_13a4bc;
        case 0x13a4c0u: goto label_13a4c0;
        case 0x13a4c4u: goto label_13a4c4;
        case 0x13a4c8u: goto label_13a4c8;
        case 0x13a4ccu: goto label_13a4cc;
        case 0x13a4d0u: goto label_13a4d0;
        case 0x13a4d4u: goto label_13a4d4;
        case 0x13a4d8u: goto label_13a4d8;
        case 0x13a4dcu: goto label_13a4dc;
        case 0x13a4e0u: goto label_13a4e0;
        case 0x13a4e4u: goto label_13a4e4;
        case 0x13a4e8u: goto label_13a4e8;
        case 0x13a4ecu: goto label_13a4ec;
        case 0x13a4f0u: goto label_13a4f0;
        case 0x13a4f4u: goto label_13a4f4;
        case 0x13a4f8u: goto label_13a4f8;
        case 0x13a4fcu: goto label_13a4fc;
        case 0x13a500u: goto label_13a500;
        case 0x13a504u: goto label_13a504;
        case 0x13a508u: goto label_13a508;
        case 0x13a50cu: goto label_13a50c;
        case 0x13a510u: goto label_13a510;
        case 0x13a514u: goto label_13a514;
        case 0x13a518u: goto label_13a518;
        case 0x13a51cu: goto label_13a51c;
        case 0x13a520u: goto label_13a520;
        case 0x13a524u: goto label_13a524;
        case 0x13a528u: goto label_13a528;
        case 0x13a52cu: goto label_13a52c;
        case 0x13a530u: goto label_13a530;
        case 0x13a534u: goto label_13a534;
        case 0x13a538u: goto label_13a538;
        case 0x13a53cu: goto label_13a53c;
        case 0x13a540u: goto label_13a540;
        case 0x13a544u: goto label_13a544;
        case 0x13a548u: goto label_13a548;
        case 0x13a54cu: goto label_13a54c;
        case 0x13a550u: goto label_13a550;
        case 0x13a554u: goto label_13a554;
        case 0x13a558u: goto label_13a558;
        case 0x13a55cu: goto label_13a55c;
        case 0x13a560u: goto label_13a560;
        case 0x13a564u: goto label_13a564;
        case 0x13a568u: goto label_13a568;
        case 0x13a56cu: goto label_13a56c;
        case 0x13a570u: goto label_13a570;
        case 0x13a574u: goto label_13a574;
        case 0x13a578u: goto label_13a578;
        case 0x13a57cu: goto label_13a57c;
        case 0x13a580u: goto label_13a580;
        case 0x13a584u: goto label_13a584;
        case 0x13a588u: goto label_13a588;
        case 0x13a58cu: goto label_13a58c;
        case 0x13a590u: goto label_13a590;
        case 0x13a594u: goto label_13a594;
        default: break;
    }

    ctx->pc = 0x13a488u;

label_13a488:
    // 0x13a488: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x13a488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_13a48c:
    // 0x13a48c: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x13a48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_13a490:
    // 0x13a490: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x13a490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_13a494:
    // 0x13a494: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x13a494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_13a498:
    // 0x13a498: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x13a498u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13a49c:
    // 0x13a49c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x13a49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_13a4a0:
    // 0x13a4a0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x13a4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_13a4a4:
    // 0x13a4a4: 0xc04e808  jal         func_13A020
label_13a4a8:
    if (ctx->pc == 0x13A4A8u) {
        ctx->pc = 0x13A4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4A4u;
        // 0x13a4a8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A4ACu;
        goto label_13a4ac;
    }
    ctx->pc = 0x13A4A4u;
    SET_GPR_U32(ctx, 31, 0x13A4ACu);
    ctx->pc = 0x13A4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A4A4u;
    // 0x13a4a8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A020u, 0x13A4A4u, 0x13A4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A4ACu;
label_13a4ac:
    // 0x13a4ac: 0xc04dd5e  jal         func_137578
label_13a4b0:
    if (ctx->pc == 0x13A4B0u) {
        ctx->pc = 0x13A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4ACu;
        // 0x13a4b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A4B4u;
        goto label_13a4b4;
    }
    ctx->pc = 0x13A4ACu;
    SET_GPR_U32(ctx, 31, 0x13A4B4u);
    ctx->pc = 0x13A4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A4ACu;
    // 0x13a4b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x13A4ACu, 0x13A4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A4B4u;
label_13a4b4:
    // 0x13a4b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13a4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13a4b8:
    // 0x13a4b8: 0x164f0011  bne         $s2, $t7, . + 4 + (0x11 << 2)
label_13a4bc:
    if (ctx->pc == 0x13A4BCu) {
        ctx->pc = 0x13A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4B8u;
        // 0x13a4bc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A4C0u;
        goto label_13a4c0;
    }
    ctx->pc = 0x13A4B8u;
    {
        const bool branch_taken_0x13a4b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x13A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4B8u;
        // 0x13a4bc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a4b8) {
            ctx->pc = 0x13A500u;
            goto label_13a500;
        }
    }
    ctx->pc = 0x13A4C0u;
label_13a4c0:
    // 0x13a4c0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_13a4c4:
    if (ctx->pc == 0x13A4C4u) {
        ctx->pc = 0x13A4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4C0u;
        // 0x13a4c4: 0x2451ffff  addiu       $s1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A4C8u;
        goto label_13a4c8;
    }
    ctx->pc = 0x13A4C0u;
    {
        const bool branch_taken_0x13a4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a4c0) {
            ctx->pc = 0x13A4C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A4C0u;
            // 0x13a4c4: 0x2451ffff  addiu       $s1, $v0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A4E4u;
            goto label_13a4e4;
        }
    }
    ctx->pc = 0x13A4C8u;
label_13a4c8:
    // 0x13a4c8: 0xc04e8b8  jal         func_13A2E0
label_13a4cc:
    if (ctx->pc == 0x13A4CCu) {
        ctx->pc = 0x13A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4C8u;
        // 0x13a4cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A4D0u;
        goto label_13a4d0;
    }
    ctx->pc = 0x13A4C8u;
    SET_GPR_U32(ctx, 31, 0x13A4D0u);
    ctx->pc = 0x13A4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A4C8u;
    // 0x13a4cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2E0u, 0x13A4C8u, 0x13A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A4D0u;
label_13a4d0:
    // 0x13a4d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_13a4d4:
    if (ctx->pc == 0x13A4D4u) {
        ctx->pc = 0x13A4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4D0u;
        // 0x13a4d4: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A4D8u;
        goto label_13a4d8;
    }
    ctx->pc = 0x13A4D0u;
    {
        const bool branch_taken_0x13a4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4D0u;
        // 0x13a4d4: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a4d0) {
            ctx->pc = 0x13A4E8u;
            goto label_13a4e8;
        }
    }
    ctx->pc = 0x13A4D8u;
label_13a4d8:
    // 0x13a4d8: 0xc04e908  jal         func_13A420
label_13a4dc:
    if (ctx->pc == 0x13A4DCu) {
        ctx->pc = 0x13A4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4D8u;
        // 0x13a4dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A4E0u;
        goto label_13a4e0;
    }
    ctx->pc = 0x13A4D8u;
    SET_GPR_U32(ctx, 31, 0x13A4E0u);
    ctx->pc = 0x13A4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A4D8u;
    // 0x13a4dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A420u, 0x13A4D8u, 0x13A4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A4E0u;
label_13a4e0:
    // 0x13a4e0: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x13a4e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_13a4e4:
    // 0x13a4e4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x13a4e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_13a4e8:
    // 0x13a4e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13a4e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13a4ec:
    // 0x13a4ec: 0xc04dd58  jal         func_137560
label_13a4f0:
    if (ctx->pc == 0x13A4F0u) {
        ctx->pc = 0x13A4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4ECu;
        // 0x13a4f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A4F4u;
        goto label_13a4f4;
    }
    ctx->pc = 0x13A4ECu;
    SET_GPR_U32(ctx, 31, 0x13A4F4u);
    ctx->pc = 0x13A4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A4ECu;
    // 0x13a4f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x13A4ECu, 0x13A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A4F4u;
label_13a4f4:
    // 0x13a4f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13a4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13a4f8:
    // 0x13a4f8: 0xc04e80c  jal         func_13A030
label_13a4fc:
    if (ctx->pc == 0x13A4FCu) {
        ctx->pc = 0x13A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4F8u;
        // 0x13a4fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A500u;
        goto label_13a500;
    }
    ctx->pc = 0x13A4F8u;
    SET_GPR_U32(ctx, 31, 0x13A500u);
    ctx->pc = 0x13A4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A4F8u;
    // 0x13a4fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A030u, 0x13A4F8u, 0x13A500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A500u;
label_13a500:
    // 0x13a500: 0x16400017  bnez        $s2, . + 4 + (0x17 << 2)
label_13a504:
    if (ctx->pc == 0x13A504u) {
        ctx->pc = 0x13A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A500u;
        // 0x13a504: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A508u;
        goto label_13a508;
    }
    ctx->pc = 0x13A500u;
    {
        const bool branch_taken_0x13a500 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A500u;
        // 0x13a504: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a500) {
            ctx->pc = 0x13A560u;
            goto label_13a560;
        }
    }
    ctx->pc = 0x13A508u;
label_13a508:
    // 0x13a508: 0xc04e908  jal         func_13A420
label_13a50c:
    if (ctx->pc == 0x13A50Cu) {
        ctx->pc = 0x13A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A508u;
        // 0x13a50c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A510u;
        goto label_13a510;
    }
    ctx->pc = 0x13A508u;
    SET_GPR_U32(ctx, 31, 0x13A510u);
    ctx->pc = 0x13A50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A508u;
    // 0x13a50c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A420u, 0x13A508u, 0x13A510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A510u;
label_13a510:
    // 0x13a510: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x13a510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_13a514:
    // 0x13a514: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x13a514u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_13a518:
    // 0x13a518: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_13a51c:
    if (ctx->pc == 0x13A51Cu) {
        ctx->pc = 0x13A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A518u;
        // 0x13a51c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A520u;
        goto label_13a520;
    }
    ctx->pc = 0x13A518u;
    {
        const bool branch_taken_0x13a518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A518u;
        // 0x13a51c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a518) {
            ctx->pc = 0x13A540u;
            goto label_13a540;
        }
    }
    ctx->pc = 0x13A520u;
label_13a520:
    // 0x13a520: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13a520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13a524:
    // 0x13a524: 0xc04e8b8  jal         func_13A2E0
label_13a528:
    if (ctx->pc == 0x13A528u) {
        ctx->pc = 0x13A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A524u;
        // 0x13a528: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A52Cu;
        goto label_13a52c;
    }
    ctx->pc = 0x13A524u;
    SET_GPR_U32(ctx, 31, 0x13A52Cu);
    ctx->pc = 0x13A528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A524u;
    // 0x13a528: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2E0u, 0x13A524u, 0x13A52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A52Cu;
label_13a52c:
    // 0x13a52c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_13a530:
    if (ctx->pc == 0x13A530u) {
        ctx->pc = 0x13A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A52Cu;
        // 0x13a530: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A534u;
        goto label_13a534;
    }
    ctx->pc = 0x13A52Cu;
    {
        const bool branch_taken_0x13a52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A52Cu;
        // 0x13a530: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a52c) {
            ctx->pc = 0x13A544u;
            goto label_13a544;
        }
    }
    ctx->pc = 0x13A534u;
label_13a534:
    // 0x13a534: 0xc04e908  jal         func_13A420
label_13a538:
    if (ctx->pc == 0x13A538u) {
        ctx->pc = 0x13A538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A534u;
        // 0x13a538: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A53Cu;
        goto label_13a53c;
    }
    ctx->pc = 0x13A534u;
    SET_GPR_U32(ctx, 31, 0x13A53Cu);
    ctx->pc = 0x13A538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A534u;
    // 0x13a538: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A420u, 0x13A534u, 0x13A53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A53Cu;
label_13a53c:
    // 0x13a53c: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x13a53cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_13a540:
    // 0x13a540: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x13a540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_13a544:
    // 0x13a544: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13a544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13a548:
    // 0x13a548: 0xc04dd58  jal         func_137560
label_13a54c:
    if (ctx->pc == 0x13A54Cu) {
        ctx->pc = 0x13A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A548u;
        // 0x13a54c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A550u;
        goto label_13a550;
    }
    ctx->pc = 0x13A548u;
    SET_GPR_U32(ctx, 31, 0x13A550u);
    ctx->pc = 0x13A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A548u;
    // 0x13a54c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x13A548u, 0x13A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A550u;
label_13a550:
    // 0x13a550: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13a550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13a554:
    // 0x13a554: 0xc04e80c  jal         func_13A030
label_13a558:
    if (ctx->pc == 0x13A558u) {
        ctx->pc = 0x13A558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A554u;
        // 0x13a558: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A55Cu;
        goto label_13a55c;
    }
    ctx->pc = 0x13A554u;
    SET_GPR_U32(ctx, 31, 0x13A55Cu);
    ctx->pc = 0x13A558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A554u;
    // 0x13a558: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A030u, 0x13A554u, 0x13A55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A55Cu;
label_13a55c:
    // 0x13a55c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13a55cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13a560:
    // 0x13a560: 0x164f0006  bne         $s2, $t7, . + 4 + (0x6 << 2)
label_13a564:
    if (ctx->pc == 0x13A564u) {
        ctx->pc = 0x13A564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A560u;
        // 0x13a564: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A568u;
        goto label_13a568;
    }
    ctx->pc = 0x13A560u;
    {
        const bool branch_taken_0x13a560 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x13A564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A560u;
        // 0x13a564: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a560) {
            ctx->pc = 0x13A57Cu;
            goto label_13a57c;
        }
    }
    ctx->pc = 0x13A568u;
label_13a568:
    // 0x13a568: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x13a568u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_13a56c:
    // 0x13a56c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x13a56cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_13a570:
    // 0x13a570: 0x1e0f809  jalr        $t7
label_13a574:
    if (ctx->pc == 0x13A574u) {
        ctx->pc = 0x13A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A570u;
        // 0x13a574: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A578u;
        goto label_13a578;
    }
    ctx->pc = 0x13A570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13A578u);
        ctx->pc = 0x13A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A570u;
        // 0x13a574: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A570u, 0x13A578u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A578u;
label_13a578:
    // 0x13a578: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x13a578u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_13a57c:
    // 0x13a57c: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x13a57cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_13a580:
    // 0x13a580: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x13a580u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_13a584:
    // 0x13a584: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x13a584u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_13a588:
    // 0x13a588: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x13a588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_13a58c:
    // 0x13a58c: 0x3e00008  jr          $ra
label_13a590:
    if (ctx->pc == 0x13A590u) {
        ctx->pc = 0x13A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A58Cu;
        // 0x13a590: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A594u;
        goto label_13a594;
    }
    ctx->pc = 0x13A58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A58Cu;
        // 0x13a590: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A594u;
label_13a594:
    // 0x13a594: 0x0  nop
    ctx->pc = 0x13a594u;
    // NOP
    ctx->pc = 0x13a598u;
}
