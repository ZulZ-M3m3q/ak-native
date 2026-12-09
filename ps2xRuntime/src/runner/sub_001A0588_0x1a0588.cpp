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

// Function: sub_001A0588
// Address: 0x1a0588 - 0x1a06d8
void sub_001A0588_0x1a0588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0588_0x1a0588");
#endif

    switch (ctx->pc) {
        case 0x1a0588u: goto label_1a0588;
        case 0x1a058cu: goto label_1a058c;
        case 0x1a0590u: goto label_1a0590;
        case 0x1a0594u: goto label_1a0594;
        case 0x1a0598u: goto label_1a0598;
        case 0x1a059cu: goto label_1a059c;
        case 0x1a05a0u: goto label_1a05a0;
        case 0x1a05a4u: goto label_1a05a4;
        case 0x1a05a8u: goto label_1a05a8;
        case 0x1a05acu: goto label_1a05ac;
        case 0x1a05b0u: goto label_1a05b0;
        case 0x1a05b4u: goto label_1a05b4;
        case 0x1a05b8u: goto label_1a05b8;
        case 0x1a05bcu: goto label_1a05bc;
        case 0x1a05c0u: goto label_1a05c0;
        case 0x1a05c4u: goto label_1a05c4;
        case 0x1a05c8u: goto label_1a05c8;
        case 0x1a05ccu: goto label_1a05cc;
        case 0x1a05d0u: goto label_1a05d0;
        case 0x1a05d4u: goto label_1a05d4;
        case 0x1a05d8u: goto label_1a05d8;
        case 0x1a05dcu: goto label_1a05dc;
        case 0x1a05e0u: goto label_1a05e0;
        case 0x1a05e4u: goto label_1a05e4;
        case 0x1a05e8u: goto label_1a05e8;
        case 0x1a05ecu: goto label_1a05ec;
        case 0x1a05f0u: goto label_1a05f0;
        case 0x1a05f4u: goto label_1a05f4;
        case 0x1a05f8u: goto label_1a05f8;
        case 0x1a05fcu: goto label_1a05fc;
        case 0x1a0600u: goto label_1a0600;
        case 0x1a0604u: goto label_1a0604;
        case 0x1a0608u: goto label_1a0608;
        case 0x1a060cu: goto label_1a060c;
        case 0x1a0610u: goto label_1a0610;
        case 0x1a0614u: goto label_1a0614;
        case 0x1a0618u: goto label_1a0618;
        case 0x1a061cu: goto label_1a061c;
        case 0x1a0620u: goto label_1a0620;
        case 0x1a0624u: goto label_1a0624;
        case 0x1a0628u: goto label_1a0628;
        case 0x1a062cu: goto label_1a062c;
        case 0x1a0630u: goto label_1a0630;
        case 0x1a0634u: goto label_1a0634;
        case 0x1a0638u: goto label_1a0638;
        case 0x1a063cu: goto label_1a063c;
        case 0x1a0640u: goto label_1a0640;
        case 0x1a0644u: goto label_1a0644;
        case 0x1a0648u: goto label_1a0648;
        case 0x1a064cu: goto label_1a064c;
        case 0x1a0650u: goto label_1a0650;
        case 0x1a0654u: goto label_1a0654;
        case 0x1a0658u: goto label_1a0658;
        case 0x1a065cu: goto label_1a065c;
        case 0x1a0660u: goto label_1a0660;
        case 0x1a0664u: goto label_1a0664;
        case 0x1a0668u: goto label_1a0668;
        case 0x1a066cu: goto label_1a066c;
        case 0x1a0670u: goto label_1a0670;
        case 0x1a0674u: goto label_1a0674;
        case 0x1a0678u: goto label_1a0678;
        case 0x1a067cu: goto label_1a067c;
        case 0x1a0680u: goto label_1a0680;
        case 0x1a0684u: goto label_1a0684;
        case 0x1a0688u: goto label_1a0688;
        case 0x1a068cu: goto label_1a068c;
        case 0x1a0690u: goto label_1a0690;
        case 0x1a0694u: goto label_1a0694;
        case 0x1a0698u: goto label_1a0698;
        case 0x1a069cu: goto label_1a069c;
        case 0x1a06a0u: goto label_1a06a0;
        case 0x1a06a4u: goto label_1a06a4;
        case 0x1a06a8u: goto label_1a06a8;
        case 0x1a06acu: goto label_1a06ac;
        case 0x1a06b0u: goto label_1a06b0;
        case 0x1a06b4u: goto label_1a06b4;
        case 0x1a06b8u: goto label_1a06b8;
        case 0x1a06bcu: goto label_1a06bc;
        case 0x1a06c0u: goto label_1a06c0;
        case 0x1a06c4u: goto label_1a06c4;
        case 0x1a06c8u: goto label_1a06c8;
        case 0x1a06ccu: goto label_1a06cc;
        case 0x1a06d0u: goto label_1a06d0;
        case 0x1a06d4u: goto label_1a06d4;
        default: break;
    }

    ctx->pc = 0x1a0588u;

