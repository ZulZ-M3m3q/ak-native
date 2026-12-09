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

// Function: sub_001E4490
// Address: 0x1e4490 - 0x1e4678
void sub_001E4490_0x1e4490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4490_0x1e4490");
#endif

    switch (ctx->pc) {
        case 0x1e44a8u: goto label_1e44a8;
        case 0x1e44b8u: goto label_1e44b8;
        case 0x1e44c8u: goto label_1e44c8;
        case 0x1e44d8u: goto label_1e44d8;
        case 0x1e44e8u: goto label_1e44e8;
        case 0x1e4518u: goto label_1e4518;
        case 0x1e4538u: goto label_1e4538;
        case 0x1e4548u: goto label_1e4548;
        case 0x1e4558u: goto label_1e4558;
        case 0x1e4568u: goto label_1e4568;
        case 0x1e4598u: goto label_1e4598;
        case 0x1e45c8u: goto label_1e45c8;
        case 0x1e45f8u: goto label_1e45f8;
        case 0x1e4608u: goto label_1e4608;
        case 0x1e4614u: goto label_1e4614;
        case 0x1e4624u: goto label_1e4624;
        case 0x1e4634u: goto label_1e4634;
        case 0x1e4640u: goto label_1e4640;
        case 0x1e464cu: goto label_1e464c;
        case 0x1e4658u: goto label_1e4658;
        case 0x1e4664u: goto label_1e4664;
        default: break;
    }

    ctx->pc = 0x1e4490u;

    // 0x1e4490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e4490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e4494: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1e4494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e4498: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e4498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e449c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e449cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e44a0: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E44A0u;
    SET_GPR_U32(ctx, 31, 0x1E44A8u);
    ctx->pc = 0x1E44A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E44A0u;
    // 0x1e44a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E44A0u, 0x1E44A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E44A8u;
label_1e44a8:
    // 0x1e44a8: 0xae020174  sw          $v0, 0x174($s0)
    ctx->pc = 0x1e44a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 2));
    // 0x1e44ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e44acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e44b0: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E44B0u;
    SET_GPR_U32(ctx, 31, 0x1E44B8u);
    ctx->pc = 0x1E44B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E44B0u;
    // 0x1e44b4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E44B0u, 0x1E44B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E44B8u;
label_1e44b8:
    // 0x1e44b8: 0xae020178  sw          $v0, 0x178($s0)
    ctx->pc = 0x1e44b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 376), GPR_U32(ctx, 2));
    // 0x1e44bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e44bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e44c0: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E44C0u;
    SET_GPR_U32(ctx, 31, 0x1E44C8u);
    ctx->pc = 0x1E44C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E44C0u;
    // 0x1e44c4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E44C0u, 0x1E44C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E44C8u;
label_1e44c8:
    // 0x1e44c8: 0xae02017c  sw          $v0, 0x17C($s0)
    ctx->pc = 0x1e44c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 2));
    // 0x1e44cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e44ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e44d0: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E44D0u;
    SET_GPR_U32(ctx, 31, 0x1E44D8u);
    ctx->pc = 0x1E44D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E44D0u;
    // 0x1e44d4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E44D0u, 0x1E44D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E44D8u;
label_1e44d8:
    // 0x1e44d8: 0xae020180  sw          $v0, 0x180($s0)
    ctx->pc = 0x1e44d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 384), GPR_U32(ctx, 2));
    // 0x1e44dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e44dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e44e0: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E44E0u;
    SET_GPR_U32(ctx, 31, 0x1E44E8u);
    ctx->pc = 0x1E44E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E44E0u;
    // 0x1e44e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E44E0u, 0x1E44E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E44E8u;
label_1e44e8:
    // 0x1e44e8: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x1e44e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x1e44ec: 0x3c06fffc  lui         $a2, 0xFFFC
    ctx->pc = 0x1e44ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65532 << 16));
    // 0x1e44f0: 0x34e72010  ori         $a3, $a3, 0x2010
    ctx->pc = 0x1e44f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)8208);
    // 0x1e44f4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1e44f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x1e44f8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1e44f8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x1e44fc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1e44fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1e4500: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4504: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1e4504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e4508: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x1e4508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x1e450c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1e450cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1e4510: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4510u;
    SET_GPR_U32(ctx, 31, 0x1E4518u);
    ctx->pc = 0x1E4514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4510u;
    // 0x1e4514: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4510u, 0x1E4518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4518u;
