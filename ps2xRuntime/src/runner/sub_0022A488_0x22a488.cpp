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

// Function: sub_0022A488
// Address: 0x22a488 - 0x22a580
void sub_0022A488_0x22a488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A488_0x22a488");
#endif

    switch (ctx->pc) {
        case 0x22a488u: goto label_22a488;
        case 0x22a48cu: goto label_22a48c;
        case 0x22a490u: goto label_22a490;
        case 0x22a494u: goto label_22a494;
        case 0x22a498u: goto label_22a498;
        case 0x22a49cu: goto label_22a49c;
        case 0x22a4a0u: goto label_22a4a0;
        case 0x22a4a4u: goto label_22a4a4;
        case 0x22a4a8u: goto label_22a4a8;
        case 0x22a4acu: goto label_22a4ac;
        case 0x22a4b0u: goto label_22a4b0;
        case 0x22a4b4u: goto label_22a4b4;
        case 0x22a4b8u: goto label_22a4b8;
        case 0x22a4bcu: goto label_22a4bc;
        case 0x22a4c0u: goto label_22a4c0;
        case 0x22a4c4u: goto label_22a4c4;
        case 0x22a4c8u: goto label_22a4c8;
        case 0x22a4ccu: goto label_22a4cc;
        case 0x22a4d0u: goto label_22a4d0;
        case 0x22a4d4u: goto label_22a4d4;
        case 0x22a4d8u: goto label_22a4d8;
        case 0x22a4dcu: goto label_22a4dc;
        case 0x22a4e0u: goto label_22a4e0;
        case 0x22a4e4u: goto label_22a4e4;
        case 0x22a4e8u: goto label_22a4e8;
        case 0x22a4ecu: goto label_22a4ec;
        case 0x22a4f0u: goto label_22a4f0;
        case 0x22a4f4u: goto label_22a4f4;
        case 0x22a4f8u: goto label_22a4f8;
        case 0x22a4fcu: goto label_22a4fc;
        case 0x22a500u: goto label_22a500;
        case 0x22a504u: goto label_22a504;
        case 0x22a508u: goto label_22a508;
        case 0x22a50cu: goto label_22a50c;
        case 0x22a510u: goto label_22a510;
        case 0x22a514u: goto label_22a514;
        case 0x22a518u: goto label_22a518;
        case 0x22a51cu: goto label_22a51c;
        case 0x22a520u: goto label_22a520;
        case 0x22a524u: goto label_22a524;
        case 0x22a528u: goto label_22a528;
        case 0x22a52cu: goto label_22a52c;
        case 0x22a530u: goto label_22a530;
        case 0x22a534u: goto label_22a534;
        case 0x22a538u: goto label_22a538;
        case 0x22a53cu: goto label_22a53c;
        case 0x22a540u: goto label_22a540;
        case 0x22a544u: goto label_22a544;
        case 0x22a548u: goto label_22a548;
        case 0x22a54cu: goto label_22a54c;
        case 0x22a550u: goto label_22a550;
        case 0x22a554u: goto label_22a554;
        case 0x22a558u: goto label_22a558;
        case 0x22a55cu: goto label_22a55c;
        case 0x22a560u: goto label_22a560;
        case 0x22a564u: goto label_22a564;
        case 0x22a568u: goto label_22a568;
        case 0x22a56cu: goto label_22a56c;
        case 0x22a570u: goto label_22a570;
        case 0x22a574u: goto label_22a574;
        case 0x22a578u: goto label_22a578;
        case 0x22a57cu: goto label_22a57c;
        default: break;
    }

    ctx->pc = 0x22a488u;

label_22a488:
    // 0x22a488: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22a488u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22a48c:
    // 0x22a48c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x22a48cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_22a490:
    // 0x22a490: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x22a490u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_22a494:
    // 0x22a494: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22a494u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_22a498:
    // 0x22a498: 0xadcf34c0  sw          $t7, 0x34C0($t6)
    ctx->pc = 0x22a498u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 13504), GPR_U32(ctx, 15));
label_22a49c:
    // 0x22a49c: 0x25cd34c0  addiu       $t5, $t6, 0x34C0
    ctx->pc = 0x22a49cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 13504));
