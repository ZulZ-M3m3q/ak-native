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

// Function: sub_001C9474
// Address: 0x1c9474 - 0x1c9568
void sub_001C9474_0x1c9474(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9474_0x1c9474");
#endif

    switch (ctx->pc) {
        case 0x1c9474u: goto label_1c9474;
        case 0x1c9478u: goto label_1c9478;
        case 0x1c947cu: goto label_1c947c;
        case 0x1c9480u: goto label_1c9480;
        case 0x1c9484u: goto label_1c9484;
        case 0x1c9488u: goto label_1c9488;
        case 0x1c948cu: goto label_1c948c;
        case 0x1c9490u: goto label_1c9490;
        case 0x1c9494u: goto label_1c9494;
        case 0x1c9498u: goto label_1c9498;
        case 0x1c949cu: goto label_1c949c;
        case 0x1c94a0u: goto label_1c94a0;
        case 0x1c94a4u: goto label_1c94a4;
        case 0x1c94a8u: goto label_1c94a8;
        case 0x1c94acu: goto label_1c94ac;
        case 0x1c94b0u: goto label_1c94b0;
        case 0x1c94b4u: goto label_1c94b4;
        case 0x1c94b8u: goto label_1c94b8;
        case 0x1c94bcu: goto label_1c94bc;
        case 0x1c94c0u: goto label_1c94c0;
        case 0x1c94c4u: goto label_1c94c4;
        case 0x1c94c8u: goto label_1c94c8;
        case 0x1c94ccu: goto label_1c94cc;
        case 0x1c94d0u: goto label_1c94d0;
        case 0x1c94d4u: goto label_1c94d4;
        case 0x1c94d8u: goto label_1c94d8;
        case 0x1c94dcu: goto label_1c94dc;
        case 0x1c94e0u: goto label_1c94e0;
        case 0x1c94e4u: goto label_1c94e4;
        case 0x1c94e8u: goto label_1c94e8;
        case 0x1c94ecu: goto label_1c94ec;
        case 0x1c94f0u: goto label_1c94f0;
        case 0x1c94f4u: goto label_1c94f4;
        case 0x1c94f8u: goto label_1c94f8;
        case 0x1c94fcu: goto label_1c94fc;
        case 0x1c9500u: goto label_1c9500;
        case 0x1c9504u: goto label_1c9504;
        case 0x1c9508u: goto label_1c9508;
        case 0x1c950cu: goto label_1c950c;
        case 0x1c9510u: goto label_1c9510;
        case 0x1c9514u: goto label_1c9514;
        case 0x1c9518u: goto label_1c9518;
        case 0x1c951cu: goto label_1c951c;
        case 0x1c9520u: goto label_1c9520;
        case 0x1c9524u: goto label_1c9524;
        case 0x1c9528u: goto label_1c9528;
        case 0x1c952cu: goto label_1c952c;
        case 0x1c9530u: goto label_1c9530;
        case 0x1c9534u: goto label_1c9534;
        case 0x1c9538u: goto label_1c9538;
        case 0x1c953cu: goto label_1c953c;
        case 0x1c9540u: goto label_1c9540;
        case 0x1c9544u: goto label_1c9544;
        case 0x1c9548u: goto label_1c9548;
        case 0x1c954cu: goto label_1c954c;
        case 0x1c9550u: goto label_1c9550;
        case 0x1c9554u: goto label_1c9554;
        case 0x1c9558u: goto label_1c9558;
        case 0x1c955cu: goto label_1c955c;
        case 0x1c9560u: goto label_1c9560;
        case 0x1c9564u: goto label_1c9564;
        default: break;
    }

    ctx->pc = 0x1c9474u;

label_1c9474:
    // 0x1c9474: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c9474u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c9478:
    // 0x1c9478: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c9478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1c947c:
    // 0x1c947c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c947cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1c9480:
    // 0x1c9480: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c9480u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c9484:
    // 0x1c9484: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c9484u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c9488:
    // 0x1c9488: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c9488u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c948c:
    // 0x1c948c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c948cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c9490:
    // 0x1c9490: 0xc072574  jal         func_1C95D0
label_1c9494:
    if (ctx->pc == 0x1C9494u) {
        ctx->pc = 0x1C9498u;
        goto label_1c9498;
    }
    ctx->pc = 0x1C9490u;
    SET_GPR_U32(ctx, 31, 0x1C9498u);
    ctx->pc = 0x1C95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C95D0u, 0x1C9490u, 0x1C9498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9498u;
label_1c9498:
    // 0x1c9498: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c9498u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c949c:
    // 0x1c949c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c949cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c94a0:
    // 0x1c94a0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c94a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c94a4:
    // 0x1c94a4: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
label_1c94a8:
    if (ctx->pc == 0x1C94A8u) {
        ctx->pc = 0x1C94ACu;
        goto label_1c94ac;
    }
    ctx->pc = 0x1C94A4u;
    {
        const bool branch_taken_0x1c94a4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c94a4) {
            ctx->pc = 0x1C94BCu;
            goto label_1c94bc;
        }
    }
    ctx->pc = 0x1C94ACu;
