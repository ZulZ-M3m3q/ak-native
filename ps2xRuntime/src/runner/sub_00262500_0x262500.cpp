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

// Function: sub_00262500
// Address: 0x262500 - 0x262720
void sub_00262500_0x262500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262500_0x262500");
#endif

    switch (ctx->pc) {
        case 0x262500u: goto label_262500;
        case 0x262504u: goto label_262504;
        case 0x262508u: goto label_262508;
        case 0x26250cu: goto label_26250c;
        case 0x262510u: goto label_262510;
        case 0x262514u: goto label_262514;
        case 0x262518u: goto label_262518;
        case 0x26251cu: goto label_26251c;
        case 0x262520u: goto label_262520;
        case 0x262524u: goto label_262524;
        case 0x262528u: goto label_262528;
        case 0x26252cu: goto label_26252c;
        case 0x262530u: goto label_262530;
        case 0x262534u: goto label_262534;
        case 0x262538u: goto label_262538;
        case 0x26253cu: goto label_26253c;
        case 0x262540u: goto label_262540;
        case 0x262544u: goto label_262544;
        case 0x262548u: goto label_262548;
        case 0x26254cu: goto label_26254c;
        case 0x262550u: goto label_262550;
        case 0x262554u: goto label_262554;
        case 0x262558u: goto label_262558;
        case 0x26255cu: goto label_26255c;
        case 0x262560u: goto label_262560;
        case 0x262564u: goto label_262564;
        case 0x262568u: goto label_262568;
        case 0x26256cu: goto label_26256c;
        case 0x262570u: goto label_262570;
        case 0x262574u: goto label_262574;
        case 0x262578u: goto label_262578;
        case 0x26257cu: goto label_26257c;
        case 0x262580u: goto label_262580;
        case 0x262584u: goto label_262584;
        case 0x262588u: goto label_262588;
        case 0x26258cu: goto label_26258c;
        case 0x262590u: goto label_262590;
        case 0x262594u: goto label_262594;
        case 0x262598u: goto label_262598;
        case 0x26259cu: goto label_26259c;
        case 0x2625a0u: goto label_2625a0;
        case 0x2625a4u: goto label_2625a4;
        case 0x2625a8u: goto label_2625a8;
        case 0x2625acu: goto label_2625ac;
        case 0x2625b0u: goto label_2625b0;
        case 0x2625b4u: goto label_2625b4;
        case 0x2625b8u: goto label_2625b8;
        case 0x2625bcu: goto label_2625bc;
        case 0x2625c0u: goto label_2625c0;
        case 0x2625c4u: goto label_2625c4;
        case 0x2625c8u: goto label_2625c8;
        case 0x2625ccu: goto label_2625cc;
        case 0x2625d0u: goto label_2625d0;
        case 0x2625d4u: goto label_2625d4;
        case 0x2625d8u: goto label_2625d8;
        case 0x2625dcu: goto label_2625dc;
        case 0x2625e0u: goto label_2625e0;
        case 0x2625e4u: goto label_2625e4;
        case 0x2625e8u: goto label_2625e8;
        case 0x2625ecu: goto label_2625ec;
        case 0x2625f0u: goto label_2625f0;
        case 0x2625f4u: goto label_2625f4;
        case 0x2625f8u: goto label_2625f8;
        case 0x2625fcu: goto label_2625fc;
        case 0x262600u: goto label_262600;
        case 0x262604u: goto label_262604;
        case 0x262608u: goto label_262608;
        case 0x26260cu: goto label_26260c;
        case 0x262610u: goto label_262610;
        case 0x262614u: goto label_262614;
        case 0x262618u: goto label_262618;
        case 0x26261cu: goto label_26261c;
        case 0x262620u: goto label_262620;
        case 0x262624u: goto label_262624;
        case 0x262628u: goto label_262628;
        case 0x26262cu: goto label_26262c;
        case 0x262630u: goto label_262630;
        case 0x262634u: goto label_262634;
        case 0x262638u: goto label_262638;
        case 0x26263cu: goto label_26263c;
        case 0x262640u: goto label_262640;
        case 0x262644u: goto label_262644;
        case 0x262648u: goto label_262648;
        case 0x26264cu: goto label_26264c;
        case 0x262650u: goto label_262650;
        case 0x262654u: goto label_262654;
        case 0x262658u: goto label_262658;
        case 0x26265cu: goto label_26265c;
        case 0x262660u: goto label_262660;
        case 0x262664u: goto label_262664;
        case 0x262668u: goto label_262668;
        case 0x26266cu: goto label_26266c;
        case 0x262670u: goto label_262670;
        case 0x262674u: goto label_262674;
        case 0x262678u: goto label_262678;
        case 0x26267cu: goto label_26267c;
        case 0x262680u: goto label_262680;
        case 0x262684u: goto label_262684;
        case 0x262688u: goto label_262688;
        case 0x26268cu: goto label_26268c;
        case 0x262690u: goto label_262690;
        case 0x262694u: goto label_262694;
        case 0x262698u: goto label_262698;
        case 0x26269cu: goto label_26269c;
        case 0x2626a0u: goto label_2626a0;
        case 0x2626a4u: goto label_2626a4;
        case 0x2626a8u: goto label_2626a8;
        case 0x2626acu: goto label_2626ac;
        case 0x2626b0u: goto label_2626b0;
        case 0x2626b4u: goto label_2626b4;
        case 0x2626b8u: goto label_2626b8;
        case 0x2626bcu: goto label_2626bc;
        case 0x2626c0u: goto label_2626c0;
        case 0x2626c4u: goto label_2626c4;
        case 0x2626c8u: goto label_2626c8;
        case 0x2626ccu: goto label_2626cc;
        case 0x2626d0u: goto label_2626d0;
        case 0x2626d4u: goto label_2626d4;
        case 0x2626d8u: goto label_2626d8;
        case 0x2626dcu: goto label_2626dc;
        case 0x2626e0u: goto label_2626e0;
        case 0x2626e4u: goto label_2626e4;
        case 0x2626e8u: goto label_2626e8;
        case 0x2626ecu: goto label_2626ec;
        case 0x2626f0u: goto label_2626f0;
        case 0x2626f4u: goto label_2626f4;
        case 0x2626f8u: goto label_2626f8;
        case 0x2626fcu: goto label_2626fc;
        case 0x262700u: goto label_262700;
        case 0x262704u: goto label_262704;
        case 0x262708u: goto label_262708;
        case 0x26270cu: goto label_26270c;
        case 0x262710u: goto label_262710;
        case 0x262714u: goto label_262714;
        case 0x262718u: goto label_262718;
        case 0x26271cu: goto label_26271c;
        default: break;
    }

    ctx->pc = 0x262500u;

