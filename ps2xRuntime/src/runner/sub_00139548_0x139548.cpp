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

// Function: sub_00139548
// Address: 0x139548 - 0x139690
void sub_00139548_0x139548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139548_0x139548");
#endif

    switch (ctx->pc) {
        case 0x139548u: goto label_139548;
        case 0x13954cu: goto label_13954c;
        case 0x139550u: goto label_139550;
        case 0x139554u: goto label_139554;
        case 0x139558u: goto label_139558;
        case 0x13955cu: goto label_13955c;
        case 0x139560u: goto label_139560;
        case 0x139564u: goto label_139564;
        case 0x139568u: goto label_139568;
        case 0x13956cu: goto label_13956c;
        case 0x139570u: goto label_139570;
        case 0x139574u: goto label_139574;
        case 0x139578u: goto label_139578;
        case 0x13957cu: goto label_13957c;
        case 0x139580u: goto label_139580;
        case 0x139584u: goto label_139584;
        case 0x139588u: goto label_139588;
        case 0x13958cu: goto label_13958c;
        case 0x139590u: goto label_139590;
        case 0x139594u: goto label_139594;
        case 0x139598u: goto label_139598;
        case 0x13959cu: goto label_13959c;
        case 0x1395a0u: goto label_1395a0;
        case 0x1395a4u: goto label_1395a4;
        case 0x1395a8u: goto label_1395a8;
        case 0x1395acu: goto label_1395ac;
        case 0x1395b0u: goto label_1395b0;
        case 0x1395b4u: goto label_1395b4;
        case 0x1395b8u: goto label_1395b8;
        case 0x1395bcu: goto label_1395bc;
        case 0x1395c0u: goto label_1395c0;
        case 0x1395c4u: goto label_1395c4;
        case 0x1395c8u: goto label_1395c8;
        case 0x1395ccu: goto label_1395cc;
        case 0x1395d0u: goto label_1395d0;
        case 0x1395d4u: goto label_1395d4;
        case 0x1395d8u: goto label_1395d8;
        case 0x1395dcu: goto label_1395dc;
        case 0x1395e0u: goto label_1395e0;
        case 0x1395e4u: goto label_1395e4;
        case 0x1395e8u: goto label_1395e8;
        case 0x1395ecu: goto label_1395ec;
        case 0x1395f0u: goto label_1395f0;
        case 0x1395f4u: goto label_1395f4;
        case 0x1395f8u: goto label_1395f8;
        case 0x1395fcu: goto label_1395fc;
        case 0x139600u: goto label_139600;
        case 0x139604u: goto label_139604;
        case 0x139608u: goto label_139608;
        case 0x13960cu: goto label_13960c;
        case 0x139610u: goto label_139610;
        case 0x139614u: goto label_139614;
        case 0x139618u: goto label_139618;
        case 0x13961cu: goto label_13961c;
        case 0x139620u: goto label_139620;
        case 0x139624u: goto label_139624;
        case 0x139628u: goto label_139628;
        case 0x13962cu: goto label_13962c;
        case 0x139630u: goto label_139630;
        case 0x139634u: goto label_139634;
        case 0x139638u: goto label_139638;
        case 0x13963cu: goto label_13963c;
        case 0x139640u: goto label_139640;
        case 0x139644u: goto label_139644;
        case 0x139648u: goto label_139648;
        case 0x13964cu: goto label_13964c;
        case 0x139650u: goto label_139650;
        case 0x139654u: goto label_139654;
        case 0x139658u: goto label_139658;
        case 0x13965cu: goto label_13965c;
        case 0x139660u: goto label_139660;
        case 0x139664u: goto label_139664;
        case 0x139668u: goto label_139668;
        case 0x13966cu: goto label_13966c;
        case 0x139670u: goto label_139670;
        case 0x139674u: goto label_139674;
        case 0x139678u: goto label_139678;
        case 0x13967cu: goto label_13967c;
        case 0x139680u: goto label_139680;
        case 0x139684u: goto label_139684;
        case 0x139688u: goto label_139688;
        case 0x13968cu: goto label_13968c;
        default: break;
    }

    ctx->pc = 0x139548u;

label_139548:
    // 0x139548: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x139548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_13954c:
    // 0x13954c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x13954cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_139550:
    // 0x139550: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x139550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_139554:
    // 0x139554: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x139554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_139558:
    // 0x139558: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x139558u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13955c:
    // 0x13955c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x13955cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_139560:
    // 0x139560: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x139560u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_139564:
    // 0x139564: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x139564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_139568:
    // 0x139568: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x139568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_13956c:
    // 0x13956c: 0x14a0002c  bnez        $a1, . + 4 + (0x2C << 2)
