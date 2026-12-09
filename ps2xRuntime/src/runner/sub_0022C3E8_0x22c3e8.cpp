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

// Function: sub_0022C3E8
// Address: 0x22c3e8 - 0x22c4c0
void sub_0022C3E8_0x22c3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C3E8_0x22c3e8");
#endif

    switch (ctx->pc) {
        case 0x22c3e8u: goto label_22c3e8;
        case 0x22c3ecu: goto label_22c3ec;
        case 0x22c3f0u: goto label_22c3f0;
        case 0x22c3f4u: goto label_22c3f4;
        case 0x22c3f8u: goto label_22c3f8;
        case 0x22c3fcu: goto label_22c3fc;
        case 0x22c400u: goto label_22c400;
        case 0x22c404u: goto label_22c404;
        case 0x22c408u: goto label_22c408;
        case 0x22c40cu: goto label_22c40c;
        case 0x22c410u: goto label_22c410;
        case 0x22c414u: goto label_22c414;
        case 0x22c418u: goto label_22c418;
        case 0x22c41cu: goto label_22c41c;
        case 0x22c420u: goto label_22c420;
        case 0x22c424u: goto label_22c424;
        case 0x22c428u: goto label_22c428;
        case 0x22c42cu: goto label_22c42c;
        case 0x22c430u: goto label_22c430;
        case 0x22c434u: goto label_22c434;
        case 0x22c438u: goto label_22c438;
        case 0x22c43cu: goto label_22c43c;
        case 0x22c440u: goto label_22c440;
        case 0x22c444u: goto label_22c444;
        case 0x22c448u: goto label_22c448;
        case 0x22c44cu: goto label_22c44c;
        case 0x22c450u: goto label_22c450;
        case 0x22c454u: goto label_22c454;
        case 0x22c458u: goto label_22c458;
        case 0x22c45cu: goto label_22c45c;
        case 0x22c460u: goto label_22c460;
        case 0x22c464u: goto label_22c464;
        case 0x22c468u: goto label_22c468;
        case 0x22c46cu: goto label_22c46c;
        case 0x22c470u: goto label_22c470;
        case 0x22c474u: goto label_22c474;
        case 0x22c478u: goto label_22c478;
        case 0x22c47cu: goto label_22c47c;
        case 0x22c480u: goto label_22c480;
        case 0x22c484u: goto label_22c484;
        case 0x22c488u: goto label_22c488;
        case 0x22c48cu: goto label_22c48c;
        case 0x22c490u: goto label_22c490;
        case 0x22c494u: goto label_22c494;
        case 0x22c498u: goto label_22c498;
        case 0x22c49cu: goto label_22c49c;
        case 0x22c4a0u: goto label_22c4a0;
        case 0x22c4a4u: goto label_22c4a4;
        case 0x22c4a8u: goto label_22c4a8;
        case 0x22c4acu: goto label_22c4ac;
        case 0x22c4b0u: goto label_22c4b0;
        case 0x22c4b4u: goto label_22c4b4;
        case 0x22c4b8u: goto label_22c4b8;
        case 0x22c4bcu: goto label_22c4bc;
        default: break;
    }

    ctx->pc = 0x22c3e8u;

label_22c3e8:
    // 0x22c3e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22c3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_22c3ec:
    // 0x22c3ec: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x22c3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_22c3f0:
    // 0x22c3f0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x22c3f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_22c3f4:
    // 0x22c3f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22c3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_22c3f8:
    // 0x22c3f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22c3f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22c3fc:
    // 0x22c3fc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c3fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c400:
    // 0x22c400: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x22c400u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_22c404:
    // 0x22c404: 0x1e0f809  jalr        $t7
label_22c408:
    if (ctx->pc == 0x22C408u) {
        ctx->pc = 0x22C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C404u;
        // 0x22c408: 0x24910138  addiu       $s1, $a0, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C40Cu;
        goto label_22c40c;
    }
    ctx->pc = 0x22C404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C40Cu);
        ctx->pc = 0x22C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C404u;
        // 0x22c408: 0x24910138  addiu       $s1, $a0, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C404u, 0x22C40Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C40Cu;
label_22c40c:
    // 0x22c40c: 0x8e0e0140  lw          $t6, 0x140($s0)
    ctx->pc = 0x22c40cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_22c410:
    // 0x22c410: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x22c410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
label_22c414:
    // 0x22c414: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x22c414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_22c418:
    // 0x22c418: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_22c41c:
    if (ctx->pc == 0x22C41Cu) {
        ctx->pc = 0x22C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C418u;
        // 0x22c41c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C420u;
        goto label_22c420;
    }
    ctx->pc = 0x22C418u;
    {
        const bool branch_taken_0x22c418 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C418u;
        // 0x22c41c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c418) {
            ctx->pc = 0x22C430u;
            goto label_22c430;
        }
    }
    ctx->pc = 0x22C420u;
label_22c420:
    // 0x22c420: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22c420u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22c424:
    // 0x22c424: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x22c424u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_22c428:
    // 0x22c428: 0x1c0f809  jalr        $t6