label_262500:
    // 0x262500: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x262500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_262504:
    // 0x262504: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x262504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_262508:
    // 0x262508: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x262508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_26250c:
    // 0x26250c: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x26250cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_262510:
    // 0x262510: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x262510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_262514:
    // 0x262514: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x262514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_262518:
    // 0x262518: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x262518u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26251c:
    // 0x26251c: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x26251cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_262520:
    // 0x262520: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x262520u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_262524:
    // 0x262524: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x262524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
label_262528:
    // 0x262528: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x262528u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_26252c:
    // 0x26252c: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x26252cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_262530:
    // 0x262530: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x262530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_262534:
    // 0x262534: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x262534u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_262538:
    // 0x262538: 0xffb70078  sd          $s7, 0x78($sp)
    ctx->pc = 0x262538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 23));
label_26253c:
    // 0x26253c: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x26253cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
label_262540:
    // 0x262540: 0x908f0034  lbu         $t7, 0x34($a0)
    ctx->pc = 0x262540u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 52)));
label_262544:
    // 0x262544: 0x11e0006c  beqz        $t7, . + 4 + (0x6C << 2)
label_262548:
    if (ctx->pc == 0x262548u) {
        ctx->pc = 0x262548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262544u;
        // 0x262548: 0x100b02d  daddu       $s6, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26254Cu;
        goto label_26254c;
    }
    ctx->pc = 0x262544u;
    {
        const bool branch_taken_0x262544 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x262548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262544u;
        // 0x262548: 0x100b02d  daddu       $s6, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262544) {
            ctx->pc = 0x2626F8u;
            goto label_2626f8;
        }
    }
    ctx->pc = 0x26254Cu;
label_26254c:
    // 0x26254c: 0x24850030  addiu       $a1, $a0, 0x30
    ctx->pc = 0x26254cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
label_262550:
    // 0x262550: 0xc07b692  jal         func_1EDA48
label_262554:
    if (ctx->pc == 0x262554u) {
        ctx->pc = 0x262554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262550u;
        // 0x262554: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262558u;
        goto label_262558;
    }
    ctx->pc = 0x262550u;
    SET_GPR_U32(ctx, 31, 0x262558u);
    ctx->pc = 0x262554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262550u;
    // 0x262554: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x262550u, 0x262558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262558u;