label_139570:
    if (ctx->pc == 0x139570u) {
        ctx->pc = 0x139570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13956Cu;
        // 0x139570: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139574u;
        goto label_139574;
    }
    ctx->pc = 0x13956Cu;
    {
        const bool branch_taken_0x13956c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x139570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13956Cu;
        // 0x139570: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13956c) {
            ctx->pc = 0x139620u;
            goto label_139620;
        }
    }
    ctx->pc = 0x139574u;
label_139574:
    // 0x139574: 0xc04e2e0  jal         func_138B80
label_139578:
    if (ctx->pc == 0x139578u) {
        ctx->pc = 0x139578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139574u;
        // 0x139578: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13957Cu;
        goto label_13957c;
    }
    ctx->pc = 0x139574u;
    SET_GPR_U32(ctx, 31, 0x13957Cu);
    ctx->pc = 0x139578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139574u;
    // 0x139578: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x139574u, 0x13957Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13957Cu;
label_13957c:
    // 0x13957c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x13957cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_139580:
    // 0x139580: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x139580u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_139584:
    // 0x139584: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x139584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_139588:
    // 0x139588: 0x40f809  jalr        $v0
label_13958c:
    if (ctx->pc == 0x13958Cu) {
        ctx->pc = 0x13958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139588u;
        // 0x13958c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139590u;
        goto label_139590;
    }
    ctx->pc = 0x139588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139590u);
        ctx->pc = 0x13958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139588u;
        // 0x13958c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139588u, 0x139590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139590u;
label_139590:
    // 0x139590: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x139590u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_139594:
    // 0x139594: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x139594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_139598:
    // 0x139598: 0xc04e254  jal         func_138950
label_13959c:
    if (ctx->pc == 0x13959Cu) {
        ctx->pc = 0x13959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139598u;
        // 0x13959c: 0x1e2800a  movz        $s0, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1395A0u;
        goto label_1395a0;
    }
    ctx->pc = 0x139598u;
    SET_GPR_U32(ctx, 31, 0x1395A0u);
    ctx->pc = 0x13959Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139598u;
    // 0x13959c: 0x1e2800a  movz        $s0, $t7, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139598u, 0x1395A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1395A0u;
label_1395a0:
    // 0x1395a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1395a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1395a4:
    // 0x1395a4: 0xc04e37c  jal         func_138DF0
label_1395a8:
    if (ctx->pc == 0x1395A8u) {
        ctx->pc = 0x1395A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395A4u;
        // 0x1395a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1395ACu;
        goto label_1395ac;
    }
    ctx->pc = 0x1395A4u;
    SET_GPR_U32(ctx, 31, 0x1395ACu);
    ctx->pc = 0x1395A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1395A4u;
    // 0x1395a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x1395A4u, 0x1395ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1395ACu;
label_1395ac:
    // 0x1395ac: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1395acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1395b0:
    // 0x1395b0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1395b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1395b4:
    // 0x1395b4: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1395b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1395b8:
    // 0x1395b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1395b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1395bc:
    // 0x1395bc: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x1395bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1395c0:
    // 0x1395c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1395c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1395c4:
    // 0x1395c4: 0x1e0f809  jalr        $t7
label_1395c8:
    if (ctx->pc == 0x1395C8u) {
        ctx->pc = 0x1395C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395C4u;
        // 0x1395c8: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1395CCu;
        goto label_1395cc;
    }
    ctx->pc = 0x1395C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1395CCu);
        ctx->pc = 0x1395C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395C4u;
        // 0x1395c8: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1395C4u, 0x1395CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1395CCu;
label_1395cc:
    // 0x1395cc: 0xc04e254  jal         func_138950
label_1395d0:
    if (ctx->pc == 0x1395D0u) {
        ctx->pc = 0x1395D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395CCu;
        // 0x1395d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1395D4u;
        goto label_1395d4;
    }
    ctx->pc = 0x1395CCu;
    SET_GPR_U32(ctx, 31, 0x1395D4u);
    ctx->pc = 0x1395D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1395CCu;
    // 0x1395d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1395CCu, 0x1395D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1395D4u;
label_1395d4:
    // 0x1395d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1395d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1395d8:
    // 0x1395d8: 0xc04e37c  jal         func_138DF0
label_1395dc:
    if (ctx->pc == 0x1395DCu) {
        ctx->pc = 0x1395DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395D8u;
        // 0x1395dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1395E0u;
        goto label_1395e0;
    }
    ctx->pc = 0x1395D8u;
    SET_GPR_U32(ctx, 31, 0x1395E0u);
    ctx->pc = 0x1395DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1395D8u;
    // 0x1395dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x1395D8u, 0x1395E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1395E0u;
label_1395e0:
    // 0x1395e0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1395e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1395e4:
    // 0x1395e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1395e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1395e8:
    // 0x1395e8: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1395e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1395ec:
    // 0x1395ec: 0x40f809  jalr        $v0
