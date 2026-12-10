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

// Function: sub_001F83D0
// Address: 0x1f83d0 - 0x1f8930
void sub_001F83D0_0x1f83d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F83D0_0x1f83d0");
#endif

    switch (ctx->pc) {
        case 0x1f840cu: goto label_1f840c;
        case 0x1f8438u: goto label_1f8438;
        case 0x1f843cu: goto label_1f843c;
        case 0x1f8440u: goto label_1f8440;
        case 0x1f8444u: goto label_1f8444;
        case 0x1f8448u: goto label_1f8448;
        case 0x1f844cu: goto label_1f844c;
        case 0x1f8464u: goto label_1f8464;
        case 0x1f8468u: goto label_1f8468;
        case 0x1f847cu: goto label_1f847c;
        case 0x1f8484u: goto label_1f8484;
        case 0x1f84acu: goto label_1f84ac;
        case 0x1f84b0u: goto label_1f84b0;
        case 0x1f84bcu: goto label_1f84bc;
        case 0x1f84c4u: goto label_1f84c4;
        case 0x1f84d8u: goto label_1f84d8;
        case 0x1f84e0u: goto label_1f84e0;
        case 0x1f8500u: goto label_1f8500;
        case 0x1f8510u: goto label_1f8510;
        case 0x1f8524u: goto label_1f8524;
        case 0x1f8538u: goto label_1f8538;
        case 0x1f8544u: goto label_1f8544;
        case 0x1f854cu: goto label_1f854c;
        case 0x1f8558u: goto label_1f8558;
        case 0x1f8564u: goto label_1f8564;
        case 0x1f856cu: goto label_1f856c;
        case 0x1f8574u: goto label_1f8574;
        case 0x1f857cu: goto label_1f857c;
        case 0x1f8590u: goto label_1f8590;
        case 0x1f85a8u: goto label_1f85a8;
        case 0x1f85d0u: goto label_1f85d0;
        case 0x1f85fcu: goto label_1f85fc;
        case 0x1f8640u: goto label_1f8640;
        case 0x1f8680u: goto label_1f8680;
        case 0x1f8688u: goto label_1f8688;
        case 0x1f8690u: goto label_1f8690;
        case 0x1f8698u: goto label_1f8698;
        case 0x1f86a0u: goto label_1f86a0;
        case 0x1f86a8u: goto label_1f86a8;
        case 0x1f86b0u: goto label_1f86b0;
        case 0x1f86b8u: goto label_1f86b8;
        case 0x1f86c0u: goto label_1f86c0;
        case 0x1f86c8u: goto label_1f86c8;
        case 0x1f86d0u: goto label_1f86d0;
        case 0x1f86e0u: goto label_1f86e0;
        case 0x1f86f0u: goto label_1f86f0;
        case 0x1f8700u: goto label_1f8700;
        case 0x1f8708u: goto label_1f8708;
        case 0x1f8714u: goto label_1f8714;
        case 0x1f8718u: goto label_1f8718;
        case 0x1f8720u: goto label_1f8720;
        case 0x1f8728u: goto label_1f8728;
        case 0x1f8730u: goto label_1f8730;
        case 0x1f8738u: goto label_1f8738;
        case 0x1f8748u: goto label_1f8748;
        case 0x1f8774u: goto label_1f8774;
        case 0x1f8778u: goto label_1f8778;
        case 0x1f8790u: goto label_1f8790;
        case 0x1f879cu: goto label_1f879c;
        case 0x1f87a4u: goto label_1f87a4;
        case 0x1f87c0u: goto label_1f87c0;
        case 0x1f87ccu: goto label_1f87cc;
        case 0x1f87e0u: goto label_1f87e0;
        case 0x1f87ecu: goto label_1f87ec;
        case 0x1f87f8u: goto label_1f87f8;
        case 0x1f880cu: goto label_1f880c;
        case 0x1f885cu: goto label_1f885c;
        case 0x1f8860u: goto label_1f8860;
        case 0x1f8870u: goto label_1f8870;
        case 0x1f8898u: goto label_1f8898;
        case 0x1f88d4u: goto label_1f88d4;
        case 0x1f88fcu: goto label_1f88fc;
        case 0x1f8910u: goto label_1f8910;
        case 0x1f8918u: goto label_1f8918;
        default: break;
    }

    ctx->pc = 0x1f83d0u;

    // 0x1f83d0: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x1f83d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
    // 0x1f83d4: 0x85782b  sltu        $t7, $a0, $a1
    ctx->pc = 0x1f83d4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f83d8: 0xffb10238  sd          $s1, 0x238($sp)
    ctx->pc = 0x1f83d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 568), GPR_U64(ctx, 17));
    // 0x1f83dc: 0xffb20240  sd          $s2, 0x240($sp)
    ctx->pc = 0x1f83dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 18));
    // 0x1f83e0: 0xffb30248  sd          $s3, 0x248($sp)
    ctx->pc = 0x1f83e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 584), GPR_U64(ctx, 19));
    // 0x1f83e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f83e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f83e8: 0xffb40250  sd          $s4, 0x250($sp)
    ctx->pc = 0x1f83e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 592), GPR_U64(ctx, 20));
    // 0x1f83ec: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1f83ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f83f0: 0xffb00230  sd          $s0, 0x230($sp)
    ctx->pc = 0x1f83f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 16));
    // 0x1f83f4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1f83f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f83f8: 0xffbf0258  sd          $ra, 0x258($sp)
    ctx->pc = 0x1f83f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 600), GPR_U64(ctx, 31));
    // 0x1f83fc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1f83fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8400: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1F8400u;
    {
        const bool branch_taken_0x1f8400 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8400u;
        // 0x1f8404: 0xffa70000  sd          $a3, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8400) {
            ctx->pc = 0x1F8470u;
            goto label_1f8470;
        }
    }
    ctx->pc = 0x1F8408u;
    // 0x1f8408: 0x92300000  lbu         $s0, 0x0($s1)
    ctx->pc = 0x1f8408u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1f840c:
    // 0x1f840c: 0x260efffd  addiu       $t6, $s0, -0x3
    ctx->pc = 0x1f840cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
    // 0x1f8410: 0x2dcf0094  sltiu       $t7, $t6, 0x94
    ctx->pc = 0x1f8410u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)148) ? 1 : 0);
    // 0x1f8414: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F8414u;
    {
        const bool branch_taken_0x1f8414 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8414u;
        // 0x1f8418: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8414) {
            ctx->pc = 0x1F847Cu;
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F841Cu;
    // 0x1f841c: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x1f841cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1f8420: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f8420u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f8424: 0x25ce49cc  addiu       $t6, $t6, 0x49CC
    ctx->pc = 0x1f8424u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 18892));
    // 0x1f8428: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1f8428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f842c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1f842cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f8430: 0x1a00008  jr          $t5
    ctx->pc = 0x1F8430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F8438u: goto label_1f8438;
            case 0x1F8464u: goto label_1f8464;
            case 0x1F847Cu: goto label_1f847c;
            case 0x1F84ACu: goto label_1f84ac;
            case 0x1F84BCu: goto label_1f84bc;
            case 0x1F84C4u: goto label_1f84c4;
            case 0x1F84E0u: goto label_1f84e0;
            case 0x1F8500u: goto label_1f8500;
            case 0x1F8510u: goto label_1f8510;
            case 0x1F8524u: goto label_1f8524;
            case 0x1F8538u: goto label_1f8538;
            case 0x1F854Cu: goto label_1f854c;
            case 0x1F8564u: goto label_1f8564;
            case 0x1F857Cu: goto label_1f857c;
            case 0x1F8590u: goto label_1f8590;
            case 0x1F85A8u: goto label_1f85a8;
            case 0x1F85D0u: goto label_1f85d0;
            case 0x1F85FCu: goto label_1f85fc;
            case 0x1F8640u: goto label_1f8640;
            case 0x1F8748u: goto label_1f8748;
            case 0x1F8774u: goto label_1f8774;
            case 0x1F8790u: goto label_1f8790;
            case 0x1F87C0u: goto label_1f87c0;
            case 0x1F87E0u: goto label_1f87e0;
            case 0x1F880Cu: goto label_1f880c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8430u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F8438u;