label_262558:
    // 0x262558: 0xc0973d6  jal         func_25CF58
label_26255c:
    if (ctx->pc == 0x26255Cu) {
        ctx->pc = 0x26255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262558u;
        // 0x26255c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262560u;
        goto label_262560;
    }
    ctx->pc = 0x262558u;
    SET_GPR_U32(ctx, 31, 0x262560u);
    ctx->pc = 0x26255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262558u;
    // 0x26255c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF58u, 0x262558u, 0x262560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262560u;
label_262560:
    // 0x262560: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x262560u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_262564:
    // 0x262564: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x262564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_262568:
    // 0x262568: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x262568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26256c:
    // 0x26256c: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x26256cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_262570:
    // 0x262570: 0x40f809  jalr        $v0
label_262574:
    if (ctx->pc == 0x262574u) {
        ctx->pc = 0x262578u;
        goto label_262578;
    }
    ctx->pc = 0x262570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x262578u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262570u, 0x262578u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x262578u;
label_262578:
    // 0x262578: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x262578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_26257c:
    // 0x26257c: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
label_262580:
    if (ctx->pc == 0x262580u) {
        ctx->pc = 0x262580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26257Cu;
        // 0x262580: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262584u;
        goto label_262584;
    }
    ctx->pc = 0x26257Cu;
    {
        const bool branch_taken_0x26257c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26257c) {
            ctx->pc = 0x262580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26257Cu;
            // 0x262580: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2625F0u;
            goto label_2625f0;
        }
    }
    ctx->pc = 0x262584u;
label_262584:
    // 0x262584: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
label_262588:
    if (ctx->pc == 0x262588u) {
        ctx->pc = 0x262588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262584u;
        // 0x262588: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26258Cu;
        goto label_26258c;
    }
    ctx->pc = 0x262584u;
    {
        const bool branch_taken_0x262584 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x262588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262584u;
        // 0x262588: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262584) {
            ctx->pc = 0x2625ECu;
            goto label_2625ec;
        }
    }
    ctx->pc = 0x26258Cu;
label_26258c:
    // 0x26258c: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x26258cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_262590:
    // 0x262590: 0xc07c89c  jal         func_1F2270
label_262594:
    if (ctx->pc == 0x262594u) {
        ctx->pc = 0x262594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262590u;
        // 0x262594: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262598u;
        goto label_262598;
    }
    ctx->pc = 0x262590u;
    SET_GPR_U32(ctx, 31, 0x262598u);
    ctx->pc = 0x262594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262590u;
    // 0x262594: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2270u, 0x262590u, 0x262598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262598u;
label_262598:
    // 0x262598: 0x8eaf0000  lw          $t7, 0x0($s5)
    ctx->pc = 0x262598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_26259c:
    // 0x26259c: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x26259cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_2625a0:
    // 0x2625a0: 0xaeaf0000  sw          $t7, 0x0($s5)
    ctx->pc = 0x2625a0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
label_2625a4:
    // 0x2625a4: 0x8ece0000  lw          $t6, 0x0($s6)
    ctx->pc = 0x2625a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_2625a8:
    // 0x2625a8: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x2625a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
label_2625ac:
    // 0x2625ac: 0xaece0000  sw          $t6, 0x0($s6)
    ctx->pc = 0x2625acu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 14));
label_2625b0:
    // 0x2625b0: 0xc07b60a  jal         func_1ED828
label_2625b4:
    if (ctx->pc == 0x2625B4u) {
        ctx->pc = 0x2625B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2625B0u;
        // 0x2625b4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2625B8u;
        goto label_2625b8;
    }
    ctx->pc = 0x2625B0u;
    SET_GPR_U32(ctx, 31, 0x2625B8u);
    ctx->pc = 0x2625B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2625B0u;
    // 0x2625b4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x2625B0u, 0x2625B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2625B8u;
label_2625b8:
    // 0x2625b8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x2625b8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2625bc:
    // 0x2625bc: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x2625bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2625c0:
    // 0x2625c0: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x2625c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_2625c4:
    // 0x2625c4: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x2625c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2625c8:
    // 0x2625c8: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x2625c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_2625cc:
    // 0x2625cc: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x2625ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2625d0:
    // 0x2625d0: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x2625d0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_2625d4:
    // 0x2625d4: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x2625d4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2625d8:
    // 0x2625d8: 0xdfb70078  ld          $s7, 0x78($sp)
    ctx->pc = 0x2625d8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_2625dc:
    // 0x2625dc: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x2625dcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_2625e0:
    // 0x2625e0: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x2625e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_2625e4:
    // 0x2625e4: 0x3e00008  jr          $ra
