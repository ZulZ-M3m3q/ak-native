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

// Function: sub_00134368
// Address: 0x134368 - 0x134660
void sub_00134368_0x134368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134368_0x134368");
#endif

    switch (ctx->pc) {
        case 0x134394u: goto label_134394;
        case 0x1343bcu: goto label_1343bc;
        case 0x1343c8u: goto label_1343c8;
        case 0x1343d0u: goto label_1343d0;
        case 0x1343f4u: goto label_1343f4;
        case 0x134404u: goto label_134404;
        case 0x134410u: goto label_134410;
        case 0x13441cu: goto label_13441c;
        case 0x13442cu: goto label_13442c;
        case 0x134438u: goto label_134438;
        case 0x134444u: goto label_134444;
        case 0x134458u: goto label_134458;
        case 0x134464u: goto label_134464;
        case 0x134470u: goto label_134470;
        case 0x134484u: goto label_134484;
        case 0x134490u: goto label_134490;
        case 0x13449cu: goto label_13449c;
        case 0x1344b0u: goto label_1344b0;
        case 0x1344bcu: goto label_1344bc;
        case 0x1344c0u: goto label_1344c0;
        case 0x1344d4u: goto label_1344d4;
        case 0x1344e4u: goto label_1344e4;
        case 0x1344f4u: goto label_1344f4;
        case 0x134504u: goto label_134504;
        case 0x134514u: goto label_134514;
        case 0x134524u: goto label_134524;
        case 0x134534u: goto label_134534;
        case 0x134544u: goto label_134544;
        case 0x134554u: goto label_134554;
        case 0x134564u: goto label_134564;
        case 0x134574u: goto label_134574;
        case 0x134584u: goto label_134584;
        case 0x134594u: goto label_134594;
        case 0x1345a4u: goto label_1345a4;
        case 0x1345b4u: goto label_1345b4;
        case 0x1345c4u: goto label_1345c4;
        case 0x1345d4u: goto label_1345d4;
        case 0x1345e4u: goto label_1345e4;
        case 0x1345f4u: goto label_1345f4;
        case 0x134604u: goto label_134604;
        case 0x134614u: goto label_134614;
        case 0x134624u: goto label_134624;
        case 0x134634u: goto label_134634;
        case 0x134654u: goto label_134654;
        default: break;
    }

    ctx->pc = 0x134368u;

    // 0x134368: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x134368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x13436c: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x13436cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x134370: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x134370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x134374: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x134374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x134378: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x134378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13437c: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x13437cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x134380: 0x11e000b1  beqz        $t7, . + 4 + (0xB1 << 2)
    ctx->pc = 0x134380u;
    {
        const bool branch_taken_0x134380 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x134384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134380u;
        // 0x134384: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134380) {
            ctx->pc = 0x134648u;
            goto label_134648;
        }
    }
    ctx->pc = 0x134388u;
    // 0x134388: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x134388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13438c: 0xc040648  jal         func_101920
    ctx->pc = 0x13438Cu;
    SET_GPR_U32(ctx, 31, 0x134394u);
    ctx->pc = 0x134390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13438Cu;
    // 0x134390: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101920u, 0x13438Cu, 0x134394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134394u;