label_1c94ac:
    // 0x1c94ac: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c94acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c94b0:
    // 0x1c94b0: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c94b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c94b4:
    // 0x1c94b4: 0x10000025  b           . + 4 + (0x25 << 2)
label_1c94b8:
    if (ctx->pc == 0x1C94B8u) {
        ctx->pc = 0x1C94BCu;
        goto label_1c94bc;
    }
    ctx->pc = 0x1C94B4u;
    {
        const bool branch_taken_0x1c94b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c94b4) {
            ctx->pc = 0x1C954Cu;
            goto label_1c954c;
        }
    }
    ctx->pc = 0x1C94BCu;
label_1c94bc:
    // 0x1c94bc: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1c94bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c94c0:
    // 0x1c94c0: 0xc0725f0  jal         func_1C97C0
label_1c94c4:
    if (ctx->pc == 0x1C94C4u) {
        ctx->pc = 0x1C94C8u;
        goto label_1c94c8;
    }
    ctx->pc = 0x1C94C0u;
    SET_GPR_U32(ctx, 31, 0x1C94C8u);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C94C0u, 0x1C94C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C94C8u;
label_1c94c8:
    // 0x1c94c8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c94c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c94cc:
    // 0x1c94cc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c94ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c94d0:
    // 0x1c94d0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c94d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c94d4:
    // 0x1c94d4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c94d8:
    if (ctx->pc == 0x1C94D8u) {
        ctx->pc = 0x1C94DCu;
        goto label_1c94dc;
    }
    ctx->pc = 0x1C94D4u;
    {
        const bool branch_taken_0x1c94d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c94d4) {
            ctx->pc = 0x1C94F8u;
            goto label_1c94f8;
        }
    }
    ctx->pc = 0x1C94DCu;
label_1c94dc:
    // 0x1c94dc: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c94dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c94e0:
    // 0x1c94e0: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c94e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c94e4:
    // 0x1c94e4: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c94e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c94e8:
    // 0x1c94e8: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c94e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c94ec:
    // 0x1c94ec: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c94ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c94f0:
    // 0x1c94f0: 0x10000016  b           . + 4 + (0x16 << 2)
label_1c94f4:
    if (ctx->pc == 0x1C94F4u) {
        ctx->pc = 0x1C94F8u;
        goto label_1c94f8;
    }
    ctx->pc = 0x1C94F0u;
    {
        const bool branch_taken_0x1c94f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c94f0) {
            ctx->pc = 0x1C954Cu;
            goto label_1c954c;
        }
    }
    ctx->pc = 0x1C94F8u;
label_1c94f8:
    // 0x1c94f8: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c94f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c94fc:
    // 0x1c94fc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c94fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c9500:
    // 0x1c9500: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c9500u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1c9504:
    // 0x1c9504: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c9504u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c9508:
    // 0x1c9508: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c9508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c950c:
    // 0x1c950c: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c950cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c9510:
    // 0x1c9510: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1c9510u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
label_1c9514:
    // 0x1c9514: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c9514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c9518:
    // 0x1c9518: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c9518u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c951c:
    // 0x1c951c: 0x8def003c  lw          $t7, 0x3C($t7)
    ctx->pc = 0x1c951cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1c9520:
    // 0x1c9520: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c9520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c9524:
    // 0x1c9524: 0x1e0f809  jalr        $t7
label_1c9528:
    if (ctx->pc == 0x1C9528u) {
        ctx->pc = 0x1C952Cu;
        goto label_1c952c;
    }
    ctx->pc = 0x1C9524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C952Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9524u, 0x1C952Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C952Cu;
label_1c952c:
    // 0x1c952c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c952cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c9530:
    // 0x1c9530: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c9530u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c9534:
    // 0x1c9534: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c9534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c9538:
    // 0x1c9538: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c9538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c953c:
    // 0x1c953c: 0xc0725bc  jal         func_1C96F0
label_1c9540:
    if (ctx->pc == 0x1C9540u) {
        ctx->pc = 0x1C9544u;
        goto label_1c9544;
    }
    ctx->pc = 0x1C953Cu;
    SET_GPR_U32(ctx, 31, 0x1C9544u);
    ctx->pc = 0x1C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96F0u, 0x1C953Cu, 0x1C9544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9544u;
label_1c9544:
    // 0x1c9544: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c9544u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c9548:
    // 0x1c9548: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c9548u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c954c:
    // 0x1c954c: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1c954cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c9550:
    // 0x1c9550: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c9550u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c9554:
    // 0x1c9554: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c9554u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c9558:
    // 0x1c9558: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c9558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c955c:
    // 0x1c955c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c955cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c9560:
    // 0x1c9560: 0x3e00008  jr          $ra
label_1c9564:
    if (ctx->pc == 0x1C9564u) {
        ctx->pc = 0x1C9568u;
        goto label_fallthrough_0x1c9560;
    }
    ctx->pc = 0x1C9560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c9560:
    ctx->pc = 0x1C9568u;
}
