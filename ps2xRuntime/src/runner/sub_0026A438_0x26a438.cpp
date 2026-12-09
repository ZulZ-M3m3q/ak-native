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

// Function: sub_0026A438
// Address: 0x26a438 - 0x26aa40
void sub_0026A438_0x26a438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A438_0x26a438");
#endif

    switch (ctx->pc) {
        case 0x26a46cu: goto label_26a46c;
        case 0x26a494u: goto label_26a494;
        case 0x26a4a8u: goto label_26a4a8;
        case 0x26a4c4u: goto label_26a4c4;
        case 0x26a4dcu: goto label_26a4dc;
        case 0x26a504u: goto label_26a504;
        case 0x26a510u: goto label_26a510;
        case 0x26a518u: goto label_26a518;
        case 0x26a540u: goto label_26a540;
        case 0x26a548u: goto label_26a548;
        case 0x26a550u: goto label_26a550;
        case 0x26a55cu: goto label_26a55c;
        case 0x26a584u: goto label_26a584;
        case 0x26a5a8u: goto label_26a5a8;
        case 0x26a5d4u: goto label_26a5d4;
        case 0x26a5e8u: goto label_26a5e8;
        case 0x26a600u: goto label_26a600;
        case 0x26a618u: goto label_26a618;
        case 0x26a640u: goto label_26a640;
        case 0x26a654u: goto label_26a654;
        case 0x26a65cu: goto label_26a65c;
        case 0x26a684u: goto label_26a684;
        case 0x26a68cu: goto label_26a68c;
        case 0x26a694u: goto label_26a694;
        case 0x26a6b8u: goto label_26a6b8;
        case 0x26a6c0u: goto label_26a6c0;
        case 0x26a6fcu: goto label_26a6fc;
        case 0x26a728u: goto label_26a728;
        case 0x26a73cu: goto label_26a73c;
        case 0x26a75cu: goto label_26a75c;
        case 0x26a774u: goto label_26a774;
        case 0x26a79cu: goto label_26a79c;
        case 0x26a7a8u: goto label_26a7a8;
        case 0x26a7b0u: goto label_26a7b0;
        case 0x26a7d8u: goto label_26a7d8;
        case 0x26a7e0u: goto label_26a7e0;
        case 0x26a7e8u: goto label_26a7e8;
        case 0x26a7f4u: goto label_26a7f4;
        case 0x26a820u: goto label_26a820;
        case 0x26a844u: goto label_26a844;
        case 0x26a874u: goto label_26a874;
        case 0x26a888u: goto label_26a888;
        case 0x26a8a0u: goto label_26a8a0;
        case 0x26a8b8u: goto label_26a8b8;
        case 0x26a8e0u: goto label_26a8e0;
        case 0x26a8f4u: goto label_26a8f4;
        case 0x26a8fcu: goto label_26a8fc;
        case 0x26a924u: goto label_26a924;
        case 0x26a92cu: goto label_26a92c;
        case 0x26a934u: goto label_26a934;
        case 0x26a958u: goto label_26a958;
        case 0x26a960u: goto label_26a960;
        case 0x26a9b0u: goto label_26a9b0;
        case 0x26a9d8u: goto label_26a9d8;
        case 0x26a9e4u: goto label_26a9e4;
        case 0x26aa00u: goto label_26aa00;
        case 0x26aa2cu: goto label_26aa2c;
        case 0x26aa38u: goto label_26aa38;
        default: break;
    }

    ctx->pc = 0x26a438u;

    // 0x26a438: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26a438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26a43c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26a43cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26a440: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26a440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26a444: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26a444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x26a448: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26a448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a44c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26a44cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26a450: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x26a450u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a454: 0x24b30004  addiu       $s3, $a1, 0x4
    ctx->pc = 0x26a454u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26a458: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26a458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26a45c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26a45cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a460: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26a460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a464: 0xc098d96  jal         func_263658
    ctx->pc = 0x26A464u;
    SET_GPR_U32(ctx, 31, 0x26A46Cu);
    ctx->pc = 0x26A468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A464u;
    // 0x26a468: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263658u, 0x26A464u, 0x26A46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A46Cu;
