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

// Function: sub_001712F8
// Address: 0x1712f8 - 0x1713d8
void sub_001712F8_0x1712f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001712F8_0x1712f8");
#endif

    switch (ctx->pc) {
        case 0x1712f8u: goto label_1712f8;
        case 0x1712fcu: goto label_1712fc;
        case 0x171300u: goto label_171300;
        case 0x171304u: goto label_171304;
        case 0x171308u: goto label_171308;
        case 0x17130cu: goto label_17130c;
        case 0x171310u: goto label_171310;
        case 0x171314u: goto label_171314;
        case 0x171318u: goto label_171318;
        case 0x17131cu: goto label_17131c;
        case 0x171320u: goto label_171320;
        case 0x171324u: goto label_171324;
        case 0x171328u: goto label_171328;
        case 0x17132cu: goto label_17132c;
        case 0x171330u: goto label_171330;
        case 0x171334u: goto label_171334;
        case 0x171338u: goto label_171338;
        case 0x17133cu: goto label_17133c;
        case 0x171340u: goto label_171340;
        case 0x171344u: goto label_171344;
        case 0x171348u: goto label_171348;
        case 0x17134cu: goto label_17134c;
        case 0x171350u: goto label_171350;
        case 0x171354u: goto label_171354;
        case 0x171358u: goto label_171358;
        case 0x17135cu: goto label_17135c;
        case 0x171360u: goto label_171360;
        case 0x171364u: goto label_171364;
        case 0x171368u: goto label_171368;
        case 0x17136cu: goto label_17136c;
        case 0x171370u: goto label_171370;
        case 0x171374u: goto label_171374;
        case 0x171378u: goto label_171378;
        case 0x17137cu: goto label_17137c;
        case 0x171380u: goto label_171380;
        case 0x171384u: goto label_171384;
        case 0x171388u: goto label_171388;
        case 0x17138cu: goto label_17138c;
        case 0x171390u: goto label_171390;
        case 0x171394u: goto label_171394;
        case 0x171398u: goto label_171398;
        case 0x17139cu: goto label_17139c;
        case 0x1713a0u: goto label_1713a0;
        case 0x1713a4u: goto label_1713a4;
        case 0x1713a8u: goto label_1713a8;
        case 0x1713acu: goto label_1713ac;
        case 0x1713b0u: goto label_1713b0;
        case 0x1713b4u: goto label_1713b4;
        case 0x1713b8u: goto label_1713b8;
        case 0x1713bcu: goto label_1713bc;
        case 0x1713c0u: goto label_1713c0;
        case 0x1713c4u: goto label_1713c4;
        case 0x1713c8u: goto label_1713c8;
        case 0x1713ccu: goto label_1713cc;
        case 0x1713d0u: goto label_1713d0;
        case 0x1713d4u: goto label_1713d4;
        default: break;
    }

    ctx->pc = 0x1712f8u;

label_1712f8:
    // 0x1712f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1712f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1712fc:
    // 0x1712fc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1712fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_171300:
    // 0x171300: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x171300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_171304:
    // 0x171304: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x171304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_171308:
    // 0x171308: 0x24900014  addiu       $s0, $a0, 0x14
    ctx->pc = 0x171308u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
label_17130c:
    // 0x17130c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x17130cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_171310:
    // 0x171310: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x171310u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171314:
    // 0x171314: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x171314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_171318:
    // 0x171318: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x171318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17131c:
    // 0x17131c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x17131cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171320:
    // 0x171320: 0xc05c14c  jal         func_170530
label_171324:
    if (ctx->pc == 0x171324u) {
        ctx->pc = 0x171324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171320u;
        // 0x171324: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171328u;
        goto label_171328;
    }
    ctx->pc = 0x171320u;
    SET_GPR_U32(ctx, 31, 0x171328u);
    ctx->pc = 0x171324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171320u;
    // 0x171324: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x171320u, 0x171328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171328u;
label_171328:
    // 0x171328: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x171328u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17132c:
    // 0x17132c: 0x104f0027  beq         $v0, $t7, . + 4 + (0x27 << 2)