label_134394:
    // 0x134394: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x134394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x134398: 0x2caf001a  sltiu       $t7, $a1, 0x1A
    ctx->pc = 0x134398u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x13439c: 0x11e0004d  beqz        $t7, . + 4 + (0x4D << 2)
    ctx->pc = 0x13439Cu;
    {
        const bool branch_taken_0x13439c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1343A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13439Cu;
        // 0x1343a0: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13439c) {
            ctx->pc = 0x1344D4u;
            goto label_1344d4;
        }
    }
    ctx->pc = 0x1343A4u;
    // 0x1343a4: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x1343a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1343a8: 0x25ced040  addiu       $t6, $t6, -0x2FC0
    ctx->pc = 0x1343a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955072));
    // 0x1343ac: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1343acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1343b0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1343b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1343b4: 0x1a00008  jr          $t5
    ctx->pc = 0x1343B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1343BCu: goto label_1343bc;
            case 0x1344D4u: goto label_1344d4;
            case 0x1344E4u: goto label_1344e4;
            case 0x1344F4u: goto label_1344f4;
            case 0x134504u: goto label_134504;
            case 0x134514u: goto label_134514;
            case 0x134524u: goto label_134524;
            case 0x134534u: goto label_134534;
            case 0x134544u: goto label_134544;
            case 0x134554u: goto label_134554;
            case 0x134564u: goto label_134564;
            case 0x134574u: goto label_134574;
            case 0x134584u: goto label_134584;
            case 0x134594u: goto label_134594;
            case 0x1345A4u: goto label_1345a4;
            case 0x1345B4u: goto label_1345b4;
            case 0x1345C4u: goto label_1345c4;
            case 0x1345D4u: goto label_1345d4;
            case 0x1345E4u: goto label_1345e4;
            case 0x1345F4u: goto label_1345f4;
            case 0x134604u: goto label_134604;
            case 0x134614u: goto label_134614;
            case 0x134624u: goto label_134624;
            case 0x134634u: goto label_134634;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1343B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1343BCu;
label_1343bc:
    // 0x1343bc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1343bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1343c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1343c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1343c4: 0x24a5cdc8  addiu       $a1, $a1, -0x3238
    ctx->pc = 0x1343c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954440));
label_1343c8:
    // 0x1343c8: 0xc08040e  jal         func_201038
    ctx->pc = 0x1343C8u;
    SET_GPR_U32(ctx, 31, 0x1343D0u);
    ctx->pc = 0x1343CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1343C8u;
    // 0x1343cc: 0x3c100038  lui         $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1343C8u, 0x1343D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1343D0u;
label_1343d0:
    // 0x1343d0: 0x8fae0058  lw          $t6, 0x58($sp)
    ctx->pc = 0x1343d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1343d4: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x1343d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1343d8: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1343D8u;
    {
        const bool branch_taken_0x1343d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1343d8) {
            ctx->pc = 0x1343DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1343D8u;
            // 0x1343dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1343E0u;
            goto label_1343e0;
        }
    }
    ctx->pc = 0x1343E0u;
label_1343e0:
    // 0x1343e0: 0x1cf001b  divu        $zero, $t6, $t7
    ctx->pc = 0x1343e0u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1343e4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1343e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1343e8: 0x2610a548  addiu       $s0, $s0, -0x5AB8
    ctx->pc = 0x1343e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944072));
    // 0x1343ec: 0xc04db12  jal         func_136C48
    ctx->pc = 0x1343ECu;
    SET_GPR_U32(ctx, 31, 0x1343F4u);
    ctx->pc = 0x1343F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1343ECu;
    // 0x1343f0: 0x2010  mfhi        $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ctx->hi);
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x1343ECu, 0x1343F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1343F4u;
label_1343f4:
    // 0x1343f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1343f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1343f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1343f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1343fc: 0xc08040e  jal         func_201038
    ctx->pc = 0x1343FCu;
    SET_GPR_U32(ctx, 31, 0x134404u);
    ctx->pc = 0x134400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1343FCu;
    // 0x134400: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1343FCu, 0x134404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134404u;
label_134404:
    // 0x134404: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134408: 0xc0804ce  jal         func_201338
    ctx->pc = 0x134408u;
    SET_GPR_U32(ctx, 31, 0x134410u);
    ctx->pc = 0x13440Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134408u;
    // 0x13440c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x134408u, 0x134410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134410u;
label_134410:
    // 0x134410: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x134410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x134414: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134414u;
    SET_GPR_U32(ctx, 31, 0x13441Cu);
    ctx->pc = 0x134418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134414u;
    // 0x134418: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134414u, 0x13441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13441Cu;
