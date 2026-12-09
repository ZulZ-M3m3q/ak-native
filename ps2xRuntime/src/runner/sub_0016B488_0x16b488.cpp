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

// Function: sub_0016B488
// Address: 0x16b488 - 0x16b5b8
void sub_0016B488_0x16b488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B488_0x16b488");
#endif

    switch (ctx->pc) {
        case 0x16b488u: goto label_16b488;
        case 0x16b48cu: goto label_16b48c;
        case 0x16b490u: goto label_16b490;
        case 0x16b494u: goto label_16b494;
        case 0x16b498u: goto label_16b498;
        case 0x16b49cu: goto label_16b49c;
        case 0x16b4a0u: goto label_16b4a0;
        case 0x16b4a4u: goto label_16b4a4;
        case 0x16b4a8u: goto label_16b4a8;
        case 0x16b4acu: goto label_16b4ac;
        case 0x16b4b0u: goto label_16b4b0;
        case 0x16b4b4u: goto label_16b4b4;
        case 0x16b4b8u: goto label_16b4b8;
        case 0x16b4bcu: goto label_16b4bc;
        case 0x16b4c0u: goto label_16b4c0;
        case 0x16b4c4u: goto label_16b4c4;
        case 0x16b4c8u: goto label_16b4c8;
        case 0x16b4ccu: goto label_16b4cc;
        case 0x16b4d0u: goto label_16b4d0;
        case 0x16b4d4u: goto label_16b4d4;
        case 0x16b4d8u: goto label_16b4d8;
        case 0x16b4dcu: goto label_16b4dc;
        case 0x16b4e0u: goto label_16b4e0;
        case 0x16b4e4u: goto label_16b4e4;
        case 0x16b4e8u: goto label_16b4e8;
        case 0x16b4ecu: goto label_16b4ec;
        case 0x16b4f0u: goto label_16b4f0;
        case 0x16b4f4u: goto label_16b4f4;
        case 0x16b4f8u: goto label_16b4f8;
        case 0x16b4fcu: goto label_16b4fc;
        case 0x16b500u: goto label_16b500;
        case 0x16b504u: goto label_16b504;
        case 0x16b508u: goto label_16b508;
        case 0x16b50cu: goto label_16b50c;
        case 0x16b510u: goto label_16b510;
        case 0x16b514u: goto label_16b514;
        case 0x16b518u: goto label_16b518;
        case 0x16b51cu: goto label_16b51c;
        case 0x16b520u: goto label_16b520;
        case 0x16b524u: goto label_16b524;
        case 0x16b528u: goto label_16b528;
        case 0x16b52cu: goto label_16b52c;
        case 0x16b530u: goto label_16b530;
        case 0x16b534u: goto label_16b534;
        case 0x16b538u: goto label_16b538;
        case 0x16b53cu: goto label_16b53c;
        case 0x16b540u: goto label_16b540;
        case 0x16b544u: goto label_16b544;
        case 0x16b548u: goto label_16b548;
        case 0x16b54cu: goto label_16b54c;
        case 0x16b550u: goto label_16b550;
        case 0x16b554u: goto label_16b554;
        case 0x16b558u: goto label_16b558;
        case 0x16b55cu: goto label_16b55c;
        case 0x16b560u: goto label_16b560;
        case 0x16b564u: goto label_16b564;
        case 0x16b568u: goto label_16b568;
        case 0x16b56cu: goto label_16b56c;
        case 0x16b570u: goto label_16b570;
        case 0x16b574u: goto label_16b574;
        case 0x16b578u: goto label_16b578;
        case 0x16b57cu: goto label_16b57c;
        case 0x16b580u: goto label_16b580;
        case 0x16b584u: goto label_16b584;
        case 0x16b588u: goto label_16b588;
        case 0x16b58cu: goto label_16b58c;
        case 0x16b590u: goto label_16b590;
        case 0x16b594u: goto label_16b594;
        case 0x16b598u: goto label_16b598;
        case 0x16b59cu: goto label_16b59c;
        case 0x16b5a0u: goto label_16b5a0;
        case 0x16b5a4u: goto label_16b5a4;
        case 0x16b5a8u: goto label_16b5a8;
        case 0x16b5acu: goto label_16b5ac;
        case 0x16b5b0u: goto label_16b5b0;
        case 0x16b5b4u: goto label_16b5b4;
        default: break;
    }

    ctx->pc = 0x16b488u;