label_22a4a0:
    // 0x22a4a0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x22a4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_22a4a4:
    // 0x22a4a4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x22a4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_22a4a8:
    // 0x22a4a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22a4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_22a4ac:
    // 0x22a4ac: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22a4acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22a4b0:
    // 0x22a4b0: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x22a4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
label_22a4b4:
    // 0x22a4b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22a4b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22a4b8:
    // 0x22a4b8: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x22a4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
label_22a4bc:
    // 0x22a4bc: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
label_22a4c0:
    if (ctx->pc == 0x22A4C0u) {
        ctx->pc = 0x22A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A4BCu;
        // 0x22a4c0: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A4C4u;
        goto label_22a4c4;
    }
    ctx->pc = 0x22A4BCu;
    {
        const bool branch_taken_0x22a4bc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A4BCu;
        // 0x22a4c0: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a4bc) {
            ctx->pc = 0x22A4D0u;
            goto label_22a4d0;
        }
    }
    ctx->pc = 0x22A4C4u;
label_22a4c4:
    // 0x22a4c4: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x22a4c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_22a4c8:
    // 0x22a4c8: 0x1e0f809  jalr        $t7
label_22a4cc:
    if (ctx->pc == 0x22A4CCu) {
        ctx->pc = 0x22A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A4C8u;
        // 0x22a4cc: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A4D0u;
        goto label_22a4d0;
    }
    ctx->pc = 0x22A4C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A4D0u);
        ctx->pc = 0x22A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A4C8u;
        // 0x22a4cc: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A4C8u, 0x22A4D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A4D0u;
label_22a4d0:
    // 0x22a4d0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22a4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22a4d4:
    // 0x22a4d4: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x22a4d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_22a4d8:
    // 0x22a4d8: 0x508f0023  beql        $a0, $t7, . + 4 + (0x23 << 2)
label_22a4dc:
    if (ctx->pc == 0x22A4DCu) {
        ctx->pc = 0x22A4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A4D8u;
        // 0x22a4dc: 0x8e250140  lw          $a1, 0x140($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A4E0u;
        goto label_22a4e0;
    }
    ctx->pc = 0x22A4D8u;
    {
        const bool branch_taken_0x22a4d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22a4d8) {
            ctx->pc = 0x22A4DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A4D8u;
            // 0x22a4dc: 0x8e250140  lw          $a1, 0x140($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A568u;
            goto label_22a568;
        }
    }
    ctx->pc = 0x22A4E0u;
label_22a4e0:
    // 0x22a4e0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22a4e4:
    if (ctx->pc == 0x22A4E4u) {
        ctx->pc = 0x22A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A4E0u;
        // 0x22a4e4: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A4E8u;
        goto label_22a4e8;
    }
    ctx->pc = 0x22A4E0u;
    {
        const bool branch_taken_0x22a4e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A4E0u;
        // 0x22a4e4: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a4e0) {
            ctx->pc = 0x22A4F8u;
            goto label_22a4f8;
        }
    }
    ctx->pc = 0x22A4E8u;
label_22a4e8:
    // 0x22a4e8: 0xc089e34  jal         func_2278D0
label_22a4ec:
    if (ctx->pc == 0x22A4ECu) {
        ctx->pc = 0x22A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A4E8u;
        // 0x22a4ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A4F0u;
        goto label_22a4f0;
    }
    ctx->pc = 0x22A4E8u;
    SET_GPR_U32(ctx, 31, 0x22A4F0u);
    ctx->pc = 0x22A4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A4E8u;
    // 0x22a4ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22A4E8u, 0x22A4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A4F0u;
label_22a4f0:
    // 0x22a4f0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22a4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22a4f4:
    // 0x22a4f4: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22a4f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22a4f8:
    // 0x22a4f8: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x22a4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_22a4fc:
    // 0x22a4fc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a500:
    // 0x22a500: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22a504:
    if (ctx->pc == 0x22A504u) {
        ctx->pc = 0x22A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A500u;
        // 0x22a504: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A508u;
        goto label_22a508;
    }
    ctx->pc = 0x22A500u;
    {
        const bool branch_taken_0x22a500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A500u;
        // 0x22a504: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a500) {
            ctx->pc = 0x22A558u;
            goto label_22a558;
        }
    }
    ctx->pc = 0x22A508u;