label_1f8438:
    // 0x1f8438: 0x260fffd0  addiu       $t7, $s0, -0x30
    ctx->pc = 0x1f8438u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967248));
label_1f843c:
    // 0x1f843c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f843cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1f8440:
    // 0x1f8440: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1f8440u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
label_1f8444:
    // 0x1f8444: 0xffaf0200  sd          $t7, 0x200($sp)
    ctx->pc = 0x1f8444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 15));
label_1f8448:
    // 0x1f8448: 0x2e4f0040  sltiu       $t7, $s2, 0x40
    ctx->pc = 0x1f8448u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
label_1f844c:
    // 0x1f844c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F844Cu;
    {
        const bool branch_taken_0x1f844c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F844Cu;
        // 0x1f8450: 0xdfae0200  ld          $t6, 0x200($sp) (Delay Slot)
        SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f844c) {
            ctx->pc = 0x1F847Cu;
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F8454u;
    // 0x1f8454: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1f8454u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f8458: 0x1278c0  sll         $t7, $s2, 3
    ctx->pc = 0x1f8458u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x1f845c: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f845cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f8460: 0xfdee0000  sd          $t6, 0x0($t7)
    ctx->pc = 0x1f8460u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 14));
label_1f8464:
    // 0x1f8464: 0x233782b  sltu        $t7, $s1, $s3
    ctx->pc = 0x1f8464u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1f8468:
    // 0x1f8468: 0x55e0ffe8  bnel        $t7, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1F8468u;
    {
        const bool branch_taken_0x1f8468 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8468) {
            ctx->pc = 0x1F846Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8468u;
            // 0x1f846c: 0x92300000  lbu         $s0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F840Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f840c;
        }
    }
    ctx->pc = 0x1F8470u;
label_1f8470:
    // 0x1f8470: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1f8470u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1f8474: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8474u;
    {
        const bool branch_taken_0x1f8474 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1F8478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8474u;
        // 0x1f8478: 0x1278c0  sll         $t7, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8474) {
            ctx->pc = 0x1F8484u;
            goto label_1f8484;
        }
    }
    ctx->pc = 0x1F847Cu;
label_1f847c:
    // 0x1f847c: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1F847Cu;
    SET_GPR_U32(ctx, 31, 0x1F8484u);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1F847Cu, 0x1F8484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8484u;
label_1f8484:
    // 0x1f8484: 0xdfb00230  ld          $s0, 0x230($sp)
    ctx->pc = 0x1f8484u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1f8488: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f8488u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f848c: 0xdfb10238  ld          $s1, 0x238($sp)
    ctx->pc = 0x1f848cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x1f8490: 0xdde20000  ld          $v0, 0x0($t7)
    ctx->pc = 0x1f8490u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f8494: 0xdfb20240  ld          $s2, 0x240($sp)
    ctx->pc = 0x1f8494u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1f8498: 0xdfb30248  ld          $s3, 0x248($sp)
    ctx->pc = 0x1f8498u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x1f849c: 0xdfb40250  ld          $s4, 0x250($sp)
    ctx->pc = 0x1f849cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1f84a0: 0xdfbf0258  ld          $ra, 0x258($sp)
    ctx->pc = 0x1f84a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x1f84a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F84A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F84A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F84A4u;
        // 0x1f84a8: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F84A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F84ACu;
label_1f84ac:
    // 0x1f84ac: 0x922f0000  lbu         $t7, 0x0($s1)
    ctx->pc = 0x1f84acu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1f84b0:
    // 0x1f84b0: 0xffaf0200  sd          $t7, 0x200($sp)
    ctx->pc = 0x1f84b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 15));
    // 0x1f84b4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1F84B4u;
    {
        const bool branch_taken_0x1f84b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F84B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F84B4u;
        // 0x1f84b8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f84b4) {
            ctx->pc = 0x1F8448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8448;
        }
    }
    ctx->pc = 0x1F84BCu;
label_1f84bc:
    // 0x1f84bc: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1F84BCu;
    {
        const bool branch_taken_0x1f84bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F84C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F84BCu;
        // 0x1f84c0: 0x822f0000  lb          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f84bc) {
            ctx->pc = 0x1F84B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f84b0;
        }
    }
    ctx->pc = 0x1F84C4u;
label_1f84c4:
    // 0x1f84c4: 0x922f0001  lbu         $t7, 0x1($s1)
    ctx->pc = 0x1f84c4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1f84c8: 0x922e0000  lbu         $t6, 0x0($s1)
    ctx->pc = 0x1f84c8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f84cc: 0xf7a38  dsll        $t7, $t7, 8
    ctx->pc = 0x1f84ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 8);
    // 0x1f84d0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1f84d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1f84d4: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x1f84d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