label_1e4518:
    // 0x1e4518: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e4518u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e451c: 0x8e0200e8  lw          $v0, 0xE8($s0)
    ctx->pc = 0x1e451cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x1e4520: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E4520u;
    {
        const bool branch_taken_0x1e4520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4520u;
        // 0x1e4524: 0xae030184  sw          $v1, 0x184($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4520) {
            ctx->pc = 0x1E452Cu;
            goto label_1e452c;
        }
    }
    ctx->pc = 0x1E4528u;
    // 0x1e4528: 0xae0300e8  sw          $v1, 0xE8($s0)
    ctx->pc = 0x1e4528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 3));
label_1e452c:
    // 0x1e452c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e452cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4530: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4530u;
    SET_GPR_U32(ctx, 31, 0x1E4538u);
    ctx->pc = 0x1E4534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4530u;
    // 0x1e4534: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4530u, 0x1E4538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4538u;
label_1e4538:
    // 0x1e4538: 0xae020188  sw          $v0, 0x188($s0)
    ctx->pc = 0x1e4538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 392), GPR_U32(ctx, 2));
    // 0x1e453c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e453cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4540: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4540u;
    SET_GPR_U32(ctx, 31, 0x1E4548u);
    ctx->pc = 0x1E4544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4540u;
    // 0x1e4544: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4540u, 0x1E4548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4548u;
label_1e4548:
    // 0x1e4548: 0xae02018c  sw          $v0, 0x18C($s0)
    ctx->pc = 0x1e4548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 396), GPR_U32(ctx, 2));
    // 0x1e454c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e454cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4550: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4550u;
    SET_GPR_U32(ctx, 31, 0x1E4558u);
    ctx->pc = 0x1E4554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4550u;
    // 0x1e4554: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4550u, 0x1E4558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4558u;
label_1e4558:
    // 0x1e4558: 0xae020190  sw          $v0, 0x190($s0)
    ctx->pc = 0x1e4558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 400), GPR_U32(ctx, 2));
    // 0x1e455c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e455cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4560: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4560u;
    SET_GPR_U32(ctx, 31, 0x1E4568u);
    ctx->pc = 0x1E4564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4560u;
    // 0x1e4564: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4560u, 0x1E4568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4568u;
label_1e4568:
    // 0x1e4568: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x1e4568u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x1e456c: 0x8cc62010  lw          $a2, 0x2010($a2)
    ctx->pc = 0x1e456cu;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x1e4570: 0x3c03ffbf  lui         $v1, 0xFFBF
    ctx->pc = 0x1e4570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65471 << 16));
    // 0x1e4574: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e4574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e4578: 0x21580  sll         $v0, $v0, 22
    ctx->pc = 0x1e4578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 22));
    // 0x1e457c: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x1e457cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1e4580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4584: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x1e4584u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x1e4588: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e4588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e458c: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x1e458cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x1e4590: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4590u;
    SET_GPR_U32(ctx, 31, 0x1E4598u);
    ctx->pc = 0x1E4594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4590u;
    // 0x1e4594: 0xac262010  sw          $a2, 0x2010($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 8208), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4590u, 0x1E4598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4598u;
label_1e4598:
    // 0x1e4598: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x1e4598u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x1e459c: 0x8cc62010  lw          $a2, 0x2010($a2)
    ctx->pc = 0x1e459cu;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x1e45a0: 0x3c03ffdf  lui         $v1, 0xFFDF
    ctx->pc = 0x1e45a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65503 << 16));
    // 0x1e45a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e45a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e45a8: 0x21540  sll         $v0, $v0, 21
    ctx->pc = 0x1e45a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 21));
    // 0x1e45ac: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x1e45acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1e45b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e45b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e45b4: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x1e45b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x1e45b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e45b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e45bc: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x1e45bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x1e45c0: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E45C0u;
    SET_GPR_U32(ctx, 31, 0x1E45C8u);
    ctx->pc = 0x1E45C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E45C0u;
    // 0x1e45c4: 0xac262010  sw          $a2, 0x2010($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 8208), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E45C0u, 0x1E45C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E45C8u;