label_16b488:
    // 0x16b488: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16b488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16b48c:
    // 0x16b48c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16b490:
    // 0x16b490: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16b490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16b494:
    // 0x16b494: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16b494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16b498:
    // 0x16b498: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16b498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_16b49c:
    // 0x16b49c: 0x8c8500f4  lw          $a1, 0xF4($a0)
    ctx->pc = 0x16b49cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
label_16b4a0:
    // 0x16b4a0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_16b4a4:
    if (ctx->pc == 0x16B4A4u) {
        ctx->pc = 0x16B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B4A0u;
        // 0x16b4a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B4A8u;
        goto label_16b4a8;
    }
    ctx->pc = 0x16B4A0u;
    {
        const bool branch_taken_0x16b4a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B4A0u;
        // 0x16b4a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b4a0) {
            ctx->pc = 0x16B4BCu;
            goto label_16b4bc;
        }
    }
    ctx->pc = 0x16B4A8u;
label_16b4a8:
    // 0x16b4a8: 0x8c8400dc  lw          $a0, 0xDC($a0)
    ctx->pc = 0x16b4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
label_16b4ac:
    // 0x16b4ac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16b4acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16b4b0:
    // 0x16b4b0: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x16b4b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_16b4b4:
    // 0x16b4b4: 0x1e0f809  jalr        $t7
label_16b4b8:
    if (ctx->pc == 0x16B4B8u) {
        ctx->pc = 0x16B4BCu;
        goto label_16b4bc;
    }
    ctx->pc = 0x16B4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16B4BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B4B4u, 0x16B4BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B4BCu;
label_16b4bc:
    // 0x16b4bc: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x16b4bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_16b4c0:
    // 0x16b4c0: 0x240fff8c  addiu       $t7, $zero, -0x74
    ctx->pc = 0x16b4c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967180));
label_16b4c4:
    // 0x16b4c4: 0x122f000a  beq         $s1, $t7, . + 4 + (0xA << 2)
label_16b4c8:
    if (ctx->pc == 0x16B4C8u) {
        ctx->pc = 0x16B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B4C4u;
        // 0x16b4c8: 0x2612007c  addiu       $s2, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B4CCu;
        goto label_16b4cc;
    }
    ctx->pc = 0x16B4C4u;
    {
        const bool branch_taken_0x16b4c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x16B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B4C4u;
        // 0x16b4c8: 0x2612007c  addiu       $s2, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b4c4) {
            ctx->pc = 0x16B4F0u;
            goto label_16b4f0;
        }
    }
    ctx->pc = 0x16B4CCu;
label_16b4cc:
    // 0x16b4cc: 0x261000dc  addiu       $s0, $s0, 0xDC
    ctx->pc = 0x16b4ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
label_16b4d0:
    // 0x16b4d0: 0x12500007  beq         $s2, $s0, . + 4 + (0x7 << 2)
label_16b4d4:
    if (ctx->pc == 0x16B4D4u) {
        ctx->pc = 0x16B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B4D0u;
        // 0x16b4d4: 0x2610fff4  addiu       $s0, $s0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B4D8u;
        goto label_16b4d8;
    }
    ctx->pc = 0x16B4D0u;
    {
        const bool branch_taken_0x16b4d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x16B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B4D0u;
        // 0x16b4d4: 0x2610fff4  addiu       $s0, $s0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b4d0) {
            ctx->pc = 0x16B4F0u;
            goto label_16b4f0;
        }
    }
    ctx->pc = 0x16B4D8u;
label_16b4d8:
    // 0x16b4d8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x16b4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16b4dc:
    // 0x16b4dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16b4e0:
    // 0x16b4e0: 0xc0897a2  jal         func_225E88
label_16b4e4:
    if (ctx->pc == 0x16B4E4u) {
        ctx->pc = 0x16B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B4E0u;
        // 0x16b4e4: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B4E8u;
        goto label_16b4e8;
    }
    ctx->pc = 0x16B4E0u;
    SET_GPR_U32(ctx, 31, 0x16B4E8u);
    ctx->pc = 0x16B4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B4E0u;
    // 0x16b4e4: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225E88u, 0x16B4E0u, 0x16B4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B4E8u;