label_22a508:
    // 0x22a508: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a508u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a50c:
    // 0x22a50c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22a50cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22a510:
    // 0x22a510: 0x1e0f809  jalr        $t7
label_22a514:
    if (ctx->pc == 0x22A514u) {
        ctx->pc = 0x22A518u;
        goto label_22a518;
    }
    ctx->pc = 0x22A510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A518u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A510u, 0x22A518u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A518u;
label_22a518:
    // 0x22a518: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a51c:
    // 0x22a51c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22a51cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a520:
    // 0x22a520: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22a520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22a524:
    // 0x22a524: 0x40f809  jalr        $v0
label_22a528:
    if (ctx->pc == 0x22A528u) {
        ctx->pc = 0x22A52Cu;
        goto label_22a52c;
    }
    ctx->pc = 0x22A524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22A52Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A524u, 0x22A52Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A52Cu;
label_22a52c:
    // 0x22a52c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22a530:
    if (ctx->pc == 0x22A530u) {
        ctx->pc = 0x22A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A52Cu;
        // 0x22a530: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A534u;
        goto label_22a534;
    }
    ctx->pc = 0x22A52Cu;
    {
        const bool branch_taken_0x22a52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a52c) {
            ctx->pc = 0x22A530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A52Cu;
            // 0x22a530: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A554u;
            goto label_22a554;
        }
    }
    ctx->pc = 0x22A534u;
label_22a534:
    // 0x22a534: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a538:
    // 0x22a538: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22a53c:
    if (ctx->pc == 0x22A53Cu) {
        ctx->pc = 0x22A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A538u;
        // 0x22a53c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A540u;
        goto label_22a540;
    }
    ctx->pc = 0x22A538u;
    {
        const bool branch_taken_0x22a538 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a538) {
            ctx->pc = 0x22A53Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A538u;
            // 0x22a53c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A554u;
            goto label_22a554;
        }
    }
    ctx->pc = 0x22A540u;
label_22a540:
    // 0x22a540: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a540u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a544:
    // 0x22a544: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22a544u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22a548:
    // 0x22a548: 0x1e0f809  jalr        $t7
label_22a54c:
    if (ctx->pc == 0x22A54Cu) {
        ctx->pc = 0x22A550u;
        goto label_22a550;
    }
    ctx->pc = 0x22A548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A550u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A548u, 0x22A550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A550u;
label_22a550:
    // 0x22a550: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22a550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22a554:
    // 0x22a554: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x22a554u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_22a558:
    // 0x22a558: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x22a558u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_22a55c:
    // 0x22a55c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22a55cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_22a560:
    // 0x22a560: 0x3e00008  jr          $ra
label_22a564:
    if (ctx->pc == 0x22A564u) {
        ctx->pc = 0x22A564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A560u;
        // 0x22a564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A568u;
        goto label_22a568;
    }
    ctx->pc = 0x22A560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A560u;
        // 0x22a564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A568u;
label_22a568:
    // 0x22a568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22a568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22a56c:
    // 0x22a56c: 0xc08d52c  jal         func_2354B0
label_22a570:
    if (ctx->pc == 0x22A570u) {
        ctx->pc = 0x22A570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A56Cu;
        // 0x22a570: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A574u;
        goto label_22a574;
    }
    ctx->pc = 0x22A56Cu;
    SET_GPR_U32(ctx, 31, 0x22A574u);
    ctx->pc = 0x22A570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A56Cu;
    // 0x22a570: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22A56Cu, 0x22A574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A574u;
label_22a574:
    // 0x22a574: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_22a578:
    if (ctx->pc == 0x22A578u) {
        ctx->pc = 0x22A578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A574u;
        // 0x22a578: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A57Cu;
        goto label_22a57c;
    }
    ctx->pc = 0x22A574u;
    {
        const bool branch_taken_0x22a574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A574u;
        // 0x22a578: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a574) {
            ctx->pc = 0x22A500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a500;
        }
    }
    ctx->pc = 0x22A57Cu;
label_22a57c:
    // 0x22a57c: 0x0  nop
    ctx->pc = 0x22a57cu;
    // NOP
    ctx->pc = 0x22a580u;
}