label_1f84d8:
    // 0x1f84d8: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1F84D8u;
    {
        const bool branch_taken_0x1f84d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F84DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F84D8u;
        // 0x1f84dc: 0x31efffff  andi        $t7, $t7, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f84d8) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F84E0u;
label_1f84e0:
    // 0x1f84e0: 0x922f0001  lbu         $t7, 0x1($s1)
    ctx->pc = 0x1f84e0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1f84e4: 0x922e0000  lbu         $t6, 0x0($s1)
    ctx->pc = 0x1f84e4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f84e8: 0xf7a38  dsll        $t7, $t7, 8
    ctx->pc = 0x1f84e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 8);
    // 0x1f84ec: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1f84ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1f84f0: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x1f84f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1f84f4: 0xf7c3c  dsll32      $t7, $t7, 16
    ctx->pc = 0x1f84f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 16));
    // 0x1f84f8: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1F84F8u;
    {
        const bool branch_taken_0x1f84f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F84FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F84F8u;
        // 0x1f84fc: 0xf7c3f  dsra32      $t7, $t7, 16 (Delay Slot)
        SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f84f8) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F8500u;
label_1f8500:
    // 0x1f8500: 0x9a2f0000  lwr         $t7, 0x0($s1)
    ctx->pc = 0x1f8500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 15) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 15) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 15, merged64); }
    // 0x1f8504: 0x8a2f0003  lwl         $t7, 0x3($s1)
    ctx->pc = 0x1f8504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 15) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 15, (int32_t)merged); }
    // 0x1f8508: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1F8508u;
    {
        const bool branch_taken_0x1f8508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8508u;
        // 0x1f850c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8508) {
            ctx->pc = 0x1F843Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f843c;
        }
    }
    ctx->pc = 0x1F8510u;
label_1f8510:
    // 0x1f8510: 0x9a2f0000  lwr         $t7, 0x0($s1)
    ctx->pc = 0x1f8510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 15) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 15) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 15, merged64); }
    // 0x1f8514: 0x8a2f0003  lwl         $t7, 0x3($s1)
    ctx->pc = 0x1f8514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 15) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 15, (int32_t)merged); }
    // 0x1f8518: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1f8518u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1f851c: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x1F851Cu;
    {
        const bool branch_taken_0x1f851c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F851Cu;
        // 0x1f8520: 0x1e0782d  daddu       $t7, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f851c) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F8524u;
label_1f8524:
    // 0x1f8524: 0x6e2f0000  ldr         $t7, 0x0($s1)
    ctx->pc = 0x1f8524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x1f8528: 0x6a2f0007  ldl         $t7, 0x7($s1)
    ctx->pc = 0x1f8528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x1f852c: 0xffaf0200  sd          $t7, 0x200($sp)
    ctx->pc = 0x1f852cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 15));
    // 0x1f8530: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1F8530u;
    {
        const bool branch_taken_0x1f8530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8530u;
        // 0x1f8534: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8530) {
            ctx->pc = 0x1F8448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8448;
        }
    }
    ctx->pc = 0x1F8538u;
label_1f8538:
    // 0x1f8538: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f8538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f853c: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F853Cu;
    SET_GPR_U32(ctx, 31, 0x1F8544u);
    ctx->pc = 0x1F8540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F853Cu;
    // 0x1f8540: 0x27a50200  addiu       $a1, $sp, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F853Cu, 0x1F8544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8544u;
label_1f8544:
    // 0x1f8544: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x1F8544u;
    {
        const bool branch_taken_0x1f8544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8544u;
        // 0x1f8548: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8544) {
            ctx->pc = 0x1F8448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8448;
        }
    }
    ctx->pc = 0x1F854Cu;
label_1f854c:
    // 0x1f854c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f854cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8550: 0xc07e01c  jal         func_1F8070
    ctx->pc = 0x1F8550u;
    SET_GPR_U32(ctx, 31, 0x1F8558u);
    ctx->pc = 0x1F8554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8550u;
    // 0x1f8554: 0x27a50208  addiu       $a1, $sp, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8070u, 0x1F8550u, 0x1F8558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8558u;
label_1f8558:
    // 0x1f8558: 0xdfaf0208  ld          $t7, 0x208($sp)
    ctx->pc = 0x1f8558u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x1f855c: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x1F855Cu;
    {
        const bool branch_taken_0x1f855c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F855Cu;
        // 0x1f8560: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f855c) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F8564u;
label_1f8564:
    // 0x1f8564: 0x1a40ffc5  blez        $s2, . + 4 + (-0x3B << 2)
    ctx->pc = 0x1F8564u;
    {
        const bool branch_taken_0x1f8564 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1F8568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8564u;
        // 0x1f8568: 0x1278c0  sll         $t7, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8564) {
            ctx->pc = 0x1F847Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F856Cu;
label_1f856c:
    // 0x1f856c: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f856cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f8570: 0xddeefff8  ld          $t6, -0x8($t7)
    ctx->pc = 0x1f8570u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 4294967288)));
label_1f8574:
    // 0x1f8574: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1F8574u;
    {
        const bool branch_taken_0x1f8574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8574u;
        // 0x1f8578: 0xffae0200  sd          $t6, 0x200($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8574) {
            ctx->pc = 0x1F8448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8448;
        }
    }
    ctx->pc = 0x1F857Cu;