label_26a46c:
    // 0x26a46c: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x26a46cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26a470: 0x36450008  ori         $a1, $s2, 0x8
    ctx->pc = 0x26a470u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8);
    // 0x26a474: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x26a474u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x26a478: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x26a478u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
    // 0x26a47c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26a47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a480: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x26a480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x26a484: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x26a484u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x26a488: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x26a488u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x26a48c: 0xc0982d2  jal         func_260B48
    ctx->pc = 0x26A48Cu;
    SET_GPR_U32(ctx, 31, 0x26A494u);
    ctx->pc = 0x26A490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A48Cu;
    // 0x26a490: 0xadee0000  sw          $t6, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260B48u, 0x26A48Cu, 0x26A494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A494u;
label_26a494:
    // 0x26a494: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26a494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26a498: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26a498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a49c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26a49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26a4a0: 0xc098d50  jal         func_263540
    ctx->pc = 0x26A4A0u;
    SET_GPR_U32(ctx, 31, 0x26A4A8u);
    ctx->pc = 0x26A4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A4A0u;
    // 0x26a4a4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26A4A0u, 0x26A4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A4A8u;
label_26a4a8:
    // 0x26a4a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26a4a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a4ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26a4acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26a4b0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26a4b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a4b4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26a4b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26a4b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26a4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26a4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x26A4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A4BCu;
        // 0x26a4c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A4C4u;
label_26a4c4:
    // 0x26a4c4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a4c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a4c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a4c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a4cc: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26a4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26a4d0: 0x26240054  addiu       $a0, $s1, 0x54
    ctx->pc = 0x26a4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
    // 0x26a4d4: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26A4D4u;
    SET_GPR_U32(ctx, 31, 0x26A4DCu);
    ctx->pc = 0x26A4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A4D4u;
    // 0x26a4d8: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26A4D4u, 0x26A4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A4DCu;
label_26a4dc:
    // 0x26a4dc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a4dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a4e0: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x26a4e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26a4e4: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26a4e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26a4e8: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x26a4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x26a4ec: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26a4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26a4f0: 0x26440030  addiu       $a0, $s2, 0x30
    ctx->pc = 0x26a4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x26a4f4: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x26a4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x26a4f8: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x26a4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x26a4fc: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26A4FCu;
    SET_GPR_U32(ctx, 31, 0x26A504u);
    ctx->pc = 0x26A500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A4FCu;
    // 0x26a500: 0xa2400034  sb          $zero, 0x34($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26A4FCu, 0x26A504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A504u;
label_26a504:
    // 0x26a504: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26a504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a508: 0xc098dd6  jal         func_263758
    ctx->pc = 0x26A508u;
    SET_GPR_U32(ctx, 31, 0x26A510u);
    ctx->pc = 0x26A50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A508u;
    // 0x26a50c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x26A508u, 0x26A510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A510u;
label_26a510:
    // 0x26a510: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x26A510u;
    {
        const bool branch_taken_0x26a510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a510) {
            ctx->pc = 0x26A554u;
            goto label_26a554;
        }
    }
    ctx->pc = 0x26A518u;
label_26a518:
    // 0x26a518: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a518u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a51c: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x26a51cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26a520: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26a520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26a524: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x26a524u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x26a528: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26a528u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26a52c: 0x26440030  addiu       $a0, $s2, 0x30
    ctx->pc = 0x26a52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x26a530: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x26a530u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x26a534: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x26a534u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x26a538: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26A538u;
    SET_GPR_U32(ctx, 31, 0x26A540u);
    ctx->pc = 0x26A53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A538u;
    // 0x26a53c: 0xa2400034  sb          $zero, 0x34($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26A538u, 0x26A540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A540u;
label_26a540:
    // 0x26a540: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x26A540u;
    SET_GPR_U32(ctx, 31, 0x26A548u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x26A540u, 0x26A548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A548u;
label_26a548:
    // 0x26a548: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x26A548u;
    {
        const bool branch_taken_0x26a548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A548u;
        // 0x26a54c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a548) {
            ctx->pc = 0x26A504u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a504;
        }
    }
    ctx->pc = 0x26A550u;
label_26a550:
    // 0x26a550: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a550u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26a554:
    // 0x26a554: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26A554u;
    SET_GPR_U32(ctx, 31, 0x26A55Cu);
    ctx->pc = 0x26A558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A554u;
    // 0x26a558: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26A554u, 0x26A55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A55Cu;
