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

// Function: sub_001CA7C8
// Address: 0x1ca7c8 - 0x1cab1c
void sub_001CA7C8_0x1ca7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA7C8_0x1ca7c8");
#endif

    switch (ctx->pc) {
        case 0x1ca814u: goto label_1ca814;
        case 0x1ca81cu: goto label_1ca81c;
        case 0x1ca854u: goto label_1ca854;
        case 0x1ca8acu: goto label_1ca8ac;
        case 0x1ca8c0u: goto label_1ca8c0;
        case 0x1ca8e4u: goto label_1ca8e4;
        case 0x1ca930u: goto label_1ca930;
        case 0x1ca938u: goto label_1ca938;
        case 0x1ca970u: goto label_1ca970;
        case 0x1ca9c8u: goto label_1ca9c8;
        case 0x1ca9dcu: goto label_1ca9dc;
        case 0x1caa00u: goto label_1caa00;
        case 0x1caa4cu: goto label_1caa4c;
        case 0x1caa54u: goto label_1caa54;
        case 0x1caa8cu: goto label_1caa8c;
        case 0x1caae4u: goto label_1caae4;
        case 0x1caaf8u: goto label_1caaf8;
        default: break;
    }

    ctx->pc = 0x1ca7c8u;

    // 0x1ca7c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ca7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ca7cc: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1ca7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1ca7d0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ca7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1ca7d4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ca7d4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca7d8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ca7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1ca7dc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ca7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1ca7e0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1ca7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1ca7e4: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1ca7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1ca7e8: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1ca7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1ca7ec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca7ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca7f0: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA7F0u;
    {
        const bool branch_taken_0x1ca7f0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ca7f0) {
            ctx->pc = 0x1CA814u;
            goto label_1ca814;
        }
    }
    ctx->pc = 0x1CA7F8u;
    // 0x1ca7f8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ca7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1ca7fc: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1ca800: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca800u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1ca804: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1ca804u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
    // 0x1ca808: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca808u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1ca80c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1CA80Cu;
    {
        const bool branch_taken_0x1ca80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca80c) {
            ctx->pc = 0x1CA8C8u;
            goto label_1ca8c8;
        }
    }
    ctx->pc = 0x1CA814u;
label_1ca814:
    // 0x1ca814: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CA814u;
    SET_GPR_U32(ctx, 31, 0x1CA81Cu);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CA814u, 0x1CA81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA81Cu;
label_1ca81c:
    // 0x1ca81c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca81cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca820: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1ca820u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1ca824: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1ca824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1ca828: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1ca828u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1ca82c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1ca82cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca830: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA830u;
    {
        const bool branch_taken_0x1ca830 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca830) {
            ctx->pc = 0x1CA854u;
            goto label_1ca854;
        }
    }
    ctx->pc = 0x1CA838u;
    // 0x1ca838: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ca838u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1ca83c: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca83cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1ca840: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1ca844: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1ca844u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1ca848: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca848u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1ca84c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1CA84Cu;
    {
        const bool branch_taken_0x1ca84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca84c) {
            ctx->pc = 0x1CA8C8u;
            goto label_1ca8c8;
        }
    }
    ctx->pc = 0x1CA854u;
label_1ca854:
    // 0x1ca854: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1ca854u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca858: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1ca858u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1ca85c: 0x25efbfb4  addiu       $t7, $t7, -0x404C
    ctx->pc = 0x1ca85cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294950836));
    // 0x1ca860: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1ca860u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1ca864: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1ca864u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca868: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca868u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca86c: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1ca86cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1ca870: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1ca870u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca874: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ca874u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ca878: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1ca878u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1ca87c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1ca87cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca880: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca880u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ca884: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1ca884u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1ca888: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1ca888u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca88c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ca88cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ca890: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1ca890u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1ca894: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1ca894u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca898: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1ca898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1ca89c: 0xadcf0024  sw          $t7, 0x24($t6)
    ctx->pc = 0x1ca89cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 15));
    // 0x1ca8a0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ca8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca8a4: 0xc0727d4  jal         func_1C9F50
    ctx->pc = 0x1CA8A4u;
    SET_GPR_U32(ctx, 31, 0x1CA8ACu);
    ctx->pc = 0x1C9F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9F50u, 0x1CA8A4u, 0x1CA8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA8ACu;
