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

// Function: sub_001A34B8
// Address: 0x1a34b8 - 0x1a3600
void sub_001A34B8_0x1a34b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A34B8_0x1a34b8");
#endif

    switch (ctx->pc) {
        case 0x1a34b8u: goto label_1a34b8;
        case 0x1a34bcu: goto label_1a34bc;
        case 0x1a34c0u: goto label_1a34c0;
        case 0x1a34c4u: goto label_1a34c4;
        case 0x1a34c8u: goto label_1a34c8;
        case 0x1a34ccu: goto label_1a34cc;
        case 0x1a34d0u: goto label_1a34d0;
        case 0x1a34d4u: goto label_1a34d4;
        case 0x1a34d8u: goto label_1a34d8;
        case 0x1a34dcu: goto label_1a34dc;
        case 0x1a34e0u: goto label_1a34e0;
        case 0x1a34e4u: goto label_1a34e4;
        case 0x1a34e8u: goto label_1a34e8;
        case 0x1a34ecu: goto label_1a34ec;
        case 0x1a34f0u: goto label_1a34f0;
        case 0x1a34f4u: goto label_1a34f4;
        case 0x1a34f8u: goto label_1a34f8;
        case 0x1a34fcu: goto label_1a34fc;
        case 0x1a3500u: goto label_1a3500;
        case 0x1a3504u: goto label_1a3504;
        case 0x1a3508u: goto label_1a3508;
        case 0x1a350cu: goto label_1a350c;
        case 0x1a3510u: goto label_1a3510;
        case 0x1a3514u: goto label_1a3514;
        case 0x1a3518u: goto label_1a3518;
        case 0x1a351cu: goto label_1a351c;
        case 0x1a3520u: goto label_1a3520;
        case 0x1a3524u: goto label_1a3524;
        case 0x1a3528u: goto label_1a3528;
        case 0x1a352cu: goto label_1a352c;
        case 0x1a3530u: goto label_1a3530;
        case 0x1a3534u: goto label_1a3534;
        case 0x1a3538u: goto label_1a3538;
        case 0x1a353cu: goto label_1a353c;
        case 0x1a3540u: goto label_1a3540;
        case 0x1a3544u: goto label_1a3544;
        case 0x1a3548u: goto label_1a3548;
        case 0x1a354cu: goto label_1a354c;
        case 0x1a3550u: goto label_1a3550;
        case 0x1a3554u: goto label_1a3554;
        case 0x1a3558u: goto label_1a3558;
        case 0x1a355cu: goto label_1a355c;
        case 0x1a3560u: goto label_1a3560;
        case 0x1a3564u: goto label_1a3564;
        case 0x1a3568u: goto label_1a3568;
        case 0x1a356cu: goto label_1a356c;
        case 0x1a3570u: goto label_1a3570;
        case 0x1a3574u: goto label_1a3574;
        case 0x1a3578u: goto label_1a3578;
        case 0x1a357cu: goto label_1a357c;
        case 0x1a3580u: goto label_1a3580;
        case 0x1a3584u: goto label_1a3584;
        case 0x1a3588u: goto label_1a3588;
        case 0x1a358cu: goto label_1a358c;
        case 0x1a3590u: goto label_1a3590;
        case 0x1a3594u: goto label_1a3594;
        case 0x1a3598u: goto label_1a3598;
        case 0x1a359cu: goto label_1a359c;
        case 0x1a35a0u: goto label_1a35a0;
        case 0x1a35a4u: goto label_1a35a4;
        case 0x1a35a8u: goto label_1a35a8;
        case 0x1a35acu: goto label_1a35ac;
        case 0x1a35b0u: goto label_1a35b0;
        case 0x1a35b4u: goto label_1a35b4;
        case 0x1a35b8u: goto label_1a35b8;
        case 0x1a35bcu: goto label_1a35bc;
        case 0x1a35c0u: goto label_1a35c0;
        case 0x1a35c4u: goto label_1a35c4;
        case 0x1a35c8u: goto label_1a35c8;
        case 0x1a35ccu: goto label_1a35cc;
        case 0x1a35d0u: goto label_1a35d0;
        case 0x1a35d4u: goto label_1a35d4;
        case 0x1a35d8u: goto label_1a35d8;
        case 0x1a35dcu: goto label_1a35dc;
        case 0x1a35e0u: goto label_1a35e0;
        case 0x1a35e4u: goto label_1a35e4;
        case 0x1a35e8u: goto label_1a35e8;
        case 0x1a35ecu: goto label_1a35ec;
        case 0x1a35f0u: goto label_1a35f0;
        case 0x1a35f4u: goto label_1a35f4;
        case 0x1a35f8u: goto label_1a35f8;
        case 0x1a35fcu: goto label_1a35fc;
        default: break;
    }

    ctx->pc = 0x1a34b8u;