label_22c42c:
    if (ctx->pc == 0x22C42Cu) {
        ctx->pc = 0x22C430u;
        goto label_22c430;
    }
    ctx->pc = 0x22C428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x22C430u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C428u, 0x22C430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C430u;
label_22c430:
    // 0x22c430: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x22c430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22c434:
    // 0x22c434: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22c434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22c438:
    // 0x22c438: 0xc08eed0  jal         func_23BB40
label_22c43c:
    if (ctx->pc == 0x22C43Cu) {
        ctx->pc = 0x22C43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C438u;
        // 0x22c43c: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C440u;
        goto label_22c440;
    }
    ctx->pc = 0x22C438u;
    SET_GPR_U32(ctx, 31, 0x22C440u);
    ctx->pc = 0x22C43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C438u;
    // 0x22c43c: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22C438u, 0x22C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C440u;
label_22c440:
    // 0x22c440: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22c440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c444:
    // 0x22c444: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c444u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c448:
    // 0x22c448: 0x8dcf0058  lw          $t7, 0x58($t6)
    ctx->pc = 0x22c448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 88)));
label_22c44c:
    // 0x22c44c: 0x1e0f809  jalr        $t7
label_22c450:
    if (ctx->pc == 0x22C450u) {
        ctx->pc = 0x22C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C44Cu;
        // 0x22c450: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C454u;
        goto label_22c454;
    }
    ctx->pc = 0x22C44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C454u);
        ctx->pc = 0x22C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C44Cu;
        // 0x22c450: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C44Cu, 0x22C454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C454u;
label_22c454:
    // 0x22c454: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x22c454u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c458:
    // 0x22c458: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_22c45c:
    if (ctx->pc == 0x22C45Cu) {
        ctx->pc = 0x22C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C458u;
        // 0x22c45c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C460u;
        goto label_22c460;
    }
    ctx->pc = 0x22C458u;
    {
        const bool branch_taken_0x22c458 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C458u;
        // 0x22c45c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c458) {
            ctx->pc = 0x22C4ACu;
            goto label_22c4ac;
        }
    }
    ctx->pc = 0x22C460u;
label_22c460:
    // 0x22c460: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22c460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22c464:
    // 0x22c464: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x22c464u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_22c468:
    // 0x22c468: 0x1c0f809  jalr        $t6
label_22c46c:
    if (ctx->pc == 0x22C46Cu) {
        ctx->pc = 0x22C470u;
        goto label_22c470;
    }
    ctx->pc = 0x22C468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x22C470u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C468u, 0x22C470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C470u;
label_22c470:
    // 0x22c470: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22c470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c474:
    // 0x22c474: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22c474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c478:
    // 0x22c478: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22c478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22c47c:
    // 0x22c47c: 0x40f809  jalr        $v0
label_22c480:
    if (ctx->pc == 0x22C480u) {
        ctx->pc = 0x22C484u;
        goto label_22c484;
    }
    ctx->pc = 0x22C47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C484u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C47Cu, 0x22C484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C484u;
label_22c484:
    // 0x22c484: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22c488:
    if (ctx->pc == 0x22C488u) {
        ctx->pc = 0x22C488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C484u;
        // 0x22c488: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C48Cu;
        goto label_22c48c;
    }
    ctx->pc = 0x22C484u;
    {
        const bool branch_taken_0x22c484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c484) {
            ctx->pc = 0x22C488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C484u;
            // 0x22c488: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C4ACu;
            goto label_22c4ac;
        }
    }
    ctx->pc = 0x22C48Cu;
label_22c48c:
    // 0x22c48c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x22c48cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c490:
    // 0x22c490: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_22c494:
    if (ctx->pc == 0x22C494u) {
        ctx->pc = 0x22C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C490u;
        // 0x22c494: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C498u;
        goto label_22c498;
    }
    ctx->pc = 0x22C490u;
    {
        const bool branch_taken_0x22c490 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C490u;
        // 0x22c494: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c490) {
            ctx->pc = 0x22C4A8u;
            goto label_22c4a8;
        }
    }
    ctx->pc = 0x22C498u;
label_22c498:
    // 0x22c498: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22c498u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22c49c:
    // 0x22c49c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x22c49cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_22c4a0:
    // 0x22c4a0: 0x1c0f809  jalr        $t6
label_22c4a4:
    if (ctx->pc == 0x22C4A4u) {
        ctx->pc = 0x22C4A8u;
        goto label_22c4a8;
    }
    ctx->pc = 0x22C4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x22C4A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C4A0u, 0x22C4A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C4A8u;
label_22c4a8:
    // 0x22c4a8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22c4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22c4ac:
    // 0x22c4ac: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x22c4acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_22c4b0:
    // 0x22c4b0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x22c4b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_22c4b4:
    // 0x22c4b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22c4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_22c4b8:
    // 0x22c4b8: 0x3e00008  jr          $ra
label_22c4bc:
    if (ctx->pc == 0x22C4BCu) {
        ctx->pc = 0x22C4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C4B8u;
        // 0x22c4bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C4C0u;
        goto label_fallthrough_0x22c4b8;
    }
    ctx->pc = 0x22C4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C4B8u;
        // 0x22c4bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x22c4b8:
    ctx->pc = 0x22C4C0u;
}
