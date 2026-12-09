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

// Function: sub_001CC45C
// Address: 0x1cc45c - 0x1cc528
void sub_001CC45C_0x1cc45c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC45C_0x1cc45c");
#endif

    switch (ctx->pc) {
        case 0x1cc45cu: goto label_1cc45c;
        case 0x1cc460u: goto label_1cc460;
        case 0x1cc464u: goto label_1cc464;
        case 0x1cc468u: goto label_1cc468;
        case 0x1cc46cu: goto label_1cc46c;
        case 0x1cc470u: goto label_1cc470;
        case 0x1cc474u: goto label_1cc474;
        case 0x1cc478u: goto label_1cc478;
        case 0x1cc47cu: goto label_1cc47c;
        case 0x1cc480u: goto label_1cc480;
        case 0x1cc484u: goto label_1cc484;
        case 0x1cc488u: goto label_1cc488;
        case 0x1cc48cu: goto label_1cc48c;
        case 0x1cc490u: goto label_1cc490;
        case 0x1cc494u: goto label_1cc494;
        case 0x1cc498u: goto label_1cc498;
        case 0x1cc49cu: goto label_1cc49c;
        case 0x1cc4a0u: goto label_1cc4a0;
        case 0x1cc4a4u: goto label_1cc4a4;
        case 0x1cc4a8u: goto label_1cc4a8;
        case 0x1cc4acu: goto label_1cc4ac;
        case 0x1cc4b0u: goto label_1cc4b0;
        case 0x1cc4b4u: goto label_1cc4b4;
        case 0x1cc4b8u: goto label_1cc4b8;
        case 0x1cc4bcu: goto label_1cc4bc;
        case 0x1cc4c0u: goto label_1cc4c0;
        case 0x1cc4c4u: goto label_1cc4c4;
        case 0x1cc4c8u: goto label_1cc4c8;
        case 0x1cc4ccu: goto label_1cc4cc;
        case 0x1cc4d0u: goto label_1cc4d0;
        case 0x1cc4d4u: goto label_1cc4d4;
        case 0x1cc4d8u: goto label_1cc4d8;
        case 0x1cc4dcu: goto label_1cc4dc;
        case 0x1cc4e0u: goto label_1cc4e0;
        case 0x1cc4e4u: goto label_1cc4e4;
        case 0x1cc4e8u: goto label_1cc4e8;
        case 0x1cc4ecu: goto label_1cc4ec;
        case 0x1cc4f0u: goto label_1cc4f0;
        case 0x1cc4f4u: goto label_1cc4f4;
        case 0x1cc4f8u: goto label_1cc4f8;
        case 0x1cc4fcu: goto label_1cc4fc;
        case 0x1cc500u: goto label_1cc500;
        case 0x1cc504u: goto label_1cc504;
        case 0x1cc508u: goto label_1cc508;
        case 0x1cc50cu: goto label_1cc50c;
        case 0x1cc510u: goto label_1cc510;
        case 0x1cc514u: goto label_1cc514;
        case 0x1cc518u: goto label_1cc518;
        case 0x1cc51cu: goto label_1cc51c;
        case 0x1cc520u: goto label_1cc520;
        case 0x1cc524u: goto label_1cc524;
        default: break;
    }

    ctx->pc = 0x1cc45cu;

label_1cc45c:
    // 0x1cc45c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc45cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cc460:
    // 0x1cc460: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cc460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cc464:
    // 0x1cc464: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cc464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cc468:
    // 0x1cc468: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cc468u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cc46c:
    // 0x1cc46c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cc46cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cc470:
    // 0x1cc470: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cc470u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cc474:
    // 0x1cc474: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cc474u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cc478:
    // 0x1cc478: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc47c:
    // 0x1cc47c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc47cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc480:
    // 0x1cc480: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc480u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc484:
    // 0x1cc484: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cc484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cc488:
    // 0x1cc488: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1cc488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1cc48c:
    // 0x1cc48c: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cc48cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cc490:
    // 0x1cc490: 0xc071502  jal         func_1C5408
label_1cc494:
    if (ctx->pc == 0x1CC494u) {
        ctx->pc = 0x1CC498u;
        goto label_1cc498;
    }
    ctx->pc = 0x1CC490u;
    SET_GPR_U32(ctx, 31, 0x1CC498u);
    ctx->pc = 0x1C5408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5408u, 0x1CC490u, 0x1CC498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC498u;