label_1a34b8:
    // 0x1a34b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a34b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a34bc:
    // 0x1a34bc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1a34bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1a34c0:
    // 0x1a34c0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1a34c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1a34c4:
    // 0x1a34c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a34c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1a34c8:
    // 0x1a34c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a34c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a34cc:
    // 0x1a34cc: 0xc0660b2  jal         func_1982C8
label_1a34d0:
    if (ctx->pc == 0x1A34D0u) {
        ctx->pc = 0x1A34D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A34CCu;
        // 0x1a34d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A34D4u;
        goto label_1a34d4;
    }
    ctx->pc = 0x1A34CCu;
    SET_GPR_U32(ctx, 31, 0x1A34D4u);
    ctx->pc = 0x1A34D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A34CCu;
    // 0x1a34d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1A34CCu, 0x1A34D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A34D4u;
label_1a34d4:
    // 0x1a34d4: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1a34d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a34d8:
    // 0x1a34d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a34d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a34dc:
    // 0x1a34dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a34dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a34e0:
    // 0x1a34e0: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x1a34e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1a34e4:
    // 0x1a34e4: 0x40f809  jalr        $v0
label_1a34e8:
    if (ctx->pc == 0x1A34E8u) {
        ctx->pc = 0x1A34E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A34E4u;
        // 0x1a34e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A34ECu;
        goto label_1a34ec;
    }
    ctx->pc = 0x1A34E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A34ECu);
        ctx->pc = 0x1A34E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A34E4u;
        // 0x1a34e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A34E4u, 0x1A34ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A34ECu;
label_1a34ec:
    // 0x1a34ec: 0x240e0030  addiu       $t6, $zero, 0x30
    ctx->pc = 0x1a34ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1a34f0:
    // 0x1a34f0: 0x220782d  daddu       $t7, $s1, $zero
    ctx->pc = 0x1a34f0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a34f4:
    // 0x1a34f4: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x1a34f4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
label_1a34f8:
    // 0x1a34f8: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1a34f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_1a34fc:
    // 0x1a34fc: 0x0  nop
    ctx->pc = 0x1a34fcu;
    // NOP
label_1a3500:
    // 0x1a3500: 0x0  nop
    ctx->pc = 0x1a3500u;
    // NOP
label_1a3504:
    // 0x1a3504: 0x0  nop
    ctx->pc = 0x1a3504u;
    // NOP
label_1a3508:
    // 0x1a3508: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
label_1a350c:
    if (ctx->pc == 0x1A350Cu) {
        ctx->pc = 0x1A350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3508u;
        // 0x1a350c: 0x25ef0001  addiu       $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3510u;
        goto label_1a3510;
    }
    ctx->pc = 0x1A3508u;
    {
        const bool branch_taken_0x1a3508 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3508u;
        // 0x1a350c: 0x25ef0001  addiu       $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3508) {
            ctx->pc = 0x1A34F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a34f4;
        }
    }
    ctx->pc = 0x1A3510u;
label_1a3510:
    // 0x1a3510: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1a3510u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1a3514:
    // 0x1a3514: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1a3514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1a3518:
    // 0x1a3518: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1a3518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_1a351c:
    // 0x1a351c: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1a351cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_1a3520:
    // 0x1a3520: 0x25ac0010  addiu       $t4, $t5, 0x10
    ctx->pc = 0x1a3520u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