label_1f857c:
    // 0x1f857c: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1f857cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1f8580: 0x641ffb9  bgez        $s2, . + 4 + (-0x47 << 2)
    ctx->pc = 0x1F8580u;
    {
        const bool branch_taken_0x1f8580 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1F8584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8580u;
        // 0x1f8584: 0x233782b  sltu        $t7, $s1, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8580) {
            ctx->pc = 0x1F8468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8468;
        }
    }
    ctx->pc = 0x1F8588u;
    // 0x1f8588: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x1F8588u;
    {
        const bool branch_taken_0x1f8588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8588) {
            ctx->pc = 0x1F847Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F8590u;
label_1f8590:
    // 0x1f8590: 0x2a4f0002  slti        $t7, $s2, 0x2
    ctx->pc = 0x1f8590u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f8594: 0x15e0ffb9  bnez        $t7, . + 4 + (-0x47 << 2)
    ctx->pc = 0x1F8594u;
    {
        const bool branch_taken_0x1f8594 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8594u;
        // 0x1f8598: 0x1278c0  sll         $t7, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8594) {
            ctx->pc = 0x1F847Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F859Cu;
    // 0x1f859c: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f859cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f85a0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1F85A0u;
    {
        const bool branch_taken_0x1f85a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F85A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F85A0u;
        // 0x1f85a4: 0xddeefff0  ld          $t6, -0x10($t7) (Delay Slot)
        SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 4294967280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f85a0) {
            ctx->pc = 0x1F8574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8574;
        }
    }
    ctx->pc = 0x1F85A8u;
label_1f85a8:
    // 0x1f85a8: 0x922f0000  lbu         $t7, 0x0($s1)
    ctx->pc = 0x1f85a8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f85ac: 0x264effff  addiu       $t6, $s2, -0x1
    ctx->pc = 0x1f85acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1f85b0: 0xffaf0218  sd          $t7, 0x218($sp)
    ctx->pc = 0x1f85b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 536), GPR_U64(ctx, 15));
    // 0x1f85b4: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1f85b4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1f85b8: 0x11e0ffb0  beqz        $t7, . + 4 + (-0x50 << 2)
    ctx->pc = 0x1F85B8u;
    {
        const bool branch_taken_0x1f85b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F85BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F85B8u;
        // 0x1f85bc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f85b8) {
            ctx->pc = 0x1F847Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F85C0u;
    // 0x1f85c0: 0x8faf0218  lw          $t7, 0x218($sp)
    ctx->pc = 0x1f85c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x1f85c4: 0x24f7823  subu        $t7, $s2, $t7
    ctx->pc = 0x1f85c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x1f85c8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1F85C8u;
    {
        const bool branch_taken_0x1f85c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F85CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F85C8u;
        // 0x1f85cc: 0xf78c0  sll         $t7, $t7, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f85c8) {
            ctx->pc = 0x1F856Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f856c;
        }
    }
    ctx->pc = 0x1F85D0u;
label_1f85d0:
    // 0x1f85d0: 0x2a4f0003  slti        $t7, $s2, 0x3
    ctx->pc = 0x1f85d0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f85d4: 0x15e0ffa9  bnez        $t7, . + 4 + (-0x57 << 2)
    ctx->pc = 0x1F85D4u;
    {
        const bool branch_taken_0x1f85d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F85D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F85D4u;
        // 0x1f85d8: 0x1278c0  sll         $t7, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f85d4) {
            ctx->pc = 0x1F847Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F85DCu;
    // 0x1f85dc: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f85dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f85e0: 0xddecfff8  ld          $t4, -0x8($t7)
    ctx->pc = 0x1f85e0u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 4294967288)));
    // 0x1f85e4: 0xddeefff0  ld          $t6, -0x10($t7)
    ctx->pc = 0x1f85e4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 4294967280)));
    // 0x1f85e8: 0xddedffe8  ld          $t5, -0x18($t7)
    ctx->pc = 0x1f85e8u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 4294967272)));
    // 0x1f85ec: 0xfdeefff8  sd          $t6, -0x8($t7)
    ctx->pc = 0x1f85ecu;
    WRITE64(ADD32(GPR_U32(ctx, 15), 4294967288), GPR_U64(ctx, 14));
    // 0x1f85f0: 0xfdecffe8  sd          $t4, -0x18($t7)
    ctx->pc = 0x1f85f0u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 4294967272), GPR_U64(ctx, 12));
    // 0x1f85f4: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x1F85F4u;
    {
        const bool branch_taken_0x1f85f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F85F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F85F4u;
        // 0x1f85f8: 0xfdedfff0  sd          $t5, -0x10($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 4294967280), GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f85f4) {
            ctx->pc = 0x1F8464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8464;
        }
    }
    ctx->pc = 0x1F85FCu;
label_1f85fc:
    // 0x1f85fc: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1f85fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1f8600: 0x640ff9e  bltz        $s2, . + 4 + (-0x62 << 2)
    ctx->pc = 0x1F8600u;
    {
        const bool branch_taken_0x1f8600 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1F8604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8600u;
        // 0x1f8604: 0x1268c0  sll         $t5, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8600) {
            ctx->pc = 0x1F847Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F8608u;
    // 0x1f8608: 0x922f0001  lbu         $t7, 0x1($s1)
    ctx->pc = 0x1f8608u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1f860c: 0x922e0000  lbu         $t6, 0x0($s1)
    ctx->pc = 0x1f860cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f8610: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x1f8610u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
    // 0x1f8614: 0xf7a38  dsll        $t7, $t7, 8
    ctx->pc = 0x1f8614u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 8);
    // 0x1f8618: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1f8618u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1f861c: 0xf7c3c  dsll32      $t7, $t7, 16
    ctx->pc = 0x1f861cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 16));
    // 0x1f8620: 0xf7c3f  dsra32      $t7, $t7, 16
    ctx->pc = 0x1f8620u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 16));
    // 0x1f8624: 0xffaf0218  sd          $t7, 0x218($sp)
    ctx->pc = 0x1f8624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 536), GPR_U64(ctx, 15));
    // 0x1f8628: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x1f8628u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1f862c: 0x11c0ff8d  beqz        $t6, . + 4 + (-0x73 << 2)
    ctx->pc = 0x1F862Cu;
    {
        const bool branch_taken_0x1f862c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F862Cu;
        // 0x1f8630: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f862c) {
            ctx->pc = 0x1F8464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8464;
        }
    }
    ctx->pc = 0x1F8634u;
    // 0x1f8634: 0x8faf0218  lw          $t7, 0x218($sp)
    ctx->pc = 0x1f8634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x1f8638: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x1F8638u;
    {
        const bool branch_taken_0x1f8638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8638u;
        // 0x1f863c: 0x22f8821  addu        $s1, $s1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8638) {
            ctx->pc = 0x1F8464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8464;
        }
    }
    ctx->pc = 0x1F8640u;