label_1ca8ac:
    // 0x1ca8ac: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca8acu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca8b0: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1ca8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1ca8b4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ca8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca8b8: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CA8B8u;
    SET_GPR_U32(ctx, 31, 0x1CA8C0u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CA8B8u, 0x1CA8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA8C0u;
label_1ca8c0:
    // 0x1ca8c0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca8c0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca8c4: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1ca8c8:
    // 0x1ca8c8: 0x8fc2001c  lw          $v0, 0x1C($fp)
    ctx->pc = 0x1ca8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1ca8cc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ca8ccu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca8d0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1ca8d0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca8d4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ca8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ca8d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ca8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ca8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA8E4u;
label_1ca8e4:
    // 0x1ca8e4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ca8e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ca8e8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1ca8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1ca8ec: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ca8ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1ca8f0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ca8f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca8f4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ca8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1ca8f8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ca8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1ca8fc: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1ca8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1ca900: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1ca900u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1ca904: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1ca904u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1ca908: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca90c: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA90Cu;
    {
        const bool branch_taken_0x1ca90c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ca90c) {
            ctx->pc = 0x1CA930u;
            goto label_1ca930;
        }
    }
    ctx->pc = 0x1CA914u;
    // 0x1ca914: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ca914u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1ca918: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca918u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1ca91c: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca91cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1ca920: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1ca920u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
    // 0x1ca924: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca924u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1ca928: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1CA928u;
    {
        const bool branch_taken_0x1ca928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca928) {
            ctx->pc = 0x1CA9E4u;
            goto label_1ca9e4;
        }
    }
    ctx->pc = 0x1CA930u;
label_1ca930:
    // 0x1ca930: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CA930u;
    SET_GPR_U32(ctx, 31, 0x1CA938u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CA930u, 0x1CA938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA938u;
label_1ca938:
    // 0x1ca938: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca938u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca93c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1ca93cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1ca940: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1ca940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1ca944: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1ca944u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1ca948: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1ca948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca94c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA94Cu;
    {
        const bool branch_taken_0x1ca94c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca94c) {
            ctx->pc = 0x1CA970u;
            goto label_1ca970;
        }
    }
    ctx->pc = 0x1CA954u;
    // 0x1ca954: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ca954u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1ca958: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca958u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1ca95c: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca95cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1ca960: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1ca960u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1ca964: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca964u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1ca968: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1CA968u;
    {
        const bool branch_taken_0x1ca968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca968) {
            ctx->pc = 0x1CA9E4u;
            goto label_1ca9e4;
        }
    }
    ctx->pc = 0x1CA970u;
label_1ca970:
    // 0x1ca970: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1ca970u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca974: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1ca974u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1ca978: 0x25efc080  addiu       $t7, $t7, -0x3F80
    ctx->pc = 0x1ca978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294951040));
    // 0x1ca97c: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1ca97cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1ca980: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1ca980u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca984: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca984u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca988: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1ca988u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1ca98c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1ca98cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca990: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ca990u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ca994: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1ca994u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1ca998: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1ca998u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca99c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca99cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ca9a0: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1ca9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1ca9a4: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1ca9a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca9a8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ca9a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ca9ac: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1ca9acu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1ca9b0: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1ca9b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca9b4: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1ca9b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1ca9b8: 0xadcf0024  sw          $t7, 0x24($t6)
    ctx->pc = 0x1ca9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 15));
    // 0x1ca9bc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ca9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca9c0: 0xc0727d4  jal         func_1C9F50
    ctx->pc = 0x1CA9C0u;
    SET_GPR_U32(ctx, 31, 0x1CA9C8u);
    ctx->pc = 0x1C9F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9F50u, 0x1CA9C0u, 0x1CA9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA9C8u;
label_1ca9c8:
    // 0x1ca9c8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca9c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca9cc: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1ca9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1ca9d0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ca9d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca9d4: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CA9D4u;
    SET_GPR_U32(ctx, 31, 0x1CA9DCu);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CA9D4u, 0x1CA9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA9DCu;