label_1a3524:
    // 0x1a3524: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x1a3524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_1a3528:
    // 0x1a3528: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x1a3528u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
label_1a352c:
    // 0x1a352c: 0x95af000a  lhu         $t7, 0xA($t5)
    ctx->pc = 0x1a352cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 10)));
label_1a3530:
    // 0x1a3530: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x1a3530u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_1a3534:
    // 0x1a3534: 0x95ae000c  lhu         $t6, 0xC($t5)
    ctx->pc = 0x1a3534u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 12)));
label_1a3538:
    // 0x1a3538: 0xae2e0008  sw          $t6, 0x8($s1)
    ctx->pc = 0x1a3538u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
label_1a353c:
    // 0x1a353c: 0x958f0018  lhu         $t7, 0x18($t4)
    ctx->pc = 0x1a353cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 24)));
label_1a3540:
    // 0x1a3540: 0xae2f000c  sw          $t7, 0xC($s1)
    ctx->pc = 0x1a3540u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
label_1a3544:
    // 0x1a3544: 0x95ae0008  lhu         $t6, 0x8($t5)
    ctx->pc = 0x1a3544u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 8)));
label_1a3548:
    // 0x1a3548: 0xc06db8e  jal         func_1B6E38
label_1a354c:
    if (ctx->pc == 0x1A354Cu) {
        ctx->pc = 0x1A354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3548u;
        // 0x1a354c: 0xae2e0010  sw          $t6, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3550u;
        goto label_1a3550;
    }
    ctx->pc = 0x1A3548u;
    SET_GPR_U32(ctx, 31, 0x1A3550u);
    ctx->pc = 0x1A354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3548u;
    // 0x1a354c: 0xae2e0010  sw          $t6, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E38u, 0x1A3548u, 0x1A3550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3550u;
label_1a3550:
    // 0x1a3550: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1a3554:
    if (ctx->pc == 0x1A3554u) {
        ctx->pc = 0x1A3554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3550u;
        // 0x1a3554: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3558u;
        goto label_1a3558;
    }
    ctx->pc = 0x1A3550u;
    {
        const bool branch_taken_0x1a3550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3550u;
        // 0x1a3554: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3550) {
            ctx->pc = 0x1A356Cu;
            goto label_1a356c;
        }
    }
    ctx->pc = 0x1A3558u;
label_1a3558:
    // 0x1a3558: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1a3558u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a355c:
    // 0x1a355c: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x1a355cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_1a3560:
    // 0x1a3560: 0x40f809  jalr        $v0
label_1a3564:
    if (ctx->pc == 0x1A3564u) {
        ctx->pc = 0x1A3568u;
        goto label_1a3568;
    }
    ctx->pc = 0x1A3560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A3568u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3560u, 0x1A3568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A3568u;
label_1a3568:
    // 0x1a3568: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x1a3568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_1a356c:
    // 0x1a356c: 0xc064eec  jal         func_193BB0
label_1a3570:
    if (ctx->pc == 0x1A3570u) {
        ctx->pc = 0x1A3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A356Cu;
        // 0x1a3570: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3574u;
        goto label_1a3574;
    }
    ctx->pc = 0x1A356Cu;
    SET_GPR_U32(ctx, 31, 0x1A3574u);
    ctx->pc = 0x1A3570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A356Cu;
    // 0x1a3570: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193BB0u, 0x1A356Cu, 0x1A3574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3574u;
label_1a3574:
    // 0x1a3574: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1a3574u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1a3578:
    // 0x1a3578: 0x244c0010  addiu       $t4, $v0, 0x10
    ctx->pc = 0x1a3578u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_1a357c:
    // 0x1a357c: 0x8c4f0004  lw          $t7, 0x4($v0)
    ctx->pc = 0x1a357cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1a3580:
    // 0x1a3580: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x1a3580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_1a3584:
    // 0x1a3584: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1a3584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1a3588:
    // 0x1a3588: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1a3588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_1a358c:
    // 0x1a358c: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x1a358cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
label_1a3590:
    // 0x1a3590: 0x95af000a  lhu         $t7, 0xA($t5)
    ctx->pc = 0x1a3590u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 10)));