label_1f8640:
    // 0x1f8640: 0x2652fffe  addiu       $s2, $s2, -0x2
    ctx->pc = 0x1f8640u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967294));
    // 0x1f8644: 0x640ff8d  bltz        $s2, . + 4 + (-0x73 << 2)
    ctx->pc = 0x1F8644u;
    {
        const bool branch_taken_0x1f8644 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1F8648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8644u;
        // 0x1f8648: 0x1278c0  sll         $t7, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8644) {
            ctx->pc = 0x1F847Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F864Cu;
    // 0x1f864c: 0x260dffe6  addiu       $t5, $s0, -0x1A
    ctx->pc = 0x1f864cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967270));
    // 0x1f8650: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f8650u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f8654: 0x2dae0015  sltiu       $t6, $t5, 0x15
    ctx->pc = 0x1f8654u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x1f8658: 0xdde50008  ld          $a1, 0x8($t7)
    ctx->pc = 0x1f8658u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1f865c: 0x11c0ff87  beqz        $t6, . + 4 + (-0x79 << 2)
    ctx->pc = 0x1F865Cu;
    {
        const bool branch_taken_0x1f865c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F865Cu;
        // 0x1f8660: 0xdde40000  ld          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f865c) {
            ctx->pc = 0x1F847Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F8664u;
    // 0x1f8664: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f8664u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f8668: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1f8668u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1f866c: 0x25ce4c1c  addiu       $t6, $t6, 0x4C1C
    ctx->pc = 0x1f866cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19484));
    // 0x1f8670: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1f8670u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f8674: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1f8674u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f8678: 0x1a00008  jr          $t5
    ctx->pc = 0x1F8678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F847Cu: goto label_1f847c;
            case 0x1F8680u: goto label_1f8680;
            case 0x1F8688u: goto label_1f8688;
            case 0x1F8698u: goto label_1f8698;
            case 0x1F86A0u: goto label_1f86a0;
            case 0x1F86B0u: goto label_1f86b0;
            case 0x1F86C0u: goto label_1f86c0;
            case 0x1F86C8u: goto label_1f86c8;
            case 0x1F86D0u: goto label_1f86d0;
            case 0x1F86E0u: goto label_1f86e0;
            case 0x1F86F0u: goto label_1f86f0;
            case 0x1F8700u: goto label_1f8700;
            case 0x1F8708u: goto label_1f8708;
            case 0x1F8714u: goto label_1f8714;
            case 0x1F8720u: goto label_1f8720;
            case 0x1F8728u: goto label_1f8728;
            case 0x1F8730u: goto label_1f8730;
            case 0x1F8738u: goto label_1f8738;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8678u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F8680u;
label_1f8680:
    // 0x1f8680: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x1F8680u;
    {
        const bool branch_taken_0x1f8680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8680u;
        // 0x1f8684: 0x857824  and         $t7, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8680) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F8688u;
label_1f8688:
    // 0x1f8688: 0xc07f072  jal         func_1FC1C8
    ctx->pc = 0x1F8688u;
    SET_GPR_U32(ctx, 31, 0x1F8690u);
    ctx->pc = 0x1FC1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC1C8u, 0x1F8688u, 0x1F8690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8690u;
label_1f8690:
    // 0x1f8690: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x1F8690u;
    {
        const bool branch_taken_0x1f8690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8690u;
        // 0x1f8694: 0xffa20200  sd          $v0, 0x200($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8690) {
            ctx->pc = 0x1F8448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8448;
        }
    }
    ctx->pc = 0x1F8698u;
label_1f8698:
    // 0x1f8698: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x1F8698u;
    {
        const bool branch_taken_0x1f8698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8698u;
        // 0x1f869c: 0x85782f  dsubu       $t7, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) - GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8698) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F86A0u;
label_1f86a0:
    // 0x1f86a0: 0xc07f268  jal         func_1FC9A0
    ctx->pc = 0x1F86A0u;
    SET_GPR_U32(ctx, 31, 0x1F86A8u);
    ctx->pc = 0x1FC9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC9A0u, 0x1F86A0u, 0x1F86A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F86A8u;
label_1f86a8:
    // 0x1f86a8: 0x1000ff67  b           . + 4 + (-0x99 << 2)
    ctx->pc = 0x1F86A8u;
    {
        const bool branch_taken_0x1f86a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F86ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F86A8u;
        // 0x1f86ac: 0xffa20200  sd          $v0, 0x200($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f86a8) {
            ctx->pc = 0x1F8448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8448;
        }
    }
    ctx->pc = 0x1F86B0u;
label_1f86b0:
    // 0x1f86b0: 0xc07d948  jal         func_1F6520
    ctx->pc = 0x1F86B0u;
    SET_GPR_U32(ctx, 31, 0x1F86B8u);
    ctx->pc = 0x1F6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6520u, 0x1F86B0u, 0x1F86B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F86B8u;
label_1f86b8:
    // 0x1f86b8: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x1F86B8u;
    {
        const bool branch_taken_0x1f86b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F86BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F86B8u;
        // 0x1f86bc: 0xffa20200  sd          $v0, 0x200($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f86b8) {
            ctx->pc = 0x1F8448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8448;
        }
    }
    ctx->pc = 0x1F86C0u;
