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

// Function: sub_001B34E0
// Address: 0x1b34e0 - 0x1b3598
void sub_001B34E0_0x1b34e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B34E0_0x1b34e0");
#endif

    switch (ctx->pc) {
        case 0x1b34e0u: goto label_1b34e0;
        case 0x1b34e4u: goto label_1b34e4;
        case 0x1b34e8u: goto label_1b34e8;
        case 0x1b34ecu: goto label_1b34ec;
        case 0x1b34f0u: goto label_1b34f0;
        case 0x1b34f4u: goto label_1b34f4;
        case 0x1b34f8u: goto label_1b34f8;
        case 0x1b34fcu: goto label_1b34fc;
        case 0x1b3500u: goto label_1b3500;
        case 0x1b3504u: goto label_1b3504;
        case 0x1b3508u: goto label_1b3508;
        case 0x1b350cu: goto label_1b350c;
        case 0x1b3510u: goto label_1b3510;
        case 0x1b3514u: goto label_1b3514;
        case 0x1b3518u: goto label_1b3518;
        case 0x1b351cu: goto label_1b351c;
        case 0x1b3520u: goto label_1b3520;
        case 0x1b3524u: goto label_1b3524;
        case 0x1b3528u: goto label_1b3528;
        case 0x1b352cu: goto label_1b352c;
        case 0x1b3530u: goto label_1b3530;
        case 0x1b3534u: goto label_1b3534;
        case 0x1b3538u: goto label_1b3538;
        case 0x1b353cu: goto label_1b353c;
        case 0x1b3540u: goto label_1b3540;
        case 0x1b3544u: goto label_1b3544;
        case 0x1b3548u: goto label_1b3548;
        case 0x1b354cu: goto label_1b354c;
        case 0x1b3550u: goto label_1b3550;
        case 0x1b3554u: goto label_1b3554;
        case 0x1b3558u: goto label_1b3558;
        case 0x1b355cu: goto label_1b355c;
        case 0x1b3560u: goto label_1b3560;
        case 0x1b3564u: goto label_1b3564;
        case 0x1b3568u: goto label_1b3568;
        case 0x1b356cu: goto label_1b356c;
        case 0x1b3570u: goto label_1b3570;
        case 0x1b3574u: goto label_1b3574;
        case 0x1b3578u: goto label_1b3578;
        case 0x1b357cu: goto label_1b357c;
        case 0x1b3580u: goto label_1b3580;
        case 0x1b3584u: goto label_1b3584;
        case 0x1b3588u: goto label_1b3588;
        case 0x1b358cu: goto label_1b358c;
        case 0x1b3590u: goto label_1b3590;
        case 0x1b3594u: goto label_1b3594;
        default: break;
    }

    ctx->pc = 0x1b34e0u;

label_1b34e0:
    // 0x1b34e0: 0xc4a1002c  lwc1        $f1, 0x2C($a1)
    ctx->pc = 0x1b34e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1b34e4:
    // 0x1b34e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b34e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b34e8:
    // 0x1b34e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b34e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1b34ec:
    // 0x1b34ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b34ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b34f0:
    // 0x1b34f0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1b34f0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1b34f4:
    // 0x1b34f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b34f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1b34f8:
    // 0x1b34f8: 0x45000024  bc1f        . + 4 + (0x24 << 2)
label_1b34fc:
    if (ctx->pc == 0x1B34FCu) {
        ctx->pc = 0x1B34FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B34F8u;
        // 0x1b34fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3500u;
        goto label_1b3500;
    }
    ctx->pc = 0x1B34F8u;
    {
        const bool branch_taken_0x1b34f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B34FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B34F8u;
        // 0x1b34fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b34f8) {
            ctx->pc = 0x1B358Cu;
            goto label_1b358c;
        }
    }
    ctx->pc = 0x1B3500u;
label_1b3500:
    // 0x1b3500: 0xac8003f0  sw          $zero, 0x3F0($a0)
    ctx->pc = 0x1b3500u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1008), GPR_U32(ctx, 0));
label_1b3504:
    // 0x1b3504: 0x260f0040  addiu       $t7, $s0, 0x40
    ctx->pc = 0x1b3504u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_1b3508:
    // 0x1b3508: 0xd8b80000  lqc2        $vf24, 0x0($a1)
    ctx->pc = 0x1b3508u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_1b350c:
    // 0x1b350c: 0xd8b90010  lqc2        $vf25, 0x10($a1)
    ctx->pc = 0x1b350cu;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