label_26a55c:
    // 0x26a55c: 0x0  nop
    ctx->pc = 0x26a55cu;
    // NOP
    // 0x26a560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26a560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26a564: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26a564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26a568: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26a568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26a56c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a570: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26a570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26a574: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26a574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x26a578: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26a578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a57c: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x26A57Cu;
    SET_GPR_U32(ctx, 31, 0x26A584u);
    ctx->pc = 0x26A580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A57Cu;
    // 0x26a580: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x26A57Cu, 0x26A584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A584u;
label_26a584:
    // 0x26a584: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a584u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a588: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26a588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26a58c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26a58cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26a590: 0x24a5a708  addiu       $a1, $a1, -0x58F8
    ctx->pc = 0x26a590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944520));
    // 0x26a594: 0xae0f0058  sw          $t7, 0x58($s0)
    ctx->pc = 0x26a594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 15));
    // 0x26a598: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26a598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26a59c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26a59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a5a0: 0xc098d96  jal         func_263658
    ctx->pc = 0x26A5A0u;
    SET_GPR_U32(ctx, 31, 0x26A5A8u);
    ctx->pc = 0x26A5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A5A0u;
    // 0x26a5a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263658u, 0x26A5A0u, 0x26A5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A5A8u;
label_26a5a8:
    // 0x26a5a8: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x26a5a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x26a5ac: 0x36250008  ori         $a1, $s1, 0x8
    ctx->pc = 0x26a5acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
    // 0x26a5b0: 0x25cea74c  addiu       $t6, $t6, -0x58B4
    ctx->pc = 0x26a5b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944588));
    // 0x26a5b4: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x26a5b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x26a5b8: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x26a5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x26a5bc: 0x25cd0014  addiu       $t5, $t6, 0x14
    ctx->pc = 0x26a5bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x26a5c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26a5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a5c4: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26a5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A740u));
    // 0x26a5c8: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x26a5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x26a5cc: 0xc0982d2  jal         func_260B48
    ctx->pc = 0x26A5CCu;
    SET_GPR_U32(ctx, 31, 0x26A5D4u);
    ctx->pc = 0x26A5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A5CCu;
    // 0x26a5d0: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260B48u, 0x26A5CCu, 0x26A5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A5D4u;
label_26a5d4:
    // 0x26a5d4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26a5d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26a5d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26a5d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a5dc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26a5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26a5e0: 0xc098d50  jal         func_263540
    ctx->pc = 0x26A5E0u;
    SET_GPR_U32(ctx, 31, 0x26A5E8u);
    ctx->pc = 0x26A5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A5E0u;
    // 0x26a5e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26A5E0u, 0x26A5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A5E8u;
label_26a5e8:
    // 0x26a5e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26a5e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a5ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26a5ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26a5f0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26a5f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a5f4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26a5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26a5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x26A5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A5F8u;
        // 0x26a5fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A600u;
label_26a600:
    // 0x26a600: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a600u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a604: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26a604u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a608: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26a608u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26a60c: 0x26040054  addiu       $a0, $s0, 0x54
    ctx->pc = 0x26a60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x26a610: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26A610u;
    SET_GPR_U32(ctx, 31, 0x26A618u);
    ctx->pc = 0x26A614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A610u;
    // 0x26a614: 0xae0f0008  sw          $t7, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26A610u, 0x26A618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A618u;
label_26a618:
    // 0x26a618: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a618u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a61c: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26a61cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26a620: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26a620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26a624: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26a624u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26a628: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26a628u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26a62c: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26a62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26a630: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26a630u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26a634: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26a634u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26a638: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26A638u;
    SET_GPR_U32(ctx, 31, 0x26A640u);
    ctx->pc = 0x26A63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A638u;
    // 0x26a63c: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26A638u, 0x26A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A640u;
label_26a640:
    // 0x26a640: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26a640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26a644: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26a644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a648: 0x24a5a708  addiu       $a1, $a1, -0x58F8
    ctx->pc = 0x26a648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944520));
    // 0x26a64c: 0xc098dd6  jal         func_263758
    ctx->pc = 0x26A64Cu;
    SET_GPR_U32(ctx, 31, 0x26A654u);
    ctx->pc = 0x26A650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A64Cu;
    // 0x26a650: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x26A64Cu, 0x26A654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A654u;