label_13441c:
    // 0x13441c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x13441cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134420: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x134420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134424: 0xc08040e  jal         func_201038
    ctx->pc = 0x134424u;
    SET_GPR_U32(ctx, 31, 0x13442Cu);
    ctx->pc = 0x134428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134424u;
    // 0x134428: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134424u, 0x13442Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13442Cu;
label_13442c:
    // 0x13442c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13442cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134430: 0xc0804ce  jal         func_201338
    ctx->pc = 0x134430u;
    SET_GPR_U32(ctx, 31, 0x134438u);
    ctx->pc = 0x134434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134430u;
    // 0x134434: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x134430u, 0x134438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134438u;
label_134438:
    // 0x134438: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x134438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x13443c: 0xc04db12  jal         func_136C48
    ctx->pc = 0x13443Cu;
    SET_GPR_U32(ctx, 31, 0x134444u);
    ctx->pc = 0x134440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13443Cu;
    // 0x134440: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x13443Cu, 0x134444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134444u;
label_134444:
    // 0x134444: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134448: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13444c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x13444cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134450: 0xc08040e  jal         func_201038
    ctx->pc = 0x134450u;
    SET_GPR_U32(ctx, 31, 0x134458u);
    ctx->pc = 0x134454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134450u;
    // 0x134454: 0x24a5a550  addiu       $a1, $a1, -0x5AB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134450u, 0x134458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134458u;
label_134458:
    // 0x134458: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13445c: 0xc0804ce  jal         func_201338
    ctx->pc = 0x13445Cu;
    SET_GPR_U32(ctx, 31, 0x134464u);
    ctx->pc = 0x134460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13445Cu;
    // 0x134460: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x13445Cu, 0x134464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134464u;
label_134464:
    // 0x134464: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x134464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x134468: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134468u;
    SET_GPR_U32(ctx, 31, 0x134470u);
    ctx->pc = 0x13446Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134468u;
    // 0x13446c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134468u, 0x134470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134470u;
label_134470:
    // 0x134470: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134474: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134478: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x134478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13447c: 0xc08040e  jal         func_201038
    ctx->pc = 0x13447Cu;
    SET_GPR_U32(ctx, 31, 0x134484u);
    ctx->pc = 0x134480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13447Cu;
    // 0x134480: 0x24a5a558  addiu       $a1, $a1, -0x5AA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x13447Cu, 0x134484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134484u;
label_134484:
    // 0x134484: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134488: 0xc0804ce  jal         func_201338
    ctx->pc = 0x134488u;
    SET_GPR_U32(ctx, 31, 0x134490u);
    ctx->pc = 0x13448Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134488u;
    // 0x13448c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x134488u, 0x134490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134490u;
label_134490:
    // 0x134490: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x134490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x134494: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134494u;
    SET_GPR_U32(ctx, 31, 0x13449Cu);
    ctx->pc = 0x134498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134494u;
    // 0x134498: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134494u, 0x13449Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13449Cu;
label_13449c:
    // 0x13449c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x13449cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1344a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1344a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1344a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1344a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1344a8: 0xc08040e  jal         func_201038
    ctx->pc = 0x1344A8u;
    SET_GPR_U32(ctx, 31, 0x1344B0u);
    ctx->pc = 0x1344ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1344A8u;
    // 0x1344ac: 0x24a5a560  addiu       $a1, $a1, -0x5AA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1344A8u, 0x1344B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1344B0u;
label_1344b0:
    // 0x1344b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1344b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1344b4: 0xc0804ce  jal         func_201338
    ctx->pc = 0x1344B4u;
    SET_GPR_U32(ctx, 31, 0x1344BCu);
    ctx->pc = 0x1344B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1344B4u;
    // 0x1344b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x1344B4u, 0x1344BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1344BCu;
label_1344bc:
    // 0x1344bc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1344bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1344c0:
    // 0x1344c0: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x1344c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1344c4: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x1344c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1344c8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1344c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1344cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1344CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1344D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1344CCu;
        // 0x1344d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1344CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1344D4u;