label_1a0588:
    // 0x1a0588: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1a0588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_1a058c:
    // 0x1a058c: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x1a058cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_1a0590:
    // 0x1a0590: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x1a0590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
label_1a0594:
    // 0x1a0594: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x1a0594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_1a0598:
    // 0x1a0598: 0x24910004  addiu       $s1, $a0, 0x4
    ctx->pc = 0x1a0598u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_1a059c:
    // 0x1a059c: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1a059cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_1a05a0:
    // 0x1a05a0: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x1a05a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
label_1a05a4:
    // 0x1a05a4: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x1a05a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
label_1a05a8:
    // 0x1a05a8: 0x8e2f001c  lw          $t7, 0x1C($s1)
    ctx->pc = 0x1a05a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1a05ac:
    // 0x1a05ac: 0x11e00033  beqz        $t7, . + 4 + (0x33 << 2)
label_1a05b0:
    if (ctx->pc == 0x1A05B0u) {
        ctx->pc = 0x1A05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05ACu;
        // 0x1a05b0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A05B4u;
        goto label_1a05b4;
    }
    ctx->pc = 0x1A05ACu;
    {
        const bool branch_taken_0x1a05ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05ACu;
        // 0x1a05b0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a05ac) {
            ctx->pc = 0x1A067Cu;
            goto label_1a067c;
        }
    }
    ctx->pc = 0x1A05B4u;
label_1a05b4:
    // 0x1a05b4: 0xc0660b2  jal         func_1982C8
label_1a05b8:
    if (ctx->pc == 0x1A05B8u) {
        ctx->pc = 0x1A05B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05B4u;
        // 0x1a05b8: 0x26720014  addiu       $s2, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A05BCu;
        goto label_1a05bc;
    }
    ctx->pc = 0x1A05B4u;
    SET_GPR_U32(ctx, 31, 0x1A05BCu);
    ctx->pc = 0x1A05B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A05B4u;
    // 0x1a05b8: 0x26720014  addiu       $s2, $s3, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1A05B4u, 0x1A05BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A05BCu;
label_1a05bc:
    // 0x1a05bc: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1a05bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a05c0:
    // 0x1a05c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a05c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a05c4:
    // 0x1a05c4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1a05c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a05c8:
    // 0x1a05c8: 0x8de20060  lw          $v0, 0x60($t7)
    ctx->pc = 0x1a05c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
label_1a05cc:
    // 0x1a05cc: 0x40f809  jalr        $v0
label_1a05d0:
    if (ctx->pc == 0x1A05D0u) {
        ctx->pc = 0x1A05D4u;
        goto label_1a05d4;
    }
    ctx->pc = 0x1A05CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A05D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A05CCu, 0x1A05D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A05D4u;
label_1a05d4:
    // 0x1a05d4: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x1a05d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_1a05d8:
    // 0x1a05d8: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x1a05d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_1a05dc:
    // 0x1a05dc: 0x11f20023  beq         $t7, $s2, . + 4 + (0x23 << 2)
label_1a05e0:
    if (ctx->pc == 0x1A05E0u) {
        ctx->pc = 0x1A05E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05DCu;
        // 0x1a05e0: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A05E4u;
        goto label_1a05e4;
    }
    ctx->pc = 0x1A05DCu;
    {
        const bool branch_taken_0x1a05dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        ctx->pc = 0x1A05E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05DCu;
        // 0x1a05e0: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a05dc) {
            ctx->pc = 0x1A066Cu;
            goto label_1a066c;
        }
    }
    ctx->pc = 0x1A05E4u;
label_1a05e4:
    // 0x1a05e4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x1a05e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1a05e8:
    // 0x1a05e8: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x1a05e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_1a05ec:
    // 0x1a05ec: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1a05ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1a05f0:
    // 0x1a05f0: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x1a05f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_1a05f4:
    // 0x1a05f4: 0xc06f75c  jal         func_1BDD70
label_1a05f8:
    if (ctx->pc == 0x1A05F8u) {
        ctx->pc = 0x1A05F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05F4u;
        // 0x1a05f8: 0x8de40008  lw          $a0, 0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A05FCu;
        goto label_1a05fc;
    }
    ctx->pc = 0x1A05F4u;
    SET_GPR_U32(ctx, 31, 0x1A05FCu);
    ctx->pc = 0x1A05F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A05F4u;
    // 0x1a05f8: 0x8de40008  lw          $a0, 0x8($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDD70u, 0x1A05F4u, 0x1A05FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A05FCu;