label_1b3510:
    // 0x1b3510: 0xd8ba0020  lqc2        $vf26, 0x20($a1)
    ctx->pc = 0x1b3510u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
label_1b3514:
    // 0x1b3514: 0xd8bb0030  lqc2        $vf27, 0x30($a1)
    ctx->pc = 0x1b3514u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
label_1b3518:
    // 0x1b3518: 0xf9f80000  sqc2        $vf24, 0x0($t7)
    ctx->pc = 0x1b3518u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[24]));
label_1b351c:
    // 0x1b351c: 0xf9f90010  sqc2        $vf25, 0x10($t7)
    ctx->pc = 0x1b351cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), _mm_castps_si128(ctx->vu0_vf[25]));
label_1b3520:
    // 0x1b3520: 0xf9fa0020  sqc2        $vf26, 0x20($t7)
    ctx->pc = 0x1b3520u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), _mm_castps_si128(ctx->vu0_vf[26]));
label_1b3524:
    // 0x1b3524: 0xf9fb0030  sqc2        $vf27, 0x30($t7)
    ctx->pc = 0x1b3524u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 48), _mm_castps_si128(ctx->vu0_vf[27]));
label_1b3528:
    // 0x1b3528: 0xc06ca68  jal         func_1B29A0
label_1b352c:
    if (ctx->pc == 0x1B352Cu) {
        ctx->pc = 0x1B352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3528u;
        // 0x1b352c: 0x26040100  addiu       $a0, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3530u;
        goto label_1b3530;
    }
    ctx->pc = 0x1B3528u;
    SET_GPR_U32(ctx, 31, 0x1B3530u);
    ctx->pc = 0x1B352Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3528u;
    // 0x1b352c: 0x26040100  addiu       $a0, $s0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B29A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29A0u, 0x1B3528u, 0x1B3530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3530u;
label_1b3530:
    // 0x1b3530: 0xc06ca8a  jal         func_1B2A28
label_1b3534:
    if (ctx->pc == 0x1B3534u) {
        ctx->pc = 0x1B3534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3530u;
        // 0x1b3534: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3538u;
        goto label_1b3538;
    }
    ctx->pc = 0x1B3530u;
    SET_GPR_U32(ctx, 31, 0x1B3538u);
    ctx->pc = 0x1B3534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3530u;
    // 0x1b3534: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A28u, 0x1B3530u, 0x1B3538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3538u;
label_1b3538:
    // 0x1b3538: 0xc06caa6  jal         func_1B2A98
label_1b353c:
    if (ctx->pc == 0x1B353Cu) {
        ctx->pc = 0x1B353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3538u;
        // 0x1b353c: 0x26040180  addiu       $a0, $s0, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3540u;
        goto label_1b3540;
    }
    ctx->pc = 0x1B3538u;
    SET_GPR_U32(ctx, 31, 0x1B3540u);
    ctx->pc = 0x1B353Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3538u;
    // 0x1b353c: 0x26040180  addiu       $a0, $s0, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A98u, 0x1B3538u, 0x1B3540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3540u;
label_1b3540:
    // 0x1b3540: 0xc06cad0  jal         func_1B2B40
label_1b3544:
    if (ctx->pc == 0x1B3544u) {
        ctx->pc = 0x1B3544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3540u;
        // 0x1b3544: 0x260401c0  addiu       $a0, $s0, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3548u;
        goto label_1b3548;
    }
    ctx->pc = 0x1B3540u;
    SET_GPR_U32(ctx, 31, 0x1B3548u);
    ctx->pc = 0x1B3544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3540u;
    // 0x1b3544: 0x260401c0  addiu       $a0, $s0, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2B40u, 0x1B3540u, 0x1B3548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3548u;
label_1b3548:
    // 0x1b3548: 0xc06cb72  jal         func_1B2DC8