label_1e45c8:
    // 0x1e45c8: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x1e45c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x1e45cc: 0x8cc62010  lw          $a2, 0x2010($a2)
    ctx->pc = 0x1e45ccu;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x1e45d0: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x1e45d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x1e45d4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e45d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e45d8: 0x21500  sll         $v0, $v0, 20
    ctx->pc = 0x1e45d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
    // 0x1e45dc: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x1e45dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1e45e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e45e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e45e4: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x1e45e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x1e45e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e45e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e45ec: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x1e45ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x1e45f0: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E45F0u;
    SET_GPR_U32(ctx, 31, 0x1E45F8u);
    ctx->pc = 0x1E45F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E45F0u;
    // 0x1e45f4: 0xac262010  sw          $a2, 0x2010($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 8208), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E45F0u, 0x1E45F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E45F8u;
label_1e45f8:
    // 0x1e45f8: 0xae020194  sw          $v0, 0x194($s0)
    ctx->pc = 0x1e45f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 404), GPR_U32(ctx, 2));
    // 0x1e45fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e45fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4600: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4600u;
    SET_GPR_U32(ctx, 31, 0x1E4608u);
    ctx->pc = 0x1E4604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4600u;
    // 0x1e4604: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4600u, 0x1E4608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4608u;
label_1e4608:
    // 0x1e4608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e460c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E460Cu;
    SET_GPR_U32(ctx, 31, 0x1E4614u);
    ctx->pc = 0x1E4610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E460Cu;
    // 0x1e4610: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E460Cu, 0x1E4614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4614u;
label_1e4614:
    // 0x1e4614: 0xae020198  sw          $v0, 0x198($s0)
    ctx->pc = 0x1e4614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 408), GPR_U32(ctx, 2));
    // 0x1e4618: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e461c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E461Cu;
    SET_GPR_U32(ctx, 31, 0x1E4624u);
    ctx->pc = 0x1E4620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E461Cu;
    // 0x1e4620: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E461Cu, 0x1E4624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4624u;
label_1e4624:
    // 0x1e4624: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E4624u;
    {
        const bool branch_taken_0x1e4624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4624u;
        // 0x1e4628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4624) {
            ctx->pc = 0x1E4664u;
            goto label_1e4664;
        }
    }
    ctx->pc = 0x1E462Cu;
    // 0x1e462c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E462Cu;
    SET_GPR_U32(ctx, 31, 0x1E4634u);
    ctx->pc = 0x1E4630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E462Cu;
    // 0x1e4630: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E462Cu, 0x1E4634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4634u;
label_1e4634:
    // 0x1e4634: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4638: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4638u;
    SET_GPR_U32(ctx, 31, 0x1E4640u);
    ctx->pc = 0x1E463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4638u;
    // 0x1e463c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4638u, 0x1E4640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4640u;
label_1e4640:
    // 0x1e4640: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4644: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4644u;
    SET_GPR_U32(ctx, 31, 0x1E464Cu);
    ctx->pc = 0x1E4648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4644u;
    // 0x1e4648: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4644u, 0x1E464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E464Cu;
label_1e464c:
    // 0x1e464c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e464cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4650: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4650u;
    SET_GPR_U32(ctx, 31, 0x1E4658u);
    ctx->pc = 0x1E4654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4650u;
    // 0x1e4654: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4650u, 0x1E4658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4658u;
label_1e4658:
    // 0x1e4658: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e465c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E465Cu;
    SET_GPR_U32(ctx, 31, 0x1E4664u);
    ctx->pc = 0x1E4660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E465Cu;
    // 0x1e4660: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E465Cu, 0x1E4664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4664u;
label_1e4664:
    // 0x1e4664: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e4664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4668: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e4668u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e466c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E466Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E466Cu;
        // 0x1e4670: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E466Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4674u;
    // 0x1e4674: 0x0  nop
    ctx->pc = 0x1e4674u;
    // NOP
    ctx->pc = 0x1e4678u;
}