label_171330:
    if (ctx->pc == 0x171330u) {
        ctx->pc = 0x171330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17132Cu;
        // 0x171330: 0x284f0002  slti        $t7, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x171334u;
        goto label_171334;
    }
    ctx->pc = 0x17132Cu;
    {
        const bool branch_taken_0x17132c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x171330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17132Cu;
        // 0x171330: 0x284f0002  slti        $t7, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17132c) {
            ctx->pc = 0x1713CCu;
            goto label_1713cc;
        }
    }
    ctx->pc = 0x171334u;
label_171334:
    // 0x171334: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
label_171338:
    if (ctx->pc == 0x171338u) {
        ctx->pc = 0x171338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171334u;
        // 0x171338: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17133Cu;
        goto label_17133c;
    }
    ctx->pc = 0x171334u;
    {
        const bool branch_taken_0x171334 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x171334) {
            ctx->pc = 0x171338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171334u;
            // 0x171338: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171354u;
            goto label_171354;
        }
    }
    ctx->pc = 0x17133Cu;
label_17133c:
    // 0x17133c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x17133cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_171340:
    // 0x171340: 0x104f0020  beq         $v0, $t7, . + 4 + (0x20 << 2)
label_171344:
    if (ctx->pc == 0x171344u) {
        ctx->pc = 0x171344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171340u;
        // 0x171344: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171348u;
        goto label_171348;
    }
    ctx->pc = 0x171340u;
    {
        const bool branch_taken_0x171340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x171344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171340u;
        // 0x171344: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171340) {
            ctx->pc = 0x1713C4u;
            goto label_1713c4;
        }
    }
    ctx->pc = 0x171348u;
label_171348:
    // 0x171348: 0x104f0019  beq         $v0, $t7, . + 4 + (0x19 << 2)
label_17134c:
    if (ctx->pc == 0x17134Cu) {
        ctx->pc = 0x17134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171348u;
        // 0x17134c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171350u;
        goto label_171350;
    }
    ctx->pc = 0x171348u;
    {
        const bool branch_taken_0x171348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x17134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171348u;
        // 0x17134c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171348) {
            ctx->pc = 0x1713B0u;
            goto label_1713b0;
        }
    }
    ctx->pc = 0x171350u;
label_171350:
    // 0x171350: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x171350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_171354:
    // 0x171354: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x171354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171358:
    // 0x171358: 0x8de20120  lw          $v0, 0x120($t7)
    ctx->pc = 0x171358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 288)));
label_17135c:
    // 0x17135c: 0x40f809  jalr        $v0
label_171360:
    if (ctx->pc == 0x171360u) {
        ctx->pc = 0x171364u;
        goto label_171364;
    }
    ctx->pc = 0x17135Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x171364u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17135Cu, 0x171364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171364u;
label_171364:
    // 0x171364: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x171364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_171368:
    // 0x171368: 0x5080000b  beql        $a0, $zero, . + 4 + (0xB << 2)
label_17136c:
    if (ctx->pc == 0x17136Cu) {
        ctx->pc = 0x17136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171368u;
        // 0x17136c: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171370u;
        goto label_171370;
    }
    ctx->pc = 0x171368u;
    {
        const bool branch_taken_0x171368 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x171368) {
            ctx->pc = 0x17136Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171368u;
            // 0x17136c: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171398u;
            goto label_171398;
        }
    }
    ctx->pc = 0x171370u;
label_171370:
    // 0x171370: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
label_171374:
    if (ctx->pc == 0x171374u) {
        ctx->pc = 0x171374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171370u;
        // 0x171374: 0x527821  addu        $t7, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171378u;
        goto label_171378;
    }
    ctx->pc = 0x171370u;
    {
        const bool branch_taken_0x171370 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x171374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171370u;
        // 0x171374: 0x527821  addu        $t7, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171370) {
            ctx->pc = 0x171384u;
            goto label_171384;
        }
    }
    ctx->pc = 0x171378u;
label_171378:
    // 0x171378: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x171378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_17137c:
    // 0x17137c: 0xc05b99c  jal         func_16E670