label_1a3594:
    // 0x1a3594: 0xae2f001c  sw          $t7, 0x1C($s1)
    ctx->pc = 0x1a3594u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 15));
label_1a3598:
    // 0x1a3598: 0x95ae000c  lhu         $t6, 0xC($t5)
    ctx->pc = 0x1a3598u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 12)));
label_1a359c:
    // 0x1a359c: 0xae2e0020  sw          $t6, 0x20($s1)
    ctx->pc = 0x1a359cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 14));
label_1a35a0:
    // 0x1a35a0: 0x958f0018  lhu         $t7, 0x18($t4)
    ctx->pc = 0x1a35a0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 24)));
label_1a35a4:
    // 0x1a35a4: 0xae2f0024  sw          $t7, 0x24($s1)
    ctx->pc = 0x1a35a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 15));
label_1a35a8:
    // 0x1a35a8: 0x944e0008  lhu         $t6, 0x8($v0)
    ctx->pc = 0x1a35a8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_1a35ac:
    // 0x1a35ac: 0xc06db8e  jal         func_1B6E38
label_1a35b0:
    if (ctx->pc == 0x1A35B0u) {
        ctx->pc = 0x1A35B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A35ACu;
        // 0x1a35b0: 0xae2e0028  sw          $t6, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A35B4u;
        goto label_1a35b4;
    }
    ctx->pc = 0x1A35ACu;
    SET_GPR_U32(ctx, 31, 0x1A35B4u);
    ctx->pc = 0x1A35B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A35ACu;
    // 0x1a35b0: 0xae2e0028  sw          $t6, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E38u, 0x1A35ACu, 0x1A35B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A35B4u;
label_1a35b4:
    // 0x1a35b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1a35b8:
    if (ctx->pc == 0x1A35B8u) {
        ctx->pc = 0x1A35B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A35B4u;
        // 0x1a35b8: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A35BCu;
        goto label_1a35bc;
    }
    ctx->pc = 0x1A35B4u;
    {
        const bool branch_taken_0x1a35b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A35B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A35B4u;
        // 0x1a35b8: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a35b4) {
            ctx->pc = 0x1A35D0u;
            goto label_1a35d0;
        }
    }
    ctx->pc = 0x1A35BCu;
label_1a35bc:
    // 0x1a35bc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1a35bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a35c0:
    // 0x1a35c0: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x1a35c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_1a35c4:
    // 0x1a35c4: 0x40f809  jalr        $v0
label_1a35c8:
    if (ctx->pc == 0x1A35C8u) {
        ctx->pc = 0x1A35CCu;
        goto label_1a35cc;
    }
    ctx->pc = 0x1A35C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A35CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A35C4u, 0x1A35CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A35CCu;
label_1a35cc:
    // 0x1a35cc: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x1a35ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_1a35d0:
    // 0x1a35d0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1a35d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1a35d4:
    // 0x1a35d4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1a35d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a35d8:
    // 0x1a35d8: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1a35d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1a35dc:
    // 0x1a35dc: 0x40f809  jalr        $v0
label_1a35e0:
    if (ctx->pc == 0x1A35E0u) {
        ctx->pc = 0x1A35E4u;
        goto label_1a35e4;
    }
    ctx->pc = 0x1A35DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A35E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A35DCu, 0x1A35E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A35E4u;
label_1a35e4:
    // 0x1a35e4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1a35e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a35e8:
    // 0x1a35e8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1a35e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1a35ec:
    // 0x1a35ec: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1a35ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1a35f0:
    // 0x1a35f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a35f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1a35f4:
    // 0x1a35f4: 0x3e00008  jr          $ra
label_1a35f8:
    if (ctx->pc == 0x1A35F8u) {
        ctx->pc = 0x1A35F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A35F4u;
        // 0x1a35f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A35FCu;
        goto label_1a35fc;
    }
    ctx->pc = 0x1A35F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A35F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A35F4u;
        // 0x1a35f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A35F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A35FCu;
label_1a35fc:
    // 0x1a35fc: 0x0  nop
    ctx->pc = 0x1a35fcu;
    // NOP
    ctx->pc = 0x1a3600u;
}
