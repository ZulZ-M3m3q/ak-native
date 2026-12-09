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

// Function: sub_0022D680
// Address: 0x22d680 - 0x22d798
void sub_0022D680_0x22d680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D680_0x22d680");
#endif

    switch (ctx->pc) {
        case 0x22d680u: goto label_22d680;
        case 0x22d684u: goto label_22d684;
        case 0x22d688u: goto label_22d688;
        case 0x22d68cu: goto label_22d68c;
        case 0x22d690u: goto label_22d690;
        case 0x22d694u: goto label_22d694;
        case 0x22d698u: goto label_22d698;
        case 0x22d69cu: goto label_22d69c;
        case 0x22d6a0u: goto label_22d6a0;
        case 0x22d6a4u: goto label_22d6a4;
        case 0x22d6a8u: goto label_22d6a8;
        case 0x22d6acu: goto label_22d6ac;
        case 0x22d6b0u: goto label_22d6b0;
        case 0x22d6b4u: goto label_22d6b4;
        case 0x22d6b8u: goto label_22d6b8;
        case 0x22d6bcu: goto label_22d6bc;
        case 0x22d6c0u: goto label_22d6c0;
        case 0x22d6c4u: goto label_22d6c4;
        case 0x22d6c8u: goto label_22d6c8;
        case 0x22d6ccu: goto label_22d6cc;
        case 0x22d6d0u: goto label_22d6d0;
        case 0x22d6d4u: goto label_22d6d4;
        case 0x22d6d8u: goto label_22d6d8;
        case 0x22d6dcu: goto label_22d6dc;
        case 0x22d6e0u: goto label_22d6e0;
        case 0x22d6e4u: goto label_22d6e4;
        case 0x22d6e8u: goto label_22d6e8;
        case 0x22d6ecu: goto label_22d6ec;
        case 0x22d6f0u: goto label_22d6f0;
        case 0x22d6f4u: goto label_22d6f4;
        case 0x22d6f8u: goto label_22d6f8;
        case 0x22d6fcu: goto label_22d6fc;
        case 0x22d700u: goto label_22d700;
        case 0x22d704u: goto label_22d704;
        case 0x22d708u: goto label_22d708;
        case 0x22d70cu: goto label_22d70c;
        case 0x22d710u: goto label_22d710;
        case 0x22d714u: goto label_22d714;
        case 0x22d718u: goto label_22d718;
        case 0x22d71cu: goto label_22d71c;
        case 0x22d720u: goto label_22d720;
        case 0x22d724u: goto label_22d724;
        case 0x22d728u: goto label_22d728;
        case 0x22d72cu: goto label_22d72c;
        case 0x22d730u: goto label_22d730;
        case 0x22d734u: goto label_22d734;
        case 0x22d738u: goto label_22d738;
        case 0x22d73cu: goto label_22d73c;
        case 0x22d740u: goto label_22d740;
        case 0x22d744u: goto label_22d744;
        case 0x22d748u: goto label_22d748;
        case 0x22d74cu: goto label_22d74c;
        case 0x22d750u: goto label_22d750;
        case 0x22d754u: goto label_22d754;
        case 0x22d758u: goto label_22d758;
        case 0x22d75cu: goto label_22d75c;
        case 0x22d760u: goto label_22d760;
        case 0x22d764u: goto label_22d764;
        case 0x22d768u: goto label_22d768;
        case 0x22d76cu: goto label_22d76c;
        case 0x22d770u: goto label_22d770;
        case 0x22d774u: goto label_22d774;
        case 0x22d778u: goto label_22d778;
        case 0x22d77cu: goto label_22d77c;
        case 0x22d780u: goto label_22d780;
        case 0x22d784u: goto label_22d784;
        case 0x22d788u: goto label_22d788;
        case 0x22d78cu: goto label_22d78c;
        case 0x22d790u: goto label_22d790;
        case 0x22d794u: goto label_22d794;
        default: break;
    }

    ctx->pc = 0x22d680u;