label_26a654:
    // 0x26a654: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x26A654u;
    {
        const bool branch_taken_0x26a654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A654u;
        // 0x26a658: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a654) {
            ctx->pc = 0x26A69Cu;
            goto label_26a69c;
        }
    }
    ctx->pc = 0x26A65Cu;
label_26a65c:
    // 0x26a65c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a65cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a660: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26a660u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26a664: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26a664u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26a668: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26a668u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26a66c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26a66cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26a670: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26a670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26a674: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26a674u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26a678: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26a678u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26a67c: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26A67Cu;
    SET_GPR_U32(ctx, 31, 0x26A684u);
    ctx->pc = 0x26A680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A67Cu;
    // 0x26a680: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26A67Cu, 0x26A684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A684u;
label_26a684:
    // 0x26a684: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x26A684u;
    SET_GPR_U32(ctx, 31, 0x26A68Cu);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x26A684u, 0x26A68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A68Cu;
label_26a68c:
    // 0x26a68c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x26A68Cu;
    {
        const bool branch_taken_0x26a68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A68Cu;
        // 0x26a690: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a68c) {
            ctx->pc = 0x26A640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a640;
        }
    }
    ctx->pc = 0x26A694u;
label_26a694:
    // 0x26a694: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26a694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a698: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26a698u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26a69c:
    // 0x26a69c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26a69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26a6a0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a6a4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26a6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x26a6a8: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26a6a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26a6ac: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x26a6acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26a6b0: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26A6B0u;
    SET_GPR_U32(ctx, 31, 0x26A6B8u);
    ctx->pc = 0x26A6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A6B0u;
    // 0x26a6b4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26A6B0u, 0x26A6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A6B8u;
label_26a6b8:
    // 0x26a6b8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26A6B8u;
    SET_GPR_U32(ctx, 31, 0x26A6C0u);
    ctx->pc = 0x26A6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A6B8u;
    // 0x26a6bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26A6B8u, 0x26A6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A6C0u;
label_26a6c0:
    // 0x26a6c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26a6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26a6c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26a6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26a6c8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26a6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x26a6cc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x26a6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x26a6d0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26a6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a6d4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26a6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26a6d8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x26a6d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a6dc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26a6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26a6e0: 0x24b40004  addiu       $s4, $a1, 0x4
    ctx->pc = 0x26a6e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26a6e4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x26a6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x26a6e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26a6e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a6ec: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x26a6ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a6f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26a6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a6f4: 0xc098d96  jal         func_263658
    ctx->pc = 0x26A6F4u;
    SET_GPR_U32(ctx, 31, 0x26A6FCu);
    ctx->pc = 0x26A6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A6F4u;
    // 0x26a6f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263658u, 0x26A6F4u, 0x26A6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A6FCu;
label_26a6fc:
    // 0x26a6fc: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x26a6fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26a700: 0x36460008  ori         $a2, $s2, 0x8
    ctx->pc = 0x26a700u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8);
    // 0x26a704: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x26a704u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x26a708: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26a708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a70c: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x26a70cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
    // 0x26a710: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26a710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a714: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x26a714u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x26a718: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x26a718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x26a71c: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x26a71cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x26a720: 0xc098332  jal         func_260CC8
    ctx->pc = 0x26A720u;
    SET_GPR_U32(ctx, 31, 0x26A728u);
    ctx->pc = 0x26A724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A720u;
    // 0x26a724: 0xadee0000  sw          $t6, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260CC8u, 0x26A720u, 0x26A728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A728u;
label_26a728:
    // 0x26a728: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26a728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26a72c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26a72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a730: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26a730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26a734: 0xc098d50  jal         func_263540
    ctx->pc = 0x26A734u;
    SET_GPR_U32(ctx, 31, 0x26A73Cu);
    ctx->pc = 0x26A738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A734u;
    // 0x26a738: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26A734u, 0x26A73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A73Cu;
label_26a73c:
    // 0x26a73c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26a73cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a740: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26a740u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26a744: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26a744u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a748: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26a748u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26a74c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x26a74cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26a750: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x26a750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x26a754: 0x3e00008  jr          $ra
    ctx->pc = 0x26A754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A754u;
        // 0x26a758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A75Cu;