label_1a05fc:
    // 0x1a05fc: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_1a0600:
    if (ctx->pc == 0x1A0600u) {
        ctx->pc = 0x1A0600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05FCu;
        // 0x1a0600: 0x8fb00010  lw          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0604u;
        goto label_1a0604;
    }
    ctx->pc = 0x1A05FCu;
    {
        const bool branch_taken_0x1a05fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A05FCu;
        // 0x1a0600: 0x8fb00010  lw          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a05fc) {
            ctx->pc = 0x1A066Cu;
            goto label_1a066c;
        }
    }
    ctx->pc = 0x1A0604u;
label_1a0604:
    // 0x1a0604: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x1a0604u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1a0608:
    // 0x1a0608: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x1a0608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
label_1a060c:
    // 0x1a060c: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x1a060cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
label_1a0610:
    // 0x1a0610: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1a0610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1a0614:
    // 0x1a0614: 0x160e0024  bne         $s0, $t6, . + 4 + (0x24 << 2)
label_1a0618:
    if (ctx->pc == 0x1A0618u) {
        ctx->pc = 0x1A0618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0614u;
        // 0x1a0618: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A061Cu;
        goto label_1a061c;
    }
    ctx->pc = 0x1A0614u;
    {
        const bool branch_taken_0x1a0614 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 14));
        ctx->pc = 0x1A0618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0614u;
        // 0x1a0618: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0614) {
            ctx->pc = 0x1A06A8u;
            goto label_1a06a8;
        }
    }
    ctx->pc = 0x1A061Cu;
label_1a061c:
    // 0x1a061c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1a061cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1a0620:
    // 0x1a0620: 0xadd20000  sw          $s2, 0x0($t6)
    ctx->pc = 0x1a0620u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 18));
label_1a0624:
    // 0x1a0624: 0xae4e0004  sw          $t6, 0x4($s2)
    ctx->pc = 0x1a0624u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 14));
label_1a0628:
    // 0x1a0628: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x1a0628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_1a062c:
    // 0x1a062c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1a062cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1a0630:
    // 0x1a0630: 0xae4f000c  sw          $t7, 0xC($s2)
    ctx->pc = 0x1a0630u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 15));
label_1a0634:
    // 0x1a0634: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x1a0634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1a0638:
    // 0x1a0638: 0x55e00018  bnel        $t7, $zero, . + 4 + (0x18 << 2)
label_1a063c:
    if (ctx->pc == 0x1A063Cu) {
        ctx->pc = 0x1A063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0638u;
        // 0x1a063c: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0640u;
        goto label_1a0640;
    }
    ctx->pc = 0x1A0638u;
    {
        const bool branch_taken_0x1a0638 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0638) {
            ctx->pc = 0x1A063Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0638u;
            // 0x1a063c: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A069Cu;
            goto label_1a069c;
        }
    }
    ctx->pc = 0x1A0640u;
label_1a0640:
    // 0x1a0640: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x1a0640u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_1a0644:
    // 0x1a0644: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1a0644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_1a0648:
    // 0x1a0648: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x1a0648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_1a064c:
    // 0x1a064c: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x1a064cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_1a0650:
    // 0x1a0650: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x1a0650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1a0654:
    // 0x1a0654: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x1a0654u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1a0658:
    // 0x1a0658: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1a0658u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1a065c:
    // 0x1a065c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1a065cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1a0660:
    // 0x1a0660: 0xae2f000c  sw          $t7, 0xC($s1)
    ctx->pc = 0x1a0660u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
label_1a0664:
    // 0x1a0664: 0x15aeffdf  bne         $t5, $t6, . + 4 + (-0x21 << 2)
label_1a0668:
    if (ctx->pc == 0x1A0668u) {
        ctx->pc = 0x1A0668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0664u;
        // 0x1a0668: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A066Cu;
        goto label_1a066c;
    }
    ctx->pc = 0x1A0664u;
    {
        const bool branch_taken_0x1a0664 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1A0668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0664u;
        // 0x1a0668: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0664) {
            ctx->pc = 0x1A05E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a05e4;
        }
    }
    ctx->pc = 0x1A066Cu;
label_1a066c:
    // 0x1a066c: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x1a066cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1a0670:
    // 0x1a0670: 0x8de2005c  lw          $v0, 0x5C($t7)
    ctx->pc = 0x1a0670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 92)));
label_1a0674:
    // 0x1a0674: 0x40f809  jalr        $v0