label_2625e8:
    if (ctx->pc == 0x2625E8u) {
        ctx->pc = 0x2625E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2625E4u;
        // 0x2625e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2625ECu;
        goto label_2625ec;
    }
    ctx->pc = 0x2625E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2625E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2625E4u;
        // 0x2625e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2625E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2625ECu;
label_2625ec:
    // 0x2625ec: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2625ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2625f0:
    // 0x2625f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2625f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2625f4:
    // 0x2625f4: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x2625f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_2625f8:
    // 0x2625f8: 0x40f809  jalr        $v0
label_2625fc:
    if (ctx->pc == 0x2625FCu) {
        ctx->pc = 0x2625FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2625F8u;
        // 0x2625fc: 0x26570050  addiu       $s7, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262600u;
        goto label_262600;
    }
    ctx->pc = 0x2625F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x262600u);
        ctx->pc = 0x2625FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2625F8u;
        // 0x2625fc: 0x26570050  addiu       $s7, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2625F8u, 0x262600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x262600u;
label_262600:
    // 0x262600: 0x244f0001  addiu       $t7, $v0, 0x1
    ctx->pc = 0x262600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_262604:
    // 0x262604: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x262604u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_262608:
    // 0x262608: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x262608u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_26260c:
    // 0x26260c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x26260cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_262610:
    // 0x262610: 0x4f700a  movz        $t6, $v0, $t7
    ctx->pc = 0x262610u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 2));
label_262614:
    // 0x262614: 0x2703821  addu        $a3, $s3, $s0
    ctx->pc = 0x262614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_262618:
    // 0x262618: 0x20e8018  mult        $s0, $s0, $t6
    ctx->pc = 0x262618u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_26261c:
    // 0x26261c: 0x8da20008  lw          $v0, 0x8($t5)
    ctx->pc = 0x26261cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_262620:
    // 0x262620: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x262620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_262624:
    // 0x262624: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x262624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_262628:
    // 0x262628: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x262628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_26262c:
    // 0x26262c: 0x27c80010  addiu       $t0, $fp, 0x10
    ctx->pc = 0x26262cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_262630:
    // 0x262630: 0x27cb0014  addiu       $t3, $fp, 0x14
    ctx->pc = 0x262630u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
label_262634:
    // 0x262634: 0x260f000f  addiu       $t7, $s0, 0xF
    ctx->pc = 0x262634u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
label_262638:
    // 0x262638: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x262638u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
label_26263c:
    // 0x26263c: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x26263cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
label_262640:
    // 0x262640: 0x3afe823  subu        $sp, $sp, $t7
    ctx->pc = 0x262640u;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
label_262644:
    // 0x262644: 0x3b05021  addu        $t2, $sp, $s0
    ctx->pc = 0x262644u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
label_262648:
    // 0x262648: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x262648u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26264c:
    // 0x26264c: 0x40f809  jalr        $v0
label_262650:
    if (ctx->pc == 0x262650u) {
        ctx->pc = 0x262650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26264Cu;
        // 0x262650: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262654u;
        goto label_262654;
    }
    ctx->pc = 0x26264Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x262654u);
        ctx->pc = 0x262650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26264Cu;
        // 0x262650: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26264Cu, 0x262654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x262654u;
label_262654:
    // 0x262654: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x262654u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_262658:
    // 0x262658: 0x104f0025  beq         $v0, $t7, . + 4 + (0x25 << 2)
label_26265c:
    if (ctx->pc == 0x26265Cu) {
        ctx->pc = 0x26265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262658u;
        // 0x26265c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262660u;
        goto label_262660;
    }
    ctx->pc = 0x262658u;
    {
        const bool branch_taken_0x262658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x26265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262658u;
        // 0x26265c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262658) {
            ctx->pc = 0x2626F0u;
            goto label_2626f0;
        }
    }
    ctx->pc = 0x262660u;
label_262660:
    // 0x262660: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x262660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_262664:
    // 0x262664: 0x1fd8023  subu        $s0, $t7, $sp
    ctx->pc = 0x262664u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_262668:
    // 0x262668: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