label_1f86c0:
    // 0x1f86c0: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
    ctx->pc = 0x1F86C0u;
    {
        const bool branch_taken_0x1f86c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F86C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F86C0u;
        // 0x1f86c4: 0x857825  or          $t7, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f86c0) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F86C8u;
label_1f86c8:
    // 0x1f86c8: 0x1000ff5e  b           . + 4 + (-0xA2 << 2)
    ctx->pc = 0x1F86C8u;
    {
        const bool branch_taken_0x1f86c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F86CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F86C8u;
        // 0x1f86cc: 0x85782d  daddu       $t7, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f86c8) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F86D0u;
label_1f86d0:
    // 0x1f86d0: 0x5783c  dsll32      $t7, $a1, 0
    ctx->pc = 0x1f86d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1f86d4: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1f86d4u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1f86d8: 0x1000ff5a  b           . + 4 + (-0xA6 << 2)
    ctx->pc = 0x1F86D8u;
    {
        const bool branch_taken_0x1f86d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F86DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F86D8u;
        // 0x1f86dc: 0x1e47814  dsllv       $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) << (GPR_U32(ctx, 15) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f86d8) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F86E0u;
label_1f86e0:
    // 0x1f86e0: 0x5783c  dsll32      $t7, $a1, 0
    ctx->pc = 0x1f86e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1f86e4: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1f86e4u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1f86e8: 0x1000ff56  b           . + 4 + (-0xAA << 2)
    ctx->pc = 0x1F86E8u;
    {
        const bool branch_taken_0x1f86e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F86ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F86E8u;
        // 0x1f86ec: 0x1e47816  dsrlv       $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) >> (GPR_U32(ctx, 15) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f86e8) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F86F0u;
label_1f86f0:
    // 0x1f86f0: 0x5783c  dsll32      $t7, $a1, 0
    ctx->pc = 0x1f86f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1f86f4: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1f86f4u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1f86f8: 0x1000ff52  b           . + 4 + (-0xAE << 2)
    ctx->pc = 0x1F86F8u;
    {
        const bool branch_taken_0x1f86f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F86FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F86F8u;
        // 0x1f86fc: 0x1e47817  dsrav       $t7, $a0, $t7 (Delay Slot)
        SET_GPR_S64(ctx, 15, GPR_S64(ctx, 4) >> (GPR_U32(ctx, 15) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f86f8) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F8700u;
label_1f8700:
    // 0x1f8700: 0x1000ff50  b           . + 4 + (-0xB0 << 2)
    ctx->pc = 0x1F8700u;
    {
        const bool branch_taken_0x1f8700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8700u;
        // 0x1f8704: 0x857826  xor         $t7, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8700) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F8708u;
label_1f8708:
    // 0x1f8708: 0xa47826  xor         $t7, $a1, $a0
    ctx->pc = 0x1f8708u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
    // 0x1f870c: 0x1000ff4d  b           . + 4 + (-0xB3 << 2)
    ctx->pc = 0x1F870Cu;
    {
        const bool branch_taken_0x1f870c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F870Cu;
        // 0x1f8710: 0x2def0001  sltiu       $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f870c) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F8714u;
label_1f8714:
    // 0x1f8714: 0xa4782a  slt         $t7, $a1, $a0
    ctx->pc = 0x1f8714u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_1f8718:
    // 0x1f8718: 0x1000ff4a  b           . + 4 + (-0xB6 << 2)
    ctx->pc = 0x1F8718u;
    {
        const bool branch_taken_0x1f8718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8718u;
        // 0x1f871c: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8718) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F8720u;
label_1f8720:
    // 0x1f8720: 0x1000ff48  b           . + 4 + (-0xB8 << 2)
    ctx->pc = 0x1F8720u;
    {
        const bool branch_taken_0x1f8720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8720u;
        // 0x1f8724: 0x85782a  slt         $t7, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8720) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F8728u;
label_1f8728:
    // 0x1f8728: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1F8728u;
    {
        const bool branch_taken_0x1f8728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8728u;
        // 0x1f872c: 0x85782a  slt         $t7, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8728) {
            ctx->pc = 0x1F8718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8718;
        }
    }
    ctx->pc = 0x1F8730u;
label_1f8730:
    // 0x1f8730: 0x1000ff44  b           . + 4 + (-0xBC << 2)
    ctx->pc = 0x1F8730u;
    {
        const bool branch_taken_0x1f8730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8730u;
        // 0x1f8734: 0xa4782a  slt         $t7, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8730) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F8738u;
label_1f8738:
    // 0x1f8738: 0xa47826  xor         $t7, $a1, $a0
    ctx->pc = 0x1f8738u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
    // 0x1f873c: 0x1000ff41  b           . + 4 + (-0xBF << 2)
    ctx->pc = 0x1F873Cu;
    {
        const bool branch_taken_0x1f873c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F873Cu;
        // 0x1f8740: 0xf782b  sltu        $t7, $zero, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f873c) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F8744u;
    // 0x1f8744: 0x0  nop
    ctx->pc = 0x1f8744u;
    // NOP
label_1f8748:
    // 0x1f8748: 0x922f0001  lbu         $t7, 0x1($s1)
    ctx->pc = 0x1f8748u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1f874c: 0x922e0000  lbu         $t6, 0x0($s1)
    ctx->pc = 0x1f874cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f8750: 0xf7a38  dsll        $t7, $t7, 8
    ctx->pc = 0x1f8750u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 8);
    // 0x1f8754: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1f8754u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1f8758: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x1f8758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1f875c: 0xf7c3c  dsll32      $t7, $t7, 16
    ctx->pc = 0x1f875cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 16));
    // 0x1f8760: 0xf7c3f  dsra32      $t7, $t7, 16
    ctx->pc = 0x1f8760u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 16));
    // 0x1f8764: 0xffaf0218  sd          $t7, 0x218($sp)
    ctx->pc = 0x1f8764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 536), GPR_U64(ctx, 15));
    // 0x1f8768: 0x8fae0218  lw          $t6, 0x218($sp)
    ctx->pc = 0x1f8768u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x1f876c: 0x1000ff3d  b           . + 4 + (-0xC3 << 2)
    ctx->pc = 0x1F876Cu;
    {
        const bool branch_taken_0x1f876c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F876Cu;
        // 0x1f8770: 0x22e8821  addu        $s1, $s1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f876c) {
            ctx->pc = 0x1F8464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8464;
        }
    }
    ctx->pc = 0x1F8774u;
label_1f8774:
    // 0x1f8774: 0x260fffb0  addiu       $t7, $s0, -0x50
    ctx->pc = 0x1f8774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967216));
label_1f8778:
    // 0x1f8778: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1f8778u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1f877c: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x1f877cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1f8780: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1f8780u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f8784: 0xddcd0000  ld          $t5, 0x0($t6)
    ctx->pc = 0x1f8784u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1f8788: 0x1000ff2f  b           . + 4 + (-0xD1 << 2)
    ctx->pc = 0x1F8788u;
    {
        const bool branch_taken_0x1f8788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8788u;
        // 0x1f878c: 0xffad0200  sd          $t5, 0x200($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8788) {
            ctx->pc = 0x1F8448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8448;
        }
    }
    ctx->pc = 0x1F8790u;
label_1f8790:
    // 0x1f8790: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f8790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8794: 0xc07e01c  jal         func_1F8070
    ctx->pc = 0x1F8794u;
    SET_GPR_U32(ctx, 31, 0x1F879Cu);
    ctx->pc = 0x1F8798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8794u;
    // 0x1f8798: 0x27a50218  addiu       $a1, $sp, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8070u, 0x1F8794u, 0x1F879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F879Cu;
label_1f879c:
    // 0x1f879c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f879cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f87a0: 0x260fff90  addiu       $t7, $s0, -0x70
    ctx->pc = 0x1f87a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967184));
label_1f87a4:
    // 0x1f87a4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1f87a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1f87a8: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x1f87a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1f87ac: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1f87acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f87b0: 0xdfaf0218  ld          $t7, 0x218($sp)
    ctx->pc = 0x1f87b0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x1f87b4: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x1f87b4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1f87b8: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x1F87B8u;
    {
        const bool branch_taken_0x1f87b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F87BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F87B8u;
        // 0x1f87bc: 0x1cf702d  daddu       $t6, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f87b8) {
            ctx->pc = 0x1F8574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8574;
        }
    }
    ctx->pc = 0x1F87C0u;
label_1f87c0:
    // 0x1f87c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f87c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f87c4: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F87C4u;
    SET_GPR_U32(ctx, 31, 0x1F87CCu);
    ctx->pc = 0x1F87C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F87C4u;
    // 0x1f87c8: 0x27a50210  addiu       $a1, $sp, 0x210 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F87C4u, 0x1F87CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F87CCu;