label_171380:
    if (ctx->pc == 0x171380u) {
        ctx->pc = 0x171380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17137Cu;
        // 0x171380: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171384u;
        goto label_171384;
    }
    ctx->pc = 0x17137Cu;
    SET_GPR_U32(ctx, 31, 0x171384u);
    ctx->pc = 0x171380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17137Cu;
    // 0x171380: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E670u, 0x17137Cu, 0x171384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171384u;
label_171384:
    // 0x171384: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
label_171388:
    if (ctx->pc == 0x171388u) {
        ctx->pc = 0x171388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171384u;
        // 0x171388: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17138Cu;
        goto label_17138c;
    }
    ctx->pc = 0x171384u;
    {
        const bool branch_taken_0x171384 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x171388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171384u;
        // 0x171388: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171384) {
            ctx->pc = 0x171398u;
            goto label_171398;
        }
    }
    ctx->pc = 0x17138Cu;
label_17138c:
    // 0x17138c: 0xc05b994  jal         func_16E650
label_171390:
    if (ctx->pc == 0x171390u) {
        ctx->pc = 0x171390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17138Cu;
        // 0x171390: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171394u;
        goto label_171394;
    }
    ctx->pc = 0x17138Cu;
    SET_GPR_U32(ctx, 31, 0x171394u);
    ctx->pc = 0x171390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17138Cu;
    // 0x171390: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E650u, 0x17138Cu, 0x171394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171394u;
label_171394:
    // 0x171394: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x171394u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_171398:
    // 0x171398: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x171398u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_17139c:
    // 0x17139c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x17139cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1713a0:
    // 0x1713a0: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1713a0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1713a4:
    // 0x1713a4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1713a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1713a8:
    // 0x1713a8: 0x3e00008  jr          $ra
label_1713ac:
    if (ctx->pc == 0x1713ACu) {
        ctx->pc = 0x1713ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713A8u;
        // 0x1713ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1713B0u;
        goto label_1713b0;
    }
    ctx->pc = 0x1713A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1713ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713A8u;
        // 0x1713ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1713A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1713B0u;
label_1713b0:
    // 0x1713b0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1713b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1713b4:
    // 0x1713b4: 0xc05c14c  jal         func_170530
label_1713b8:
    if (ctx->pc == 0x1713B8u) {
        ctx->pc = 0x1713BCu;
        goto label_1713bc;
    }
    ctx->pc = 0x1713B4u;
    SET_GPR_U32(ctx, 31, 0x1713BCu);
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x1713B4u, 0x1713BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1713BCu;
label_1713bc:
    // 0x1713bc: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_1713c0:
    if (ctx->pc == 0x1713C0u) {
        ctx->pc = 0x1713C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713BCu;
        // 0x1713c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1713C4u;
        goto label_1713c4;
    }
    ctx->pc = 0x1713BCu;
    {
        const bool branch_taken_0x1713bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1713C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713BCu;
        // 0x1713c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1713bc) {
            ctx->pc = 0x171350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171350;
        }
    }
    ctx->pc = 0x1713C4u;
label_1713c4:
    // 0x1713c4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
label_1713c8:
    if (ctx->pc == 0x1713C8u) {
        ctx->pc = 0x1713C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713C4u;
        // 0x1713c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1713CCu;
        goto label_1713cc;
    }
    ctx->pc = 0x1713C4u;
    {
        const bool branch_taken_0x1713c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1713C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713C4u;
        // 0x1713c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1713c4) {
            ctx->pc = 0x1713B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1713b4;
        }
    }
    ctx->pc = 0x1713CCu;
label_1713cc:
    // 0x1713cc: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_1713d0:
    if (ctx->pc == 0x1713D0u) {
        ctx->pc = 0x1713D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713CCu;
        // 0x1713d0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1713D4u;
        goto label_1713d4;
    }
    ctx->pc = 0x1713CCu;
    {
        const bool branch_taken_0x1713cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1713D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1713CCu;
        // 0x1713d0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1713cc) {
            ctx->pc = 0x171350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171350;
        }
    }
    ctx->pc = 0x1713D4u;
label_1713d4:
    // 0x1713d4: 0x0  nop
    ctx->pc = 0x1713d4u;
    // NOP
    ctx->pc = 0x1713d8u;
}