label_22d680:
    // 0x22d680: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22d680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_22d684:
    // 0x22d684: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x22d684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_22d688:
    // 0x22d688: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x22d688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_22d68c:
    // 0x22d68c: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22d68cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22d690:
    // 0x22d690: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22d690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22d694:
    // 0x22d694: 0x8deffffc  lw          $t7, -0x4($t7)
    ctx->pc = 0x22d694u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22d698:
    // 0x22d698: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x22d698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_22d69c:
    // 0x22d69c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_22d6a0:
    if (ctx->pc == 0x22D6A0u) {
        ctx->pc = 0x22D6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D69Cu;
        // 0x22d6a0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D6A4u;
        goto label_22d6a4;
    }
    ctx->pc = 0x22D69Cu;
    {
        const bool branch_taken_0x22d69c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D69Cu;
        // 0x22d6a0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d69c) {
            ctx->pc = 0x22D6B4u;
            goto label_22d6b4;
        }
    }
    ctx->pc = 0x22D6A4u;
label_22d6a4:
    // 0x22d6a4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22d6a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22d6a8:
    // 0x22d6a8: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x22d6a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_22d6ac:
    // 0x22d6ac: 0x1c0f809  jalr        $t6
label_22d6b0:
    if (ctx->pc == 0x22D6B0u) {
        ctx->pc = 0x22D6B4u;
        goto label_22d6b4;
    }
    ctx->pc = 0x22D6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x22D6B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D6ACu, 0x22D6B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D6B4u;
label_22d6b4:
    // 0x22d6b4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22d6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22d6b8:
    // 0x22d6b8: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22d6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22d6bc:
    // 0x22d6bc: 0xc08eed0  jal         func_23BB40
label_22d6c0:
    if (ctx->pc == 0x22D6C0u) {
        ctx->pc = 0x22D6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D6BCu;
        // 0x22d6c0: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D6C4u;
        goto label_22d6c4;
    }
    ctx->pc = 0x22D6BCu;
    SET_GPR_U32(ctx, 31, 0x22D6C4u);
    ctx->pc = 0x22D6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D6BCu;
    // 0x22d6c0: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22D6BCu, 0x22D6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D6C4u;
label_22d6c4:
    // 0x22d6c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d6c8:
    // 0x22d6c8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d6c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d6cc:
    // 0x22d6cc: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x22d6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_22d6d0:
    // 0x22d6d0: 0x40f809  jalr        $v0
label_22d6d4:
    if (ctx->pc == 0x22D6D4u) {
        ctx->pc = 0x22D6D8u;
        goto label_22d6d8;
    }
    ctx->pc = 0x22D6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D6D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D6D0u, 0x22D6D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D6D8u;
label_22d6d8:
    // 0x22d6d8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x22d6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d6dc:
    // 0x22d6dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22d6dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22d6e0:
    // 0x22d6e0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22d6e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22d6e4:
    // 0x22d6e4: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x22d6e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_22d6e8:
    // 0x22d6e8: 0x1e0f809  jalr        $t7
label_22d6ec:
    if (ctx->pc == 0x22D6ECu) {
        ctx->pc = 0x22D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D6E8u;
        // 0x22d6ec: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D6F0u;
        goto label_22d6f0;
    }
    ctx->pc = 0x22D6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22D6F0u);
        ctx->pc = 0x22D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D6E8u;
        // 0x22d6ec: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D6E8u, 0x22D6F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D6F0u;
label_22d6f0:
    // 0x22d6f0: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x22d6f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22d6f4:
    // 0x22d6f4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x22d6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_22d6f8:
    // 0x22d6f8: 0x91ecbdb4  lbu         $t4, -0x424C($t7)
    ctx->pc = 0x22d6f8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
label_22d6fc:
    // 0x22d6fc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x22d6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_22d700:
    // 0x22d700: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x22d700u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_22d704:
    // 0x22d704: 0x2484ae40  addiu       $a0, $a0, -0x51C0
    ctx->pc = 0x22d704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946368));
label_22d708:
    // 0x22d708: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22d708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22d70c:
    // 0x22d70c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x22d70cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_22d710:
    // 0x22d710: 0xa1cc0000  sb          $t4, 0x0($t6)
    ctx->pc = 0x22d710u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 12));
label_22d714:
    // 0x22d714: 0xc080032  jal         func_2000C8
label_22d718:
    if (ctx->pc == 0x22D718u) {
        ctx->pc = 0x22D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D714u;
        // 0x22d718: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D71Cu;
        goto label_22d71c;
    }
    ctx->pc = 0x22D714u;
    SET_GPR_U32(ctx, 31, 0x22D71Cu);
    ctx->pc = 0x22D718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D714u;
    // 0x22d718: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x22D714u, 0x22D71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D71Cu;