label_1344d4:
    // 0x1344d4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1344d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1344d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1344d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1344dc: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x1344DCu;
    {
        const bool branch_taken_0x1344dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1344E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1344DCu;
        // 0x1344e0: 0x24a5cde0  addiu       $a1, $a1, -0x3220 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1344dc) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x1344E4u;
label_1344e4:
    // 0x1344e4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1344e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1344e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1344e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1344ec: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x1344ECu;
    {
        const bool branch_taken_0x1344ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1344F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1344ECu;
        // 0x1344f0: 0x24a5cdf8  addiu       $a1, $a1, -0x3208 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1344ec) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x1344F4u;
label_1344f4:
    // 0x1344f4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1344f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1344f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1344f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1344fc: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x1344FCu;
    {
        const bool branch_taken_0x1344fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1344FCu;
        // 0x134500: 0x24a5ce10  addiu       $a1, $a1, -0x31F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1344fc) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134504u;
label_134504:
    // 0x134504: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134508: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13450c: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x13450Cu;
    {
        const bool branch_taken_0x13450c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13450Cu;
        // 0x134510: 0x24a5ce28  addiu       $a1, $a1, -0x31D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13450c) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134514u;
label_134514:
    // 0x134514: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134518: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13451c: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x13451Cu;
    {
        const bool branch_taken_0x13451c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13451Cu;
        // 0x134520: 0x24a5ce40  addiu       $a1, $a1, -0x31C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13451c) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134524u;
label_134524:
    // 0x134524: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134528: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13452c: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x13452Cu;
    {
        const bool branch_taken_0x13452c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13452Cu;
        // 0x134530: 0x24a5ce58  addiu       $a1, $a1, -0x31A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13452c) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134534u;
label_134534:
    // 0x134534: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134534u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134538: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13453c: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x13453Cu;
    {
        const bool branch_taken_0x13453c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13453Cu;
        // 0x134540: 0x24a5ce70  addiu       $a1, $a1, -0x3190 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13453c) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134544u;
label_134544:
    // 0x134544: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134548: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13454c: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x13454Cu;
    {
        const bool branch_taken_0x13454c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13454Cu;
        // 0x134550: 0x24a5ce88  addiu       $a1, $a1, -0x3178 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13454c) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134554u;
label_134554:
    // 0x134554: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134558: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13455c: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x13455Cu;
    {
        const bool branch_taken_0x13455c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13455Cu;
        // 0x134560: 0x24a5cea0  addiu       $a1, $a1, -0x3160 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13455c) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134564u;
label_134564:
    // 0x134564: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134568: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13456c: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x13456Cu;
    {
        const bool branch_taken_0x13456c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13456Cu;
        // 0x134570: 0x24a5ceb8  addiu       $a1, $a1, -0x3148 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13456c) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134574u;
label_134574:
    // 0x134574: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134578: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13457c: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x13457Cu;
    {
        const bool branch_taken_0x13457c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13457Cu;
        // 0x134580: 0x24a5ced0  addiu       $a1, $a1, -0x3130 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13457c) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134584u;
label_134584:
    // 0x134584: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134588: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13458c: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x13458Cu;
    {
        const bool branch_taken_0x13458c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13458Cu;
        // 0x134590: 0x24a5cee8  addiu       $a1, $a1, -0x3118 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13458c) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134594u;
label_134594:
    // 0x134594: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134598: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13459c: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x13459Cu;
    {
        const bool branch_taken_0x13459c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1345A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13459Cu;
        // 0x1345a0: 0x24a5cf00  addiu       $a1, $a1, -0x3100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13459c) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x1345A4u;
label_1345a4:
    // 0x1345a4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1345a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1345a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1345a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1345ac: 0x1000ff86  b           . + 4 + (-0x7A << 2)
    ctx->pc = 0x1345ACu;
    {
        const bool branch_taken_0x1345ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1345B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345ACu;
        // 0x1345b0: 0x24a5cf18  addiu       $a1, $a1, -0x30E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1345ac) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x1345B4u;
label_1345b4:
    // 0x1345b4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1345b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1345b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1345b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1345bc: 0x1000ff82  b           . + 4 + (-0x7E << 2)
    ctx->pc = 0x1345BCu;
    {
        const bool branch_taken_0x1345bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1345C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345BCu;
        // 0x1345c0: 0x24a5cf30  addiu       $a1, $a1, -0x30D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1345bc) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x1345C4u;
label_1345c4:
    // 0x1345c4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1345c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1345c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1345c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1345cc: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x1345CCu;
    {
        const bool branch_taken_0x1345cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1345D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345CCu;
        // 0x1345d0: 0x24a5cf48  addiu       $a1, $a1, -0x30B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1345cc) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x1345D4u;
label_1345d4:
    // 0x1345d4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1345d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1345d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1345d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1345dc: 0x1000ff7a  b           . + 4 + (-0x86 << 2)
    ctx->pc = 0x1345DCu;
    {
        const bool branch_taken_0x1345dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1345E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345DCu;
        // 0x1345e0: 0x24a5cf60  addiu       $a1, $a1, -0x30A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1345dc) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x1345E4u;
label_1345e4:
    // 0x1345e4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1345e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1345e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1345e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1345ec: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x1345ECu;
    {
        const bool branch_taken_0x1345ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1345F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345ECu;
        // 0x1345f0: 0x24a5cf78  addiu       $a1, $a1, -0x3088 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1345ec) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x1345F4u;
label_1345f4:
    // 0x1345f4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1345f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1345f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1345f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1345fc: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x1345FCu;
    {
        const bool branch_taken_0x1345fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345FCu;
        // 0x134600: 0x24a5cf90  addiu       $a1, $a1, -0x3070 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1345fc) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134604u;
label_134604:
    // 0x134604: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134608: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13460c: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x13460Cu;
    {
        const bool branch_taken_0x13460c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13460Cu;
        // 0x134610: 0x24a5cfa8  addiu       $a1, $a1, -0x3058 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954920));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13460c) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134614u;
label_134614:
    // 0x134614: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134618: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13461c: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x13461Cu;
    {
        const bool branch_taken_0x13461c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13461Cu;
        // 0x134620: 0x24a5cfc0  addiu       $a1, $a1, -0x3040 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13461c) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134624u;
label_134624:
    // 0x134624: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134628: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13462c: 0x1000ff66  b           . + 4 + (-0x9A << 2)
    ctx->pc = 0x13462Cu;
    {
        const bool branch_taken_0x13462c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13462Cu;
        // 0x134630: 0x24a5cfd8  addiu       $a1, $a1, -0x3028 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13462c) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134634u;
label_134634:
    // 0x134634: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13463c: 0x1000ff62  b           . + 4 + (-0x9E << 2)
    ctx->pc = 0x13463Cu;
    {
        const bool branch_taken_0x13463c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13463Cu;
        // 0x134640: 0x24a5cff0  addiu       $a1, $a1, -0x3010 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13463c) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134644u;
    // 0x134644: 0x0  nop
    ctx->pc = 0x134644u;
    // NOP
label_134648:
    // 0x134648: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x13464c: 0xc08040e  jal         func_201038
    ctx->pc = 0x13464Cu;
    SET_GPR_U32(ctx, 31, 0x134654u);
    ctx->pc = 0x134650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13464Cu;
    // 0x134650: 0x24a5d008  addiu       $a1, $a1, -0x2FF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x13464Cu, 0x134654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134654u;
label_134654:
    // 0x134654: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x134654u;
    {
        const bool branch_taken_0x134654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134654u;
        // 0x134658: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134654) {
            ctx->pc = 0x1344C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1344c0;
        }
    }
    ctx->pc = 0x13465Cu;
    // 0x13465c: 0x0  nop
    ctx->pc = 0x13465cu;
    // NOP
    ctx->pc = 0x134660u;
}