label_26266c:
    if (ctx->pc == 0x26266Cu) {
        ctx->pc = 0x26266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262668u;
        // 0x26266c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262670u;
        goto label_262670;
    }
    ctx->pc = 0x262668u;
    {
        const bool branch_taken_0x262668 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x26266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262668u;
        // 0x26266c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262668) {
            ctx->pc = 0x262694u;
            goto label_262694;
        }
    }
    ctx->pc = 0x262670u;
label_262670:
    // 0x262670: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x262670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_262674:
    // 0x262674: 0xc07c89c  jal         func_1F2270
label_262678:
    if (ctx->pc == 0x262678u) {
        ctx->pc = 0x262678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262674u;
        // 0x262678: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26267Cu;
        goto label_26267c;
    }
    ctx->pc = 0x262674u;
    SET_GPR_U32(ctx, 31, 0x26267Cu);
    ctx->pc = 0x262678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262674u;
    // 0x262678: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2270u, 0x262674u, 0x26267Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26267Cu;
label_26267c:
    // 0x26267c: 0x8eaf0000  lw          $t7, 0x0($s5)
    ctx->pc = 0x26267cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_262680:
    // 0x262680: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x262680u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_262684:
    // 0x262684: 0xaeaf0000  sw          $t7, 0x0($s5)
    ctx->pc = 0x262684u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
label_262688:
    // 0x262688: 0x8ece0000  lw          $t6, 0x0($s6)
    ctx->pc = 0x262688u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_26268c:
    // 0x26268c: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x26268cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
label_262690:
    // 0x262690: 0xaece0000  sw          $t6, 0x0($s6)
    ctx->pc = 0x262690u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 14));
label_262694:
    // 0x262694: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x262694u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_262698:
    // 0x262698: 0x166fffc5  bne         $s3, $t7, . + 4 + (-0x3B << 2)
label_26269c:
    if (ctx->pc == 0x26269Cu) {
        ctx->pc = 0x26269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262698u;
        // 0x26269c: 0x2905021  addu        $t2, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2626A0u;
        goto label_2626a0;
    }
    ctx->pc = 0x262698u;
    {
        const bool branch_taken_0x262698 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x26269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262698u;
        // 0x26269c: 0x2905021  addu        $t2, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262698) {
            ctx->pc = 0x2625B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2625b0;
        }
    }
    ctx->pc = 0x2626A0u;
label_2626a0:
    // 0x2626a0: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2626a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2626a4:
    // 0x2626a4: 0x8e470028  lw          $a3, 0x28($s2)
    ctx->pc = 0x2626a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_2626a8:
    // 0x2626a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2626a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2626ac:
    // 0x2626ac: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x2626acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_2626b0:
    // 0x2626b0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2626b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2626b4:
    // 0x2626b4: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x2626b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_2626b8:
    // 0x2626b8: 0x27c80010  addiu       $t0, $fp, 0x10
    ctx->pc = 0x2626b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_2626bc:
    // 0x2626bc: 0x27cb0014  addiu       $t3, $fp, 0x14
    ctx->pc = 0x2626bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
label_2626c0:
    // 0x2626c0: 0x40f809  jalr        $v0
label_2626c4:
    if (ctx->pc == 0x2626C4u) {
        ctx->pc = 0x2626C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626C0u;
        // 0x2626c4: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2626C8u;
        goto label_2626c8;
    }
    ctx->pc = 0x2626C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2626C8u);
        ctx->pc = 0x2626C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626C0u;
        // 0x2626c4: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2626C0u, 0x2626C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2626C8u;
label_2626c8:
    // 0x2626c8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x2626c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2626cc:
    // 0x2626cc: 0x104f0006  beq         $v0, $t7, . + 4 + (0x6 << 2)
label_2626d0:
    if (ctx->pc == 0x2626D0u) {
        ctx->pc = 0x2626D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626CCu;
        // 0x2626d0: 0x8fcf0014  lw          $t7, 0x14($fp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2626D4u;
        goto label_2626d4;
    }
    ctx->pc = 0x2626CCu;
    {
        const bool branch_taken_0x2626cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x2626D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626CCu;
        // 0x2626d0: 0x8fcf0014  lw          $t7, 0x14($fp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2626cc) {
            ctx->pc = 0x2626E8u;
            goto label_2626e8;
        }
    }
    ctx->pc = 0x2626D4u;
label_2626d4:
    // 0x2626d4: 0x1f48023  subu        $s0, $t7, $s4
    ctx->pc = 0x2626d4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