label_26a75c:
    // 0x26a75c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a75cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a760: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a764: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26a764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26a768: 0x26240054  addiu       $a0, $s1, 0x54
    ctx->pc = 0x26a768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
    // 0x26a76c: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26A76Cu;
    SET_GPR_U32(ctx, 31, 0x26A774u);
    ctx->pc = 0x26A770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A76Cu;
    // 0x26a770: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26A76Cu, 0x26A774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A774u;
label_26a774:
    // 0x26a774: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a774u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a778: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x26a778u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26a77c: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26a77cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26a780: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x26a780u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x26a784: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26a784u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26a788: 0x26440030  addiu       $a0, $s2, 0x30
    ctx->pc = 0x26a788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x26a78c: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x26a78cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x26a790: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x26a790u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x26a794: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26A794u;
    SET_GPR_U32(ctx, 31, 0x26A79Cu);
    ctx->pc = 0x26A798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A794u;
    // 0x26a798: 0xa2400034  sb          $zero, 0x34($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26A794u, 0x26A79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A79Cu;
label_26a79c:
    // 0x26a79c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26a79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a7a0: 0xc098dd6  jal         func_263758
    ctx->pc = 0x26A7A0u;
    SET_GPR_U32(ctx, 31, 0x26A7A8u);
    ctx->pc = 0x26A7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A7A0u;
    // 0x26a7a4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x26A7A0u, 0x26A7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A7A8u;
label_26a7a8:
    // 0x26a7a8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x26A7A8u;
    {
        const bool branch_taken_0x26a7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a7a8) {
            ctx->pc = 0x26A7ECu;
            goto label_26a7ec;
        }
    }
    ctx->pc = 0x26A7B0u;
label_26a7b0:
    // 0x26a7b0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a7b4: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x26a7b4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26a7b8: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26a7b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26a7bc: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x26a7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x26a7c0: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26a7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26a7c4: 0x26440030  addiu       $a0, $s2, 0x30
    ctx->pc = 0x26a7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x26a7c8: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x26a7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x26a7cc: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x26a7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x26a7d0: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26A7D0u;
    SET_GPR_U32(ctx, 31, 0x26A7D8u);
    ctx->pc = 0x26A7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A7D0u;
    // 0x26a7d4: 0xa2400034  sb          $zero, 0x34($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26A7D0u, 0x26A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A7D8u;
label_26a7d8:
    // 0x26a7d8: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x26A7D8u;
    SET_GPR_U32(ctx, 31, 0x26A7E0u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x26A7D8u, 0x26A7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A7E0u;
label_26a7e0:
    // 0x26a7e0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x26A7E0u;
    {
        const bool branch_taken_0x26a7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A7E0u;
        // 0x26a7e4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a7e0) {
            ctx->pc = 0x26A79Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a79c;
        }
    }
    ctx->pc = 0x26A7E8u;
label_26a7e8:
    // 0x26a7e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a7e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26a7ec:
    // 0x26a7ec: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26A7ECu;
    SET_GPR_U32(ctx, 31, 0x26A7F4u);
    ctx->pc = 0x26A7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A7ECu;
    // 0x26a7f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26A7ECu, 0x26A7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A7F4u;
label_26a7f4:
    // 0x26a7f4: 0x0  nop
    ctx->pc = 0x26a7f4u;
    // NOP
    // 0x26a7f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26a7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26a7fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26a7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26a800: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26a800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26a804: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26a804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26a808: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a80c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26a80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x26a810: 0x24840060  addiu       $a0, $a0, 0x60
    ctx->pc = 0x26a810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    // 0x26a814: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26a814u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a818: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x26A818u;
    SET_GPR_U32(ctx, 31, 0x26A820u);
    ctx->pc = 0x26A81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A818u;
    // 0x26a81c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x26A818u, 0x26A820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A820u;
label_26a820:
    // 0x26a820: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a820u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a824: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26a824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26a828: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26a828u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26a82c: 0x24a5a708  addiu       $a1, $a1, -0x58F8
    ctx->pc = 0x26a82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944520));
    // 0x26a830: 0xae0f0058  sw          $t7, 0x58($s0)
    ctx->pc = 0x26a830u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 15));
    // 0x26a834: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26a834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26a838: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26a838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a83c: 0xc098d96  jal         func_263658
    ctx->pc = 0x26A83Cu;
    SET_GPR_U32(ctx, 31, 0x26A844u);
    ctx->pc = 0x26A840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A83Cu;
    // 0x26a840: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263658u, 0x26A83Cu, 0x26A844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A844u;