label_1f87cc:
    // 0x1f87cc: 0xdfaf0210  ld          $t7, 0x210($sp)
    ctx->pc = 0x1f87ccu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1f87d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f87d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f87d4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f87d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f87d8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1F87D8u;
    {
        const bool branch_taken_0x1f87d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F87DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F87D8u;
        // 0x1f87dc: 0xf783f  dsra32      $t7, $t7, 0 (Delay Slot)
        SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f87d8) {
            ctx->pc = 0x1F8778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8778;
        }
    }
    ctx->pc = 0x1F87E0u;
label_1f87e0:
    // 0x1f87e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f87e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f87e4: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F87E4u;
    SET_GPR_U32(ctx, 31, 0x1F87ECu);
    ctx->pc = 0x1F87E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F87E4u;
    // 0x1f87e8: 0x27a50210  addiu       $a1, $sp, 0x210 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F87E4u, 0x1F87ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F87ECu;
label_1f87ec:
    // 0x1f87ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f87ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f87f0: 0xc07e01c  jal         func_1F8070
    ctx->pc = 0x1F87F0u;
    SET_GPR_U32(ctx, 31, 0x1F87F8u);
    ctx->pc = 0x1F87F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F87F0u;
    // 0x1f87f4: 0x27a50218  addiu       $a1, $sp, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8070u, 0x1F87F0u, 0x1F87F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F87F8u;
label_1f87f8:
    // 0x1f87f8: 0xdfaf0210  ld          $t7, 0x210($sp)
    ctx->pc = 0x1f87f8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1f87fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f87fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8800: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f8800u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f8804: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1F8804u;
    {
        const bool branch_taken_0x1f8804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8804u;
        // 0x1f8808: 0xf783f  dsra32      $t7, $t7, 0 (Delay Slot)
        SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8804) {
            ctx->pc = 0x1F87A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f87a4;
        }
    }
    ctx->pc = 0x1F880Cu;
label_1f880c:
    // 0x1f880c: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1f880cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1f8810: 0x640ff1a  bltz        $s2, . + 4 + (-0xE6 << 2)
    ctx->pc = 0x1F8810u;
    {
        const bool branch_taken_0x1f8810 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1F8814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8810u;
        // 0x1f8814: 0x1278c0  sll         $t7, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8810) {
            ctx->pc = 0x1F847Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F8818u;
    // 0x1f8818: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f8818u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f881c: 0xddee0000  ld          $t6, 0x0($t7)
    ctx->pc = 0x1f881cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f8820: 0x240f001f  addiu       $t7, $zero, 0x1F
    ctx->pc = 0x1f8820u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1f8824: 0x120f000b  beq         $s0, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F8824u;
    {
        const bool branch_taken_0x1f8824 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F8828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8824u;
        // 0x1f8828: 0xffae0200  sd          $t6, 0x200($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8824) {
            ctx->pc = 0x1F8854u;
            goto label_1f8854;
        }
    }
    ctx->pc = 0x1F882Cu;
    // 0x1f882c: 0x2e0f0020  sltiu       $t7, $s0, 0x20
    ctx->pc = 0x1f882cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1f8830: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1F8830u;
    {
        const bool branch_taken_0x1f8830 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8830u;
        // 0x1f8834: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8830) {
            ctx->pc = 0x1F8870u;
            goto label_1f8870;
        }
    }
    ctx->pc = 0x1F8838u;
    // 0x1f8838: 0x520f0008  beql        $s0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F8838u;
    {
        const bool branch_taken_0x1f8838 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        if (branch_taken_0x1f8838) {
            ctx->pc = 0x1F883Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8838u;
            // 0x1f883c: 0xe703c  dsll32      $t6, $t6, 0 (Delay Slot)
            SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F885Cu;
            goto label_1f885c;
        }
    }
    ctx->pc = 0x1F8840u;
    // 0x1f8840: 0x240f0019  addiu       $t7, $zero, 0x19
    ctx->pc = 0x1f8840u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1f8844: 0x160fff0d  bne         $s0, $t7, . + 4 + (-0xF3 << 2)
    ctx->pc = 0x1F8844u;
    {
        const bool branch_taken_0x1f8844 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x1f8844) {
            ctx->pc = 0x1F847Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F884Cu;
    // 0x1f884c: 0x5c3feff  bgezl       $t6, . + 4 + (-0x101 << 2)
    ctx->pc = 0x1F884Cu;
    {
        const bool branch_taken_0x1f884c = (GPR_S64(ctx, 14) >= 0);
        if (branch_taken_0x1f884c) {
            ctx->pc = 0x1F8850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F884Cu;
            // 0x1f8850: 0x2e4f0040  sltiu       $t7, $s2, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F844Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f844c;
        }
    }
    ctx->pc = 0x1F8854u;
label_1f8854:
    // 0x1f8854: 0x1000fefb  b           . + 4 + (-0x105 << 2)
    ctx->pc = 0x1F8854u;
    {
        const bool branch_taken_0x1f8854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8854u;
        // 0x1f8858: 0xe782f  dsubu       $t7, $zero, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) - GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8854) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F885Cu;
label_1f885c:
    // 0x1f885c: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1f885cu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
label_1f8860:
    // 0x1f8860: 0x99cf0000  lwr         $t7, 0x0($t6)
    ctx->pc = 0x1f8860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 15) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 15) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 15, merged64); }
    // 0x1f8864: 0x89cf0003  lwl         $t7, 0x3($t6)
    ctx->pc = 0x1f8864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 15) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 15, (int32_t)merged); }
    // 0x1f8868: 0x1000fef5  b           . + 4 + (-0x10B << 2)
    ctx->pc = 0x1F8868u;
    {
        const bool branch_taken_0x1f8868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8868u;
        // 0x1f886c: 0xf783c  dsll32      $t7, $t7, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8868) {
            ctx->pc = 0x1F8440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8440;
        }
    }
    ctx->pc = 0x1F8870u;