label_2626d8:
    // 0x2626d8: 0x1200ffb5  beqz        $s0, . + 4 + (-0x4B << 2)
label_2626dc:
    if (ctx->pc == 0x2626DCu) {
        ctx->pc = 0x2626DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626D8u;
        // 0x2626dc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2626E0u;
        goto label_2626e0;
    }
    ctx->pc = 0x2626D8u;
    {
        const bool branch_taken_0x2626d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2626DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626D8u;
        // 0x2626dc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2626d8) {
            ctx->pc = 0x2625B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2625b0;
        }
    }
    ctx->pc = 0x2626E0u;
label_2626e0:
    // 0x2626e0: 0x1000ffab  b           . + 4 + (-0x55 << 2)
label_2626e4:
    if (ctx->pc == 0x2626E4u) {
        ctx->pc = 0x2626E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626E0u;
        // 0x2626e4: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2626E8u;
        goto label_2626e8;
    }
    ctx->pc = 0x2626E0u;
    {
        const bool branch_taken_0x2626e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2626E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626E0u;
        // 0x2626e4: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2626e0) {
            ctx->pc = 0x262590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262590;
        }
    }
    ctx->pc = 0x2626E8u;
label_2626e8:
    // 0x2626e8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
label_2626ec:
    if (ctx->pc == 0x2626ECu) {
        ctx->pc = 0x2626ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626E8u;
        // 0x2626ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2626F0u;
        goto label_2626f0;
    }
    ctx->pc = 0x2626E8u;
    {
        const bool branch_taken_0x2626e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2626ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626E8u;
        // 0x2626ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2626e8) {
            ctx->pc = 0x2626D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2626d8;
        }
    }
    ctx->pc = 0x2626F0u;
label_2626f0:
    // 0x2626f0: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
label_2626f4:
    if (ctx->pc == 0x2626F4u) {
        ctx->pc = 0x2626F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626F0u;
        // 0x2626f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2626F8u;
        goto label_2626f8;
    }
    ctx->pc = 0x2626F0u;
    {
        const bool branch_taken_0x2626f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2626F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626F0u;
        // 0x2626f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2626f0) {
            ctx->pc = 0x262668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262668;
        }
    }
    ctx->pc = 0x2626F8u;
label_2626f8:
    // 0x2626f8: 0xc07b672  jal         func_1ED9C8
label_2626fc:
    if (ctx->pc == 0x2626FCu) {
        ctx->pc = 0x2626FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2626F8u;
        // 0x2626fc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262700u;
        goto label_262700;
    }
    ctx->pc = 0x2626F8u;
    SET_GPR_U32(ctx, 31, 0x262700u);
    ctx->pc = 0x2626FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2626F8u;
    // 0x2626fc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED9C8u, 0x2626F8u, 0x262700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262700u;
label_262700:
    // 0x262700: 0x1000ff95  b           . + 4 + (-0x6B << 2)
label_262704:
    if (ctx->pc == 0x262704u) {
        ctx->pc = 0x262708u;
        goto label_262708;
    }
    ctx->pc = 0x262700u;
    {
        const bool branch_taken_0x262700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262700) {
            ctx->pc = 0x262558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262558;
        }
    }
    ctx->pc = 0x262708u;
label_262708:
    // 0x262708: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26270c:
    // 0x26270c: 0xc07b60a  jal         func_1ED828
label_262710:
    if (ctx->pc == 0x262710u) {
        ctx->pc = 0x262710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26270Cu;
        // 0x262710: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262714u;
        goto label_262714;
    }
    ctx->pc = 0x26270Cu;
    SET_GPR_U32(ctx, 31, 0x262714u);
    ctx->pc = 0x262710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26270Cu;
    // 0x262710: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26270Cu, 0x262714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262714u;
label_262714:
    // 0x262714: 0xc07e820  jal         func_1FA080
label_262718:
    if (ctx->pc == 0x262718u) {
        ctx->pc = 0x262718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262714u;
        // 0x262718: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26271Cu;
        goto label_26271c;
    }
    ctx->pc = 0x262714u;
    SET_GPR_U32(ctx, 31, 0x26271Cu);
    ctx->pc = 0x262718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262714u;
    // 0x262718: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x262714u, 0x26271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26271Cu;
label_26271c:
    // 0x26271c: 0x0  nop
    ctx->pc = 0x26271cu;
    // NOP
    ctx->pc = 0x262720u;
}