label_26a844:
    // 0x26a844: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x26a844u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x26a848: 0x36260008  ori         $a2, $s1, 0x8
    ctx->pc = 0x26a848u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
    // 0x26a84c: 0x25cea74c  addiu       $t6, $t6, -0x58B4
    ctx->pc = 0x26a84cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944588));
    // 0x26a850: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x26a850u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x26a854: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x26a854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x26a858: 0x25cd0014  addiu       $t5, $t6, 0x14
    ctx->pc = 0x26a858u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x26a85c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26a85cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a860: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26a860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a864: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26a864u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A740u));
    // 0x26a868: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x26a868u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x26a86c: 0xc098332  jal         func_260CC8
    ctx->pc = 0x26A86Cu;
    SET_GPR_U32(ctx, 31, 0x26A874u);
    ctx->pc = 0x26A870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A86Cu;
    // 0x26a870: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260CC8u, 0x26A86Cu, 0x26A874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A874u;
label_26a874:
    // 0x26a874: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26a874u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26a878: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26a878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a87c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26a87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26a880: 0xc098d50  jal         func_263540
    ctx->pc = 0x26A880u;
    SET_GPR_U32(ctx, 31, 0x26A888u);
    ctx->pc = 0x26A884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A880u;
    // 0x26a884: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26A880u, 0x26A888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A888u;
label_26a888:
    // 0x26a888: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26a888u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a88c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26a88cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26a890: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26a890u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a894: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26a894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26a898: 0x3e00008  jr          $ra
    ctx->pc = 0x26A898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A898u;
        // 0x26a89c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A8A0u;
label_26a8a0:
    // 0x26a8a0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a8a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a8a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26a8a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a8a8: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26a8a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26a8ac: 0x26040054  addiu       $a0, $s0, 0x54
    ctx->pc = 0x26a8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x26a8b0: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26A8B0u;
    SET_GPR_U32(ctx, 31, 0x26A8B8u);
    ctx->pc = 0x26A8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A8B0u;
    // 0x26a8b4: 0xae0f0008  sw          $t7, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26A8B0u, 0x26A8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A8B8u;
label_26a8b8:
    // 0x26a8b8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a8b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a8bc: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26a8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26a8c0: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26a8c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26a8c4: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26a8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26a8c8: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26a8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26a8cc: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26a8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26a8d0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26a8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26a8d4: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26a8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26a8d8: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26A8D8u;
    SET_GPR_U32(ctx, 31, 0x26A8E0u);
    ctx->pc = 0x26A8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A8D8u;
    // 0x26a8dc: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26A8D8u, 0x26A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A8E0u;
label_26a8e0:
    // 0x26a8e0: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26a8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26a8e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26a8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a8e8: 0x24a5a708  addiu       $a1, $a1, -0x58F8
    ctx->pc = 0x26a8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944520));
    // 0x26a8ec: 0xc098dd6  jal         func_263758
    ctx->pc = 0x26A8ECu;
    SET_GPR_U32(ctx, 31, 0x26A8F4u);
    ctx->pc = 0x26A8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A8ECu;
    // 0x26a8f0: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x26A8ECu, 0x26A8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A8F4u;
label_26a8f4:
    // 0x26a8f4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x26A8F4u;
    {
        const bool branch_taken_0x26a8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A8F4u;
        // 0x26a8f8: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a8f4) {
            ctx->pc = 0x26A93Cu;
            goto label_26a93c;
        }
    }
    ctx->pc = 0x26A8FCu;
label_26a8fc:
    // 0x26a8fc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a8fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a900: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26a900u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26a904: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26a904u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26a908: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26a908u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26a90c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26a90cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26a910: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26a910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26a914: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26a914u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26a918: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26a918u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26a91c: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26A91Cu;
    SET_GPR_U32(ctx, 31, 0x26A924u);
    ctx->pc = 0x26A920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A91Cu;
    // 0x26a920: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26A91Cu, 0x26A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A924u;
label_26a924:
    // 0x26a924: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x26A924u;
    SET_GPR_U32(ctx, 31, 0x26A92Cu);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x26A924u, 0x26A92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A92Cu;