label_1f8870:
    // 0x1f8870: 0x240f0023  addiu       $t7, $zero, 0x23
    ctx->pc = 0x1f8870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1f8874: 0x120f0026  beq         $s0, $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x1F8874u;
    {
        const bool branch_taken_0x1f8874 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F8878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8874u;
        // 0x1f8878: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8874) {
            ctx->pc = 0x1F8910u;
            goto label_1f8910;
        }
    }
    ctx->pc = 0x1F887Cu;
    // 0x1f887c: 0x2e0f0024  sltiu       $t7, $s0, 0x24
    ctx->pc = 0x1f887cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x1f8880: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8880u;
    {
        const bool branch_taken_0x1f8880 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8880u;
        // 0x1f8884: 0x240f0020  addiu       $t7, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8880) {
            ctx->pc = 0x1F8898u;
            goto label_1f8898;
        }
    }
    ctx->pc = 0x1F8888u;
    // 0x1f8888: 0x160ffefc  bne         $s0, $t7, . + 4 + (-0x104 << 2)
    ctx->pc = 0x1F8888u;
    {
        const bool branch_taken_0x1f8888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8888u;
        // 0x1f888c: 0xe7827  nor         $t7, $zero, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8888) {
            ctx->pc = 0x1F847Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F8890u;
    // 0x1f8890: 0x1000feed  b           . + 4 + (-0x113 << 2)
    ctx->pc = 0x1F8890u;
    {
        const bool branch_taken_0x1f8890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8890u;
        // 0x1f8894: 0xffaf0200  sd          $t7, 0x200($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8890) {
            ctx->pc = 0x1F8448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8448;
        }
    }
    ctx->pc = 0x1F8898u;
label_1f8898:
    // 0x1f8898: 0x240f0094  addiu       $t7, $zero, 0x94
    ctx->pc = 0x1f8898u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x1f889c: 0x160ffef7  bne         $s0, $t7, . + 4 + (-0x109 << 2)
    ctx->pc = 0x1F889Cu;
    {
        const bool branch_taken_0x1f889c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F88A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F889Cu;
        // 0x1f88a0: 0xe703c  dsll32      $t6, $t6, 0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f889c) {
            ctx->pc = 0x1F847Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F88A4u;
    // 0x1f88a4: 0x922d0000  lbu         $t5, 0x0($s1)
    ctx->pc = 0x1f88a4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f88a8: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1f88a8u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1f88ac: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1f88acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f88b0: 0x11af0012  beq         $t5, $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F88B0u;
    {
        const bool branch_taken_0x1f88b0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F88B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F88B0u;
        // 0x1f88b4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f88b0) {
            ctx->pc = 0x1F88FCu;
            goto label_1f88fc;
        }
    }
    ctx->pc = 0x1F88B8u;
    // 0x1f88b8: 0x29af0003  slti        $t7, $t5, 0x3
    ctx->pc = 0x1f88b8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f88bc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F88BCu;
    {
        const bool branch_taken_0x1f88bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F88BCu;
        // 0x1f88c0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f88bc) {
            ctx->pc = 0x1F88D4u;
            goto label_1f88d4;
        }
    }
    ctx->pc = 0x1F88C4u;
    // 0x1f88c4: 0x15affeed  bne         $t5, $t7, . + 4 + (-0x113 << 2)
    ctx->pc = 0x1F88C4u;
    {
        const bool branch_taken_0x1f88c4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x1f88c4) {
            ctx->pc = 0x1F847Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F88CCu;
    // 0x1f88cc: 0x1000fedd  b           . + 4 + (-0x123 << 2)
    ctx->pc = 0x1F88CCu;
    {
        const bool branch_taken_0x1f88cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F88D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F88CCu;
        // 0x1f88d0: 0x91cf0000  lbu         $t7, 0x0($t6) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f88cc) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F88D4u;
label_1f88d4:
    // 0x1f88d4: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1f88d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f88d8: 0x11afffe1  beq         $t5, $t7, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1F88D8u;
    {
        const bool branch_taken_0x1f88d8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x1f88d8) {
            ctx->pc = 0x1F8860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8860;
        }
    }
    ctx->pc = 0x1F88E0u;
    // 0x1f88e0: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1f88e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f88e4: 0x15affee5  bne         $t5, $t7, . + 4 + (-0x11B << 2)
    ctx->pc = 0x1F88E4u;
    {
        const bool branch_taken_0x1f88e4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x1f88e4) {
            ctx->pc = 0x1F847Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f847c;
        }
    }
    ctx->pc = 0x1F88ECu;
    // 0x1f88ec: 0x6dcf0000  ldr         $t7, 0x0($t6)
    ctx->pc = 0x1f88ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x1f88f0: 0x69cf0007  ldl         $t7, 0x7($t6)
    ctx->pc = 0x1f88f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x1f88f4: 0x1000fed4  b           . + 4 + (-0x12C << 2)
    ctx->pc = 0x1F88F4u;
    {
        const bool branch_taken_0x1f88f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F88F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F88F4u;
        // 0x1f88f8: 0xffaf0200  sd          $t7, 0x200($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f88f4) {
            ctx->pc = 0x1F8448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8448;
        }
    }
    ctx->pc = 0x1F88FCu;
label_1f88fc:
    // 0x1f88fc: 0x91cf0001  lbu         $t7, 0x1($t6)
    ctx->pc = 0x1f88fcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x1f8900: 0x91ce0000  lbu         $t6, 0x0($t6)
    ctx->pc = 0x1f8900u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1f8904: 0xf7a38  dsll        $t7, $t7, 8
    ctx->pc = 0x1f8904u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 8);
    // 0x1f8908: 0x1000fef3  b           . + 4 + (-0x10D << 2)
    ctx->pc = 0x1F8908u;
    {
        const bool branch_taken_0x1f8908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8908u;
        // 0x1f890c: 0x1ee7825  or          $t7, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8908) {
            ctx->pc = 0x1F84D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f84d8;
        }
    }
    ctx->pc = 0x1F8910u;
label_1f8910:
    // 0x1f8910: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F8910u;
    SET_GPR_U32(ctx, 31, 0x1F8918u);
    ctx->pc = 0x1F8914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8910u;
    // 0x1f8914: 0x27a50220  addiu       $a1, $sp, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F8910u, 0x1F8918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8918u;
label_1f8918:
    // 0x1f8918: 0xdfaf0200  ld          $t7, 0x200($sp)
    ctx->pc = 0x1f8918u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1f891c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f891cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8920: 0xdfae0220  ld          $t6, 0x220($sp)
    ctx->pc = 0x1f8920u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1f8924: 0x1000fec7  b           . + 4 + (-0x139 << 2)
    ctx->pc = 0x1F8924u;
    {
        const bool branch_taken_0x1f8924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8924u;
        // 0x1f8928: 0x1ee782d  daddu       $t7, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8924) {
            ctx->pc = 0x1F8444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8444;
        }
    }
    ctx->pc = 0x1F892Cu;
    // 0x1f892c: 0x0  nop
    ctx->pc = 0x1f892cu;
    // NOP
    ctx->pc = 0x1f8930u;
}