label_1cc498:
    // 0x1cc498: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc498u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc49c:
    // 0x1cc49c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cc49cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cc4a0:
    // 0x1cc4a0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc4a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc4a4:
    // 0x1cc4a4: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cc4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cc4a8:
    // 0x1cc4a8: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cc4ac:
    if (ctx->pc == 0x1CC4ACu) {
        ctx->pc = 0x1CC4B0u;
        goto label_1cc4b0;
    }
    ctx->pc = 0x1CC4A8u;
    {
        const bool branch_taken_0x1cc4a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc4a8) {
            ctx->pc = 0x1CC508u;
            goto label_1cc508;
        }
    }
    ctx->pc = 0x1CC4B0u;
label_1cc4b0:
    // 0x1cc4b0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc4b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc4b4:
    // 0x1cc4b4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc4b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc4b8:
    // 0x1cc4b8: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc4b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc4bc:
    // 0x1cc4bc: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cc4bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cc4c0:
    // 0x1cc4c0: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cc4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cc4c4:
    // 0x1cc4c4: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cc4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc4c8:
    // 0x1cc4c8: 0x8da60024  lw          $a2, 0x24($t5)
    ctx->pc = 0x1cc4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_1cc4cc:
    // 0x1cc4cc: 0x1e0f809  jalr        $t7
label_1cc4d0:
    if (ctx->pc == 0x1CC4D0u) {
        ctx->pc = 0x1CC4D4u;
        goto label_1cc4d4;
    }
    ctx->pc = 0x1CC4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CC4D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC4CCu, 0x1CC4D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CC4D4u;
label_1cc4d4:
    // 0x1cc4d4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc4d4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc4d8:
    // 0x1cc4d8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cc4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cc4dc:
    // 0x1cc4dc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cc4dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc4e0:
    // 0x1cc4e0: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cc4e4:
    if (ctx->pc == 0x1CC4E4u) {
        ctx->pc = 0x1CC4E8u;
        goto label_1cc4e8;
    }
    ctx->pc = 0x1CC4E0u;
    {
        const bool branch_taken_0x1cc4e0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cc4e0) {
            ctx->pc = 0x1CC508u;
            goto label_1cc508;
        }
    }
    ctx->pc = 0x1CC4E8u;
label_1cc4e8:
    // 0x1cc4e8: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cc4e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cc4ec:
    // 0x1cc4ec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cc4ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc4f0:
    // 0x1cc4f0: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cc4f4:
    if (ctx->pc == 0x1CC4F4u) {
        ctx->pc = 0x1CC4F8u;
        goto label_1cc4f8;
    }
    ctx->pc = 0x1CC4F0u;
    {
        const bool branch_taken_0x1cc4f0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cc4f0) {
            ctx->pc = 0x1CC508u;
            goto label_1cc508;
        }
    }
    ctx->pc = 0x1CC4F8u;
label_1cc4f8:
    // 0x1cc4f8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cc4f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cc4fc:
    // 0x1cc4fc: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cc4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cc500:
    // 0x1cc500: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cc504:
    if (ctx->pc == 0x1CC504u) {
        ctx->pc = 0x1CC508u;
        goto label_1cc508;
    }
    ctx->pc = 0x1CC500u;
    {
        const bool branch_taken_0x1cc500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc500) {
            ctx->pc = 0x1CC50Cu;
            goto label_1cc50c;
        }
    }
    ctx->pc = 0x1CC508u;
label_1cc508:
    // 0x1cc508: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cc508u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cc50c:
    // 0x1cc50c: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cc50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cc510:
    // 0x1cc510: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cc510u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cc514:
    // 0x1cc514: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cc514u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc518:
    // 0x1cc518: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cc518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cc51c:
    // 0x1cc51c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc51cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cc520:
    // 0x1cc520: 0x3e00008  jr          $ra
label_1cc524:
    if (ctx->pc == 0x1CC524u) {
        ctx->pc = 0x1CC528u;
        goto label_fallthrough_0x1cc520;
    }
    ctx->pc = 0x1CC520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cc520:
    ctx->pc = 0x1CC528u;
}