label_1a0678:
    if (ctx->pc == 0x1A0678u) {
        ctx->pc = 0x1A0678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0674u;
        // 0x1a0678: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A067Cu;
        goto label_1a067c;
    }
    ctx->pc = 0x1A0674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A067Cu);
        ctx->pc = 0x1A0678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0674u;
        // 0x1a0678: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0674u, 0x1A067Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A067Cu;
label_1a067c:
    // 0x1a067c: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x1a067cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1a0680:
    // 0x1a0680: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x1a0680u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1a0684:
    // 0x1a0684: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1a0684u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1a0688:
    // 0x1a0688: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x1a0688u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_1a068c:
    // 0x1a068c: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x1a068cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1a0690:
    // 0x1a0690: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x1a0690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_1a0694:
    // 0x1a0694: 0x3e00008  jr          $ra
label_1a0698:
    if (ctx->pc == 0x1A0698u) {
        ctx->pc = 0x1A0698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0694u;
        // 0x1a0698: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A069Cu;
        goto label_1a069c;
    }
    ctx->pc = 0x1A0694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0694u;
        // 0x1a0698: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A069Cu;
label_1a069c:
    // 0x1a069c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1a069cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1a06a0:
    // 0x1a06a0: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_1a06a4:
    if (ctx->pc == 0x1A06A4u) {
        ctx->pc = 0x1A06A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06A0u;
        // 0x1a06a4: 0xadf00004  sw          $s0, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A06A8u;
        goto label_1a06a8;
    }
    ctx->pc = 0x1A06A0u;
    {
        const bool branch_taken_0x1a06a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A06A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06A0u;
        // 0x1a06a4: 0xadf00004  sw          $s0, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06a0) {
            ctx->pc = 0x1A0648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0648;
        }
    }
    ctx->pc = 0x1A06A8u;
label_1a06a8:
    // 0x1a06a8: 0x8e6f0014  lw          $t7, 0x14($s3)
    ctx->pc = 0x1a06a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_1a06ac:
    // 0x1a06ac: 0x560f0005  bnel        $s0, $t7, . + 4 + (0x5 << 2)
label_1a06b0:
    if (ctx->pc == 0x1A06B0u) {
        ctx->pc = 0x1A06B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06ACu;
        // 0x1a06b0: 0x8e0d0000  lw          $t5, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A06B4u;
        goto label_1a06b4;
    }
    ctx->pc = 0x1A06ACu;
    {
        const bool branch_taken_0x1a06ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x1a06ac) {
            ctx->pc = 0x1A06B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A06ACu;
            // 0x1a06b0: 0x8e0d0000  lw          $t5, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A06C4u;
            goto label_1a06c4;
        }
    }
    ctx->pc = 0x1A06B4u;
label_1a06b4:
    // 0x1a06b4: 0xc092ed6  jal         func_24BB58
label_1a06b8:
    if (ctx->pc == 0x1A06B8u) {
        ctx->pc = 0x1A06B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06B4u;
        // 0x1a06b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A06BCu;
        goto label_1a06bc;
    }
    ctx->pc = 0x1A06B4u;
    SET_GPR_U32(ctx, 31, 0x1A06BCu);
    ctx->pc = 0x1A06B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A06B4u;
    // 0x1a06b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BB58u, 0x1A06B4u, 0x1A06BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A06BCu;
label_1a06bc:
    // 0x1a06bc: 0x1000ffde  b           . + 4 + (-0x22 << 2)
label_1a06c0:
    if (ctx->pc == 0x1A06C0u) {
        ctx->pc = 0x1A06C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06BCu;
        // 0x1a06c0: 0x8e2f000c  lw          $t7, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A06C4u;
        goto label_1a06c4;
    }
    ctx->pc = 0x1A06BCu;
    {
        const bool branch_taken_0x1a06bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A06C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06BCu;
        // 0x1a06c0: 0x8e2f000c  lw          $t7, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06bc) {
            ctx->pc = 0x1A0638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0638;
        }
    }
    ctx->pc = 0x1A06C4u;
label_1a06c4:
    // 0x1a06c4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1a06c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1a06c8:
    // 0x1a06c8: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1a06c8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
label_1a06cc:
    // 0x1a06cc: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1a06ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1a06d0:
    // 0x1a06d0: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_1a06d4:
    if (ctx->pc == 0x1A06D4u) {
        ctx->pc = 0x1A06D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06D0u;
        // 0x1a06d4: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A06D8u;
        goto label_fallthrough_0x1a06d0;
    }
    ctx->pc = 0x1A06D0u;
    {
        const bool branch_taken_0x1a06d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A06D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A06D0u;
        // 0x1a06d4: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a06d0) {
            ctx->pc = 0x1A0628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0628;
        }
    }
label_fallthrough_0x1a06d0:
    ctx->pc = 0x1A06D8u;
}