label_16b4e8:
    // 0x16b4e8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_16b4ec:
    if (ctx->pc == 0x16B4ECu) {
        ctx->pc = 0x16B4F0u;
        goto label_16b4f0;
    }
    ctx->pc = 0x16B4E8u;
    {
        const bool branch_taken_0x16b4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b4e8) {
            ctx->pc = 0x16B4D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b4d0;
        }
    }
    ctx->pc = 0x16B4F0u;
label_16b4f0:
    // 0x16b4f0: 0x26240068  addiu       $a0, $s1, 0x68
    ctx->pc = 0x16b4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
label_16b4f4:
    // 0x16b4f4: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x16b4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_16b4f8:
    // 0x16b4f8: 0xc0897ae  jal         func_225EB8
label_16b4fc:
    if (ctx->pc == 0x16B4FCu) {
        ctx->pc = 0x16B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B4F8u;
        // 0x16b4fc: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B500u;
        goto label_16b500;
    }
    ctx->pc = 0x16B4F8u;
    SET_GPR_U32(ctx, 31, 0x16B500u);
    ctx->pc = 0x16B4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B4F8u;
    // 0x16b4fc: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225EB8u, 0x16B4F8u, 0x16B500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B500u;
label_16b500:
    // 0x16b500: 0x2624005c  addiu       $a0, $s1, 0x5C
    ctx->pc = 0x16b500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
label_16b504:
    // 0x16b504: 0x8e25005c  lw          $a1, 0x5C($s1)
    ctx->pc = 0x16b504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_16b508:
    // 0x16b508: 0xc0897a2  jal         func_225E88
label_16b50c:
    if (ctx->pc == 0x16B50Cu) {
        ctx->pc = 0x16B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B508u;
        // 0x16b50c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B510u;
        goto label_16b510;
    }
    ctx->pc = 0x16B508u;
    SET_GPR_U32(ctx, 31, 0x16B510u);
    ctx->pc = 0x16B50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B508u;
    // 0x16b50c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225E88u, 0x16B508u, 0x16B510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B510u;
label_16b510:
    // 0x16b510: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x16b510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
label_16b514:
    // 0x16b514: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x16b514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_16b518:
    // 0x16b518: 0xc089796  jal         func_225E58
label_16b51c:
    if (ctx->pc == 0x16B51Cu) {
        ctx->pc = 0x16B51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B518u;
        // 0x16b51c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B520u;
        goto label_16b520;
    }
    ctx->pc = 0x16B518u;
    SET_GPR_U32(ctx, 31, 0x16B520u);
    ctx->pc = 0x16B51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B518u;
    // 0x16b51c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225E58u, 0x16B518u, 0x16B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B520u;
label_16b520:
    // 0x16b520: 0x26240044  addiu       $a0, $s1, 0x44
    ctx->pc = 0x16b520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
label_16b524:
    // 0x16b524: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x16b524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_16b528:
    // 0x16b528: 0xc08978a  jal         func_225E28
label_16b52c:
    if (ctx->pc == 0x16B52Cu) {
        ctx->pc = 0x16B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B528u;
        // 0x16b52c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B530u;
        goto label_16b530;
    }
    ctx->pc = 0x16B528u;
    SET_GPR_U32(ctx, 31, 0x16B530u);
    ctx->pc = 0x16B52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B528u;
    // 0x16b52c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225E28u, 0x16B528u, 0x16B530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B530u;
label_16b530:
    // 0x16b530: 0x26240038  addiu       $a0, $s1, 0x38
    ctx->pc = 0x16b530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_16b534:
    // 0x16b534: 0x8e250038  lw          $a1, 0x38($s1)
    ctx->pc = 0x16b534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_16b538:
    // 0x16b538: 0xc08977e  jal         func_225DF8
label_16b53c:
    if (ctx->pc == 0x16B53Cu) {
        ctx->pc = 0x16B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B538u;
        // 0x16b53c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B540u;
        goto label_16b540;
    }
    ctx->pc = 0x16B538u;
    SET_GPR_U32(ctx, 31, 0x16B540u);
    ctx->pc = 0x16B53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B538u;
    // 0x16b53c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225DF8u, 0x16B538u, 0x16B540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B540u;
label_16b540:
    // 0x16b540: 0x2624002c  addiu       $a0, $s1, 0x2C
    ctx->pc = 0x16b540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_16b544:
    // 0x16b544: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x16b544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_16b548:
    // 0x16b548: 0xc089772  jal         func_225DC8