label_1395f0:
    if (ctx->pc == 0x1395F0u) {
        ctx->pc = 0x1395F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395ECu;
        // 0x1395f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1395F4u;
        goto label_1395f4;
    }
    ctx->pc = 0x1395ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1395F4u);
        ctx->pc = 0x1395F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395ECu;
        // 0x1395f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1395ECu, 0x1395F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1395F4u;
label_1395f4:
    // 0x1395f4: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1395f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1395f8:
    // 0x1395f8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1395f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1395fc:
    // 0x1395fc: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x1395fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_139600:
    // 0x139600: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x139600u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_139604:
    // 0x139604: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x139604u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
label_139608:
    // 0x139608: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x139608u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_13960c:
    // 0x13960c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x13960cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_139610:
    // 0x139610: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x139610u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_139614:
    // 0x139614: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x139614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_139618:
    // 0x139618: 0x3e00008  jr          $ra
label_13961c:
    if (ctx->pc == 0x13961Cu) {
        ctx->pc = 0x13961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139618u;
        // 0x13961c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139620u;
        goto label_139620;
    }
    ctx->pc = 0x139618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139618u;
        // 0x13961c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139620u;
label_139620:
    // 0x139620: 0xc04e254  jal         func_138950
label_139624:
    if (ctx->pc == 0x139624u) {
        ctx->pc = 0x139628u;
        goto label_139628;
    }
    ctx->pc = 0x139620u;
    SET_GPR_U32(ctx, 31, 0x139628u);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139620u, 0x139628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139628u;
label_139628:
    // 0x139628: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13962c:
    // 0x13962c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13962cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_139630:
    // 0x139630: 0xc04e516  jal         func_139458
label_139634:
    if (ctx->pc == 0x139634u) {
        ctx->pc = 0x139634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139630u;
        // 0x139634: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139638u;
        goto label_139638;
    }
    ctx->pc = 0x139630u;
    SET_GPR_U32(ctx, 31, 0x139638u);
    ctx->pc = 0x139634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139630u;
    // 0x139634: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139458u, 0x139630u, 0x139638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139638u;
label_139638:
    // 0x139638: 0xc04dd72  jal         func_1375C8
label_13963c:
    if (ctx->pc == 0x13963Cu) {
        ctx->pc = 0x13963Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139638u;
        // 0x13963c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139640u;
        goto label_139640;
    }
    ctx->pc = 0x139638u;
    SET_GPR_U32(ctx, 31, 0x139640u);
    ctx->pc = 0x13963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139638u;
    // 0x13963c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375C8u, 0x139638u, 0x139640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139640u;
label_139640:
    // 0x139640: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x139640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_139644:
    // 0x139644: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x139644u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139648:
    // 0x139648: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x139648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13964c:
    // 0x13964c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13964cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_139650:
    // 0x139650: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x139650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_139654:
    // 0x139654: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_139658:
    if (ctx->pc == 0x139658u) {
        ctx->pc = 0x139658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139654u;
        // 0x139658: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13965Cu;
        goto label_13965c;
    }
    ctx->pc = 0x139654u;
    {
        const bool branch_taken_0x139654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139654u;
        // 0x139658: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139654) {
            ctx->pc = 0x1395C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1395c4;
        }
    }
    ctx->pc = 0x13965Cu;
label_13965c:
    // 0x13965c: 0x0  nop
    ctx->pc = 0x13965cu;
    // NOP
label_139660:
    // 0x139660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x139660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_139664:
    // 0x139664: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x139664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_139668:
    // 0x139668: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x139668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_13966c:
    // 0x13966c: 0xc04e1e6  jal         func_138798
label_139670:
    if (ctx->pc == 0x139670u) {
        ctx->pc = 0x139670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13966Cu;
        // 0x139670: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139674u;
        goto label_139674;
    }
    ctx->pc = 0x13966Cu;
    SET_GPR_U32(ctx, 31, 0x139674u);
    ctx->pc = 0x139670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13966Cu;
    // 0x139670: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x13966Cu, 0x139674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139674u;
label_139674:
    // 0x139674: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x139674u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_139678:
    // 0x139678: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x139678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13967c:
    // 0x13967c: 0x25ef64d8  addiu       $t7, $t7, 0x64D8
    ctx->pc = 0x13967cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25816));
label_139680:
    // 0x139680: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x139680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_139684:
    // 0x139684: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139684u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_139688:
    // 0x139688: 0x3e00008  jr          $ra
label_13968c:
    if (ctx->pc == 0x13968Cu) {
        ctx->pc = 0x13968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139688u;
        // 0x13968c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139690u;
        goto label_fallthrough_0x139688;
    }
    ctx->pc = 0x139688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139688u;
        // 0x13968c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x139688:
    ctx->pc = 0x139690u;
}