label_1ca9dc:
    // 0x1ca9dc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca9dcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca9e0: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1ca9e4:
    // 0x1ca9e4: 0x8fc2001c  lw          $v0, 0x1C($fp)
    ctx->pc = 0x1ca9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1ca9e8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ca9e8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca9ec: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1ca9ecu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca9f0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ca9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ca9f4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ca9f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ca9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAA00u;
label_1caa00:
    // 0x1caa00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1caa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1caa04: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1caa04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1caa08: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1caa08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1caa0c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1caa0cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caa10: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1caa10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1caa14: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1caa14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1caa18: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1caa18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1caa1c: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1caa1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1caa20: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1caa20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1caa24: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1caa24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1caa28: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAA28u;
    {
        const bool branch_taken_0x1caa28 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1caa28) {
            ctx->pc = 0x1CAA4Cu;
            goto label_1caa4c;
        }
    }
    ctx->pc = 0x1CAA30u;
    // 0x1caa30: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1caa30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1caa34: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1caa34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1caa38: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1caa38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1caa3c: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1caa3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
    // 0x1caa40: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1caa40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1caa44: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1CAA44u;
    {
        const bool branch_taken_0x1caa44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1caa44) {
            ctx->pc = 0x1CAB00u;
            goto label_1cab00;
        }
    }
    ctx->pc = 0x1CAA4Cu;
label_1caa4c:
    // 0x1caa4c: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CAA4Cu;
    SET_GPR_U32(ctx, 31, 0x1CAA54u);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CAA4Cu, 0x1CAA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAA54u;
label_1caa54:
    // 0x1caa54: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1caa54u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caa58: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1caa58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1caa5c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1caa5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1caa60: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1caa60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1caa64: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1caa64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1caa68: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAA68u;
    {
        const bool branch_taken_0x1caa68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1caa68) {
            ctx->pc = 0x1CAA8Cu;
            goto label_1caa8c;
        }
    }
    ctx->pc = 0x1CAA70u;
    // 0x1caa70: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1caa70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1caa74: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1caa74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1caa78: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1caa78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1caa7c: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1caa7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1caa80: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1caa80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1caa84: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1CAA84u;
    {
        const bool branch_taken_0x1caa84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1caa84) {
            ctx->pc = 0x1CAB00u;
            goto label_1cab00;
        }
    }
    ctx->pc = 0x1CAA8Cu;
label_1caa8c:
    // 0x1caa8c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1caa8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1caa90: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1caa90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1caa94: 0x25efc14c  addiu       $t7, $t7, -0x3EB4
    ctx->pc = 0x1caa94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294951244));
    // 0x1caa98: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1caa98u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1caa9c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1caa9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1caaa0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1caaa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1caaa4: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1caaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1caaa8: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1caaa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1caaac: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1caaacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1caab0: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1caab0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1caab4: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1caab4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1caab8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1caab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1caabc: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1caabcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1caac0: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1caac0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1caac4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1caac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1caac8: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1caac8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1caacc: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1caaccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1caad0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1caad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1caad4: 0xadcf0024  sw          $t7, 0x24($t6)
    ctx->pc = 0x1caad4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 15));
    // 0x1caad8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1caad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1caadc: 0xc0727d4  jal         func_1C9F50
    ctx->pc = 0x1CAADCu;
    SET_GPR_U32(ctx, 31, 0x1CAAE4u);
    ctx->pc = 0x1C9F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9F50u, 0x1CAADCu, 0x1CAAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAAE4u;
label_1caae4:
    // 0x1caae4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1caae4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caae8: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1caae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1caaec: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1caaecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caaf0: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CAAF0u;
    SET_GPR_U32(ctx, 31, 0x1CAAF8u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CAAF0u, 0x1CAAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAAF8u;
label_1caaf8:
    // 0x1caaf8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1caaf8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caafc: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1caafcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1cab00:
    // 0x1cab00: 0x8fc2001c  lw          $v0, 0x1C($fp)
    ctx->pc = 0x1cab00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cab04: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cab04u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cab08: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cab08u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cab0c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cab0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cab10: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cab10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cab14: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAB1Cu;
}