label_16b54c:
    if (ctx->pc == 0x16B54Cu) {
        ctx->pc = 0x16B54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B548u;
        // 0x16b54c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B550u;
        goto label_16b550;
    }
    ctx->pc = 0x16B548u;
    SET_GPR_U32(ctx, 31, 0x16B550u);
    ctx->pc = 0x16B54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B548u;
    // 0x16b54c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225DC8u, 0x16B548u, 0x16B550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B550u;
label_16b550:
    // 0x16b550: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x16b550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_16b554:
    // 0x16b554: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x16b554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_16b558:
    // 0x16b558: 0xc089766  jal         func_225D98
label_16b55c:
    if (ctx->pc == 0x16B55Cu) {
        ctx->pc = 0x16B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B558u;
        // 0x16b55c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B560u;
        goto label_16b560;
    }
    ctx->pc = 0x16B558u;
    SET_GPR_U32(ctx, 31, 0x16B560u);
    ctx->pc = 0x16B55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B558u;
    // 0x16b55c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225D98u, 0x16B558u, 0x16B560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B560u;
label_16b560:
    // 0x16b560: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x16b560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_16b564:
    // 0x16b564: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x16b564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_16b568:
    // 0x16b568: 0xc08975a  jal         func_225D68
label_16b56c:
    if (ctx->pc == 0x16B56Cu) {
        ctx->pc = 0x16B56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B568u;
        // 0x16b56c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B570u;
        goto label_16b570;
    }
    ctx->pc = 0x16B568u;
    SET_GPR_U32(ctx, 31, 0x16B570u);
    ctx->pc = 0x16B56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B568u;
    // 0x16b56c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225D68u, 0x16B568u, 0x16B570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B570u;
label_16b570:
    // 0x16b570: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x16b570u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_16b574:
    // 0x16b574: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x16b574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16b578:
    // 0x16b578: 0x11e4000a  beq         $t7, $a0, . + 4 + (0xA << 2)
label_16b57c:
    if (ctx->pc == 0x16B57Cu) {
        ctx->pc = 0x16B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B578u;
        // 0x16b57c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B580u;
        goto label_16b580;
    }
    ctx->pc = 0x16B578u;
    {
        const bool branch_taken_0x16b578 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x16B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B578u;
        // 0x16b57c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b578) {
            ctx->pc = 0x16B5A4u;
            goto label_16b5a4;
        }
    }
    ctx->pc = 0x16B580u;
label_16b580:
    // 0x16b580: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x16b580u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
label_16b584:
    // 0x16b584: 0x0  nop
    ctx->pc = 0x16b584u;
    // NOP
label_16b588:
    // 0x16b588: 0x0  nop
    ctx->pc = 0x16b588u;
    // NOP
label_16b58c:
    // 0x16b58c: 0x0  nop
    ctx->pc = 0x16b58cu;
    // NOP
label_16b590:
    // 0x16b590: 0x0  nop
    ctx->pc = 0x16b590u;
    // NOP
label_16b594:
    // 0x16b594: 0x0  nop
    ctx->pc = 0x16b594u;
    // NOP
label_16b598:
    // 0x16b598: 0x55e4fffa  bnel        $t7, $a0, . + 4 + (-0x6 << 2)
label_16b59c:
    if (ctx->pc == 0x16B59Cu) {
        ctx->pc = 0x16B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B598u;
        // 0x16b59c: 0x25ef0040  addiu       $t7, $t7, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B5A0u;
        goto label_16b5a0;
    }
    ctx->pc = 0x16B598u;
    {
        const bool branch_taken_0x16b598 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 4));
        if (branch_taken_0x16b598) {
            ctx->pc = 0x16B59Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B598u;
            // 0x16b59c: 0x25ef0040  addiu       $t7, $t7, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16b584;
        }
    }
    ctx->pc = 0x16B5A0u;
label_16b5a0:
    // 0x16b5a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b5a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b5a4:
    // 0x16b5a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16b5a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16b5a8:
    // 0x16b5a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16b5a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16b5ac:
    // 0x16b5ac: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16b5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16b5b0:
    // 0x16b5b0: 0x3e00008  jr          $ra
label_16b5b4:
    if (ctx->pc == 0x16B5B4u) {
        ctx->pc = 0x16B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B5B0u;
        // 0x16b5b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B5B8u;
        goto label_fallthrough_0x16b5b0;
    }
    ctx->pc = 0x16B5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B5B0u;
        // 0x16b5b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16b5b0:
    ctx->pc = 0x16B5B8u;
}