label_1b354c:
    if (ctx->pc == 0x1B354Cu) {
        ctx->pc = 0x1B354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3548u;
        // 0x1b354c: 0x260402c0  addiu       $a0, $s0, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3550u;
        goto label_1b3550;
    }
    ctx->pc = 0x1B3548u;
    SET_GPR_U32(ctx, 31, 0x1B3550u);
    ctx->pc = 0x1B354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3548u;
    // 0x1b354c: 0x260402c0  addiu       $a0, $s0, 0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2DC8u, 0x1B3548u, 0x1B3550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3550u;
label_1b3550:
    // 0x1b3550: 0xc06cb9e  jal         func_1B2E78
label_1b3554:
    if (ctx->pc == 0x1B3554u) {
        ctx->pc = 0x1B3554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3550u;
        // 0x1b3554: 0x26040340  addiu       $a0, $s0, 0x340 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 832));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3558u;
        goto label_1b3558;
    }
    ctx->pc = 0x1B3550u;
    SET_GPR_U32(ctx, 31, 0x1B3558u);
    ctx->pc = 0x1B3554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3550u;
    // 0x1b3554: 0x26040340  addiu       $a0, $s0, 0x340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2E78u, 0x1B3550u, 0x1B3558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3558u;
label_1b3558:
    // 0x1b3558: 0xc06cc9c  jal         func_1B3270
label_1b355c:
    if (ctx->pc == 0x1B355Cu) {
        ctx->pc = 0x1B355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3558u;
        // 0x1b355c: 0x260403c0  addiu       $a0, $s0, 0x3C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3560u;
        goto label_1b3560;
    }
    ctx->pc = 0x1B3558u;
    SET_GPR_U32(ctx, 31, 0x1B3560u);
    ctx->pc = 0x1B355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3558u;
    // 0x1b355c: 0x260403c0  addiu       $a0, $s0, 0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3270u, 0x1B3558u, 0x1B3560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3560u;
label_1b3560:
    // 0x1b3560: 0xc06ccf2  jal         func_1B33C8
label_1b3564:
    if (ctx->pc == 0x1B3564u) {
        ctx->pc = 0x1B3564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3560u;
        // 0x1b3564: 0x260403e0  addiu       $a0, $s0, 0x3E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 992));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3568u;
        goto label_1b3568;
    }
    ctx->pc = 0x1B3560u;
    SET_GPR_U32(ctx, 31, 0x1B3568u);
    ctx->pc = 0x1B3564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3560u;
    // 0x1b3564: 0x260403e0  addiu       $a0, $s0, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B33C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B33C8u, 0x1B3560u, 0x1B3568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3568u;
label_1b3568:
    // 0x1b3568: 0x8e0403f8  lw          $a0, 0x3F8($s0)
    ctx->pc = 0x1b3568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1016)));
label_1b356c:
    // 0x1b356c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b356cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b3570:
    // 0x1b3570: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1b3570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1b3574:
    // 0x1b3574: 0x40f809  jalr        $v0
label_1b3578:
    if (ctx->pc == 0x1B3578u) {
        ctx->pc = 0x1B357Cu;
        goto label_1b357c;
    }
    ctx->pc = 0x1B3574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B357Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3574u, 0x1B357Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B357Cu;
label_1b357c:
    // 0x1b357c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b357cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b3580:
    // 0x1b3580: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b3580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b3584:
    // 0x1b3584: 0x3e00008  jr          $ra
label_1b3588:
    if (ctx->pc == 0x1B3588u) {
        ctx->pc = 0x1B3588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3584u;
        // 0x1b3588: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B358Cu;
        goto label_1b358c;
    }
    ctx->pc = 0x1B3584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3584u;
        // 0x1b3588: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B358Cu;
label_1b358c:
    // 0x1b358c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b358cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b3590:
    // 0x1b3590: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_1b3594:
    if (ctx->pc == 0x1B3594u) {
        ctx->pc = 0x1B3594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3590u;
        // 0x1b3594: 0xac8f03f0  sw          $t7, 0x3F0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 1008), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3598u;
        goto label_fallthrough_0x1b3590;
    }
    ctx->pc = 0x1B3590u;
    {
        const bool branch_taken_0x1b3590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3590u;
        // 0x1b3594: 0xac8f03f0  sw          $t7, 0x3F0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 1008), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3590) {
            ctx->pc = 0x1B3504u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3504;
        }
    }
label_fallthrough_0x1b3590:
    ctx->pc = 0x1B3598u;
}