label_26a92c:
    // 0x26a92c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x26A92Cu;
    {
        const bool branch_taken_0x26a92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A92Cu;
        // 0x26a930: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a92c) {
            ctx->pc = 0x26A8E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26a8e0;
        }
    }
    ctx->pc = 0x26A934u;
label_26a934:
    // 0x26a934: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26a934u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a938: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26a938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26a93c:
    // 0x26a93c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26a93cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26a940: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a940u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a944: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26a944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x26a948: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26a948u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26a94c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x26a94cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26a950: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26A950u;
    SET_GPR_U32(ctx, 31, 0x26A958u);
    ctx->pc = 0x26A954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A950u;
    // 0x26a954: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26A950u, 0x26A958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A958u;
label_26a958:
    // 0x26a958: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26A958u;
    SET_GPR_U32(ctx, 31, 0x26A960u);
    ctx->pc = 0x26A95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A958u;
    // 0x26a95c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26A958u, 0x26A960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A960u;
label_26a960:
    // 0x26a960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26a960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26a964: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26a964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26a968: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26a968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26a96c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26a96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x26a970: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26a970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26a974: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26a974u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a978: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26a978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26a97c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x26a97cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a980: 0x24840054  addiu       $a0, $a0, 0x54
    ctx->pc = 0x26a980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 84));
    // 0x26a984: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x26a984u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x26a988: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x26a988u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26a98c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26a98cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26a990: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26a990u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26a994: 0x8cad000c  lw          $t5, 0xC($a1)
    ctx->pc = 0x26a994u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x26a998: 0x24e7021  addu        $t6, $s2, $t6
    ctx->pc = 0x26a998u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
    // 0x26a99c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a99cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a9a0: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x26a9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x26a9a4: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26a9a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26a9a8: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26A9A8u;
    SET_GPR_U32(ctx, 31, 0x26A9B0u);
    ctx->pc = 0x26A9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A9A8u;
    // 0x26a9ac: 0xae4f0008  sw          $t7, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26A9A8u, 0x26A9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A9B0u;
label_26a9b0:
    // 0x26a9b0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a9b4: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26a9b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26a9b8: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26a9b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26a9bc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26a9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26a9c0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26a9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26a9c4: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26a9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26a9c8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26a9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26a9cc: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26a9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26a9d0: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26A9D0u;
    SET_GPR_U32(ctx, 31, 0x26A9D8u);
    ctx->pc = 0x26A9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A9D0u;
    // 0x26a9d4: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26A9D0u, 0x26A9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A9D8u;
label_26a9d8:
    // 0x26a9d8: 0x26650004  addiu       $a1, $s3, 0x4
    ctx->pc = 0x26a9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x26a9dc: 0xc098dd6  jal         func_263758
    ctx->pc = 0x26A9DCu;
    SET_GPR_U32(ctx, 31, 0x26A9E4u);
    ctx->pc = 0x26A9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A9DCu;
    // 0x26a9e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x26A9DCu, 0x26A9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A9E4u;
label_26a9e4:
    // 0x26a9e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26a9e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a9e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26a9e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26a9ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26a9ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a9f0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26a9f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26a9f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26a9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26a9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x26A9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A9F8u;
        // 0x26a9fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26AA00u;
label_26aa00:
    // 0x26aa00: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26aa00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26aa04: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26aa04u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26aa08: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26aa08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26aa0c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26aa0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26aa10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26aa10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aa14: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26aa14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26aa18: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26aa18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26aa1c: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26aa1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26aa20: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26aa20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26aa24: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26AA24u;
    SET_GPR_U32(ctx, 31, 0x26AA2Cu);
    ctx->pc = 0x26AA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AA24u;
    // 0x26aa28: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26AA24u, 0x26AA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AA2Cu;
label_26aa2c:
    // 0x26aa2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26aa2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aa30: 0xc098dd6  jal         func_263758
    ctx->pc = 0x26AA30u;
    SET_GPR_U32(ctx, 31, 0x26AA38u);
    ctx->pc = 0x26AA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AA30u;
    // 0x26aa34: 0x26650004  addiu       $a1, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x26AA30u, 0x26AA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AA38u;
label_26aa38:
    // 0x26aa38: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26AA38u;
    SET_GPR_U32(ctx, 31, 0x26AA40u);
    ctx->pc = 0x26AA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AA38u;
    // 0x26aa3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26AA38u, 0x26AA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AA40u;
}