label_22d71c:
    // 0x22d71c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22d71cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22d720:
    // 0x22d720: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x22d720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22d724:
    // 0x22d724: 0xc089f48  jal         func_227D20
label_22d728:
    if (ctx->pc == 0x22D728u) {
        ctx->pc = 0x22D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D724u;
        // 0x22d728: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D72Cu;
        goto label_22d72c;
    }
    ctx->pc = 0x22D724u;
    SET_GPR_U32(ctx, 31, 0x22D72Cu);
    ctx->pc = 0x22D728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D724u;
    // 0x22d728: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x22D724u, 0x22D72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D72Cu;
label_22d72c:
    // 0x22d72c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x22d72cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d730:
    // 0x22d730: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_22d734:
    if (ctx->pc == 0x22D734u) {
        ctx->pc = 0x22D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D730u;
        // 0x22d734: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D738u;
        goto label_22d738;
    }
    ctx->pc = 0x22D730u;
    {
        const bool branch_taken_0x22d730 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D730u;
        // 0x22d734: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d730) {
            ctx->pc = 0x22D784u;
            goto label_22d784;
        }
    }
    ctx->pc = 0x22D738u;
label_22d738:
    // 0x22d738: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22d738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22d73c:
    // 0x22d73c: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x22d73cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_22d740:
    // 0x22d740: 0x1c0f809  jalr        $t6
label_22d744:
    if (ctx->pc == 0x22D744u) {
        ctx->pc = 0x22D748u;
        goto label_22d748;
    }
    ctx->pc = 0x22D740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x22D748u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D740u, 0x22D748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D748u;
label_22d748:
    // 0x22d748: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d74c:
    // 0x22d74c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d74cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d750:
    // 0x22d750: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22d750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22d754:
    // 0x22d754: 0x40f809  jalr        $v0
label_22d758:
    if (ctx->pc == 0x22D758u) {
        ctx->pc = 0x22D75Cu;
        goto label_22d75c;
    }
    ctx->pc = 0x22D754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D75Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D754u, 0x22D75Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D75Cu;
label_22d75c:
    // 0x22d75c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22d760:
    if (ctx->pc == 0x22D760u) {
        ctx->pc = 0x22D760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D75Cu;
        // 0x22d760: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D764u;
        goto label_22d764;
    }
    ctx->pc = 0x22D75Cu;
    {
        const bool branch_taken_0x22d75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d75c) {
            ctx->pc = 0x22D760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D75Cu;
            // 0x22d760: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D784u;
            goto label_22d784;
        }
    }
    ctx->pc = 0x22D764u;
label_22d764:
    // 0x22d764: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x22d764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d768:
    // 0x22d768: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_22d76c:
    if (ctx->pc == 0x22D76Cu) {
        ctx->pc = 0x22D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D768u;
        // 0x22d76c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D770u;
        goto label_22d770;
    }
    ctx->pc = 0x22D768u;
    {
        const bool branch_taken_0x22d768 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D768u;
        // 0x22d76c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d768) {
            ctx->pc = 0x22D780u;
            goto label_22d780;
        }
    }
    ctx->pc = 0x22D770u;
label_22d770:
    // 0x22d770: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22d770u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22d774:
    // 0x22d774: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x22d774u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_22d778:
    // 0x22d778: 0x1c0f809  jalr        $t6
label_22d77c:
    if (ctx->pc == 0x22D77Cu) {
        ctx->pc = 0x22D780u;
        goto label_22d780;
    }
    ctx->pc = 0x22D778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x22D780u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D778u, 0x22D780u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D780u;
label_22d780:
    // 0x22d780: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22d780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22d784:
    // 0x22d784: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x22d784u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22d788:
    // 0x22d788: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x22d788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_22d78c:
    // 0x22d78c: 0x3e00008  jr          $ra
label_22d790:
    if (ctx->pc == 0x22D790u) {
        ctx->pc = 0x22D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D78Cu;
        // 0x22d790: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D794u;
        goto label_22d794;
    }
    ctx->pc = 0x22D78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D78Cu;
        // 0x22d790: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D794u;
label_22d794:
    // 0x22d794: 0x0  nop
    ctx->pc = 0x22d794u;
    // NOP
    ctx->pc = 0x22d798u;
}
