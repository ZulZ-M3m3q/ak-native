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

// Function: sub_001523D0
// Address: 0x1523d0 - 0x1525a8
void sub_001523D0_0x1523d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001523D0_0x1523d0");
#endif

    switch (ctx->pc) {
        case 0x1523d0u: goto label_1523d0;
        case 0x1523d4u: goto label_1523d4;
        case 0x1523d8u: goto label_1523d8;
        case 0x1523dcu: goto label_1523dc;
        case 0x1523e0u: goto label_1523e0;
        case 0x1523e4u: goto label_1523e4;
        case 0x1523e8u: goto label_1523e8;
        case 0x1523ecu: goto label_1523ec;
        case 0x1523f0u: goto label_1523f0;
        case 0x1523f4u: goto label_1523f4;
        case 0x1523f8u: goto label_1523f8;
        case 0x1523fcu: goto label_1523fc;
        case 0x152400u: goto label_152400;
        case 0x152404u: goto label_152404;
        case 0x152408u: goto label_152408;
        case 0x15240cu: goto label_15240c;
        case 0x152410u: goto label_152410;
        case 0x152414u: goto label_152414;
        case 0x152418u: goto label_152418;
        case 0x15241cu: goto label_15241c;
        case 0x152420u: goto label_152420;
        case 0x152424u: goto label_152424;
        case 0x152428u: goto label_152428;
        case 0x15242cu: goto label_15242c;
        case 0x152430u: goto label_152430;
        case 0x152434u: goto label_152434;
        case 0x152438u: goto label_152438;
        case 0x15243cu: goto label_15243c;
        case 0x152440u: goto label_152440;
        case 0x152444u: goto label_152444;
        case 0x152448u: goto label_152448;
        case 0x15244cu: goto label_15244c;
        case 0x152450u: goto label_152450;
        case 0x152454u: goto label_152454;
        case 0x152458u: goto label_152458;
        case 0x15245cu: goto label_15245c;
        case 0x152460u: goto label_152460;
        case 0x152464u: goto label_152464;
        case 0x152468u: goto label_152468;
        case 0x15246cu: goto label_15246c;
        case 0x152470u: goto label_152470;
        case 0x152474u: goto label_152474;
        case 0x152478u: goto label_152478;
        case 0x15247cu: goto label_15247c;
        case 0x152480u: goto label_152480;
        case 0x152484u: goto label_152484;
        case 0x152488u: goto label_152488;
        case 0x15248cu: goto label_15248c;
        case 0x152490u: goto label_152490;
        case 0x152494u: goto label_152494;
        case 0x152498u: goto label_152498;
        case 0x15249cu: goto label_15249c;
        case 0x1524a0u: goto label_1524a0;
        case 0x1524a4u: goto label_1524a4;
        case 0x1524a8u: goto label_1524a8;
        case 0x1524acu: goto label_1524ac;
        case 0x1524b0u: goto label_1524b0;
        case 0x1524b4u: goto label_1524b4;
        case 0x1524b8u: goto label_1524b8;
        case 0x1524bcu: goto label_1524bc;
        case 0x1524c0u: goto label_1524c0;
        case 0x1524c4u: goto label_1524c4;
        case 0x1524c8u: goto label_1524c8;
        case 0x1524ccu: goto label_1524cc;
        case 0x1524d0u: goto label_1524d0;
        case 0x1524d4u: goto label_1524d4;
        case 0x1524d8u: goto label_1524d8;
        case 0x1524dcu: goto label_1524dc;
        case 0x1524e0u: goto label_1524e0;
        case 0x1524e4u: goto label_1524e4;
        case 0x1524e8u: goto label_1524e8;
        case 0x1524ecu: goto label_1524ec;
        case 0x1524f0u: goto label_1524f0;
        case 0x1524f4u: goto label_1524f4;
        case 0x1524f8u: goto label_1524f8;
        case 0x1524fcu: goto label_1524fc;
        case 0x152500u: goto label_152500;
        case 0x152504u: goto label_152504;
        case 0x152508u: goto label_152508;
        case 0x15250cu: goto label_15250c;
        case 0x152510u: goto label_152510;
        case 0x152514u: goto label_152514;
        case 0x152518u: goto label_152518;
        case 0x15251cu: goto label_15251c;
        case 0x152520u: goto label_152520;
        case 0x152524u: goto label_152524;
        case 0x152528u: goto label_152528;
        case 0x15252cu: goto label_15252c;
        case 0x152530u: goto label_152530;
        case 0x152534u: goto label_152534;
        case 0x152538u: goto label_152538;
        case 0x15253cu: goto label_15253c;
        case 0x152540u: goto label_152540;
        case 0x152544u: goto label_152544;
        case 0x152548u: goto label_152548;
        case 0x15254cu: goto label_15254c;
        case 0x152550u: goto label_152550;
        case 0x152554u: goto label_152554;
        case 0x152558u: goto label_152558;
        case 0x15255cu: goto label_15255c;
        case 0x152560u: goto label_152560;
        case 0x152564u: goto label_152564;
        case 0x152568u: goto label_152568;
        case 0x15256cu: goto label_15256c;
        case 0x152570u: goto label_152570;
        case 0x152574u: goto label_152574;
        case 0x152578u: goto label_152578;
        case 0x15257cu: goto label_15257c;
        case 0x152580u: goto label_152580;
        case 0x152584u: goto label_152584;
        case 0x152588u: goto label_152588;
        case 0x15258cu: goto label_15258c;
        case 0x152590u: goto label_152590;
        case 0x152594u: goto label_152594;
        case 0x152598u: goto label_152598;
        case 0x15259cu: goto label_15259c;
        case 0x1525a0u: goto label_1525a0;
        case 0x1525a4u: goto label_1525a4;
        default: break;
    }

    ctx->pc = 0x1523d0u;

label_1523d0:
    // 0x1523d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1523d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1523d4:
    // 0x1523d4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1523d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1523d8:
    // 0x1523d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1523d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1523dc:
    // 0x1523dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1523dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1523e0:
    // 0x1523e0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1523e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1523e4:
    // 0x1523e4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1523e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1523e8:
    // 0x1523e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1523e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1523ec:
    // 0x1523ec: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x1523ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_1523f0:
    // 0x1523f0: 0x11cf0032  beq         $t6, $t7, . + 4 + (0x32 << 2)
label_1523f4:
    if (ctx->pc == 0x1523F4u) {
        ctx->pc = 0x1523F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523F0u;
        // 0x1523f4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1523F8u;
        goto label_1523f8;
    }
    ctx->pc = 0x1523F0u;
    {
        const bool branch_taken_0x1523f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1523F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523F0u;
        // 0x1523f4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1523f0) {
            ctx->pc = 0x1524BCu;
            goto label_1524bc;
        }
    }
    ctx->pc = 0x1523F8u;
label_1523f8:
    // 0x1523f8: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x1523f8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
label_1523fc:
    // 0x1523fc: 0x51e00024  beql        $t7, $zero, . + 4 + (0x24 << 2)
label_152400:
    if (ctx->pc == 0x152400u) {
        ctx->pc = 0x152400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1523FCu;
        // 0x152400: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152404u;
        goto label_152404;
    }
    ctx->pc = 0x1523FCu;
    {
        const bool branch_taken_0x1523fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1523fc) {
            ctx->pc = 0x152400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1523FCu;
            // 0x152400: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152490u;
            goto label_152490;
        }
    }
    ctx->pc = 0x152404u;
label_152404:
    // 0x152404: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
label_152408:
    if (ctx->pc == 0x152408u) {
        ctx->pc = 0x152408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152404u;
        // 0x152408: 0x8c850040  lw          $a1, 0x40($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15240Cu;
        goto label_15240c;
    }
    ctx->pc = 0x152404u;
    {
        const bool branch_taken_0x152404 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x152404) {
            ctx->pc = 0x152408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152404u;
            // 0x152408: 0x8c850040  lw          $a1, 0x40($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152428u;
            goto label_152428;
        }
    }
    ctx->pc = 0x15240Cu;
label_15240c:
    // 0x15240c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15240cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_152410:
    // 0x152410: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x152410u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_152414:
    // 0x152414: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x152414u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_152418:
    // 0x152418: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x152418u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_15241c:
    // 0x15241c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15241cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_152420:
    // 0x152420: 0x3e00008  jr          $ra
label_152424:
    if (ctx->pc == 0x152424u) {
        ctx->pc = 0x152424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152420u;
        // 0x152424: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152428u;
        goto label_152428;
    }
    ctx->pc = 0x152420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152420u;
        // 0x152424: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152428u;
label_152428:
    // 0x152428: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x152428u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
label_15242c:
    // 0x15242c: 0x8e049ef8  lw          $a0, -0x6108($s0)
    ctx->pc = 0x15242cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942456)));
label_152430:
    // 0x152430: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x152430u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_152434:
    // 0x152434: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x152434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_152438:
    // 0x152438: 0x40f809  jalr        $v0
label_15243c:
    if (ctx->pc == 0x15243Cu) {
        ctx->pc = 0x152440u;
        goto label_152440;
    }
    ctx->pc = 0x152438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x152440u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152438u, 0x152440u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152440u;
label_152440:
    // 0x152440: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_152444:
    if (ctx->pc == 0x152444u) {
        ctx->pc = 0x152444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152440u;
        // 0x152444: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152448u;
        goto label_152448;
    }
    ctx->pc = 0x152440u;
    {
        const bool branch_taken_0x152440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x152440) {
            ctx->pc = 0x152444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152440u;
            // 0x152444: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152410;
        }
    }
    ctx->pc = 0x152448u;
label_152448:
    // 0x152448: 0x8e049ef8  lw          $a0, -0x6108($s0)
    ctx->pc = 0x152448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942456)));
label_15244c:
    // 0x15244c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x15244cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_152450:
    // 0x152450: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x152450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_152454:
    // 0x152454: 0x40f809  jalr        $v0
label_152458:
    if (ctx->pc == 0x152458u) {
        ctx->pc = 0x152458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152454u;
        // 0x152458: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15245Cu;
        goto label_15245c;
    }
    ctx->pc = 0x152454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15245Cu);
        ctx->pc = 0x152458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152454u;
        // 0x152458: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152454u, 0x15245Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15245Cu;
label_15245c:
    // 0x15245c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15245cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_152460:
    // 0x152460: 0xc042a16  jal         func_10A858
label_152464:
    if (ctx->pc == 0x152464u) {
        ctx->pc = 0x152464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152460u;
        // 0x152464: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152468u;
        goto label_152468;
    }
    ctx->pc = 0x152460u;
    SET_GPR_U32(ctx, 31, 0x152468u);
    ctx->pc = 0x152464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152460u;
    // 0x152464: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A858u, 0x152460u, 0x152468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152468u;
label_152468:
    // 0x152468: 0xc042a2c  jal         func_10A8B0
label_15246c:
    if (ctx->pc == 0x15246Cu) {
        ctx->pc = 0x15246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152468u;
        // 0x15246c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152470u;
        goto label_152470;
    }
    ctx->pc = 0x152468u;
    SET_GPR_U32(ctx, 31, 0x152470u);
    ctx->pc = 0x15246Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152468u;
    // 0x15246c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8B0u, 0x152468u, 0x152470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152470u;
label_152470:
    // 0x152470: 0x962f0006  lhu         $t7, 0x6($s1)
    ctx->pc = 0x152470u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
label_152474:
    // 0x152474: 0x8e2e0030  lw          $t6, 0x30($s1)
    ctx->pc = 0x152474u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_152478:
    // 0x152478: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x152478u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
label_15247c:
    // 0x15247c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x15247cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_152480:
    // 0x152480: 0xa62f0006  sh          $t7, 0x6($s1)
    ctx->pc = 0x152480u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 15));
label_152484:
    // 0x152484: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_152488:
    if (ctx->pc == 0x152488u) {
        ctx->pc = 0x152488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152484u;
        // 0x152488: 0xae2e0030  sw          $t6, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15248Cu;
        goto label_15248c;
    }
    ctx->pc = 0x152484u;
    {
        const bool branch_taken_0x152484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152484u;
        // 0x152488: 0xae2e0030  sw          $t6, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152484) {
            ctx->pc = 0x15240Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15240c;
        }
    }
    ctx->pc = 0x15248Cu;
label_15248c:
    // 0x15248c: 0x0  nop
    ctx->pc = 0x15248cu;
    // NOP
label_152490:
    // 0x152490: 0x15cfffdf  bne         $t6, $t7, . + 4 + (-0x21 << 2)
label_152494:
    if (ctx->pc == 0x152494u) {
        ctx->pc = 0x152494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152490u;
        // 0x152494: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152498u;
        goto label_152498;
    }
    ctx->pc = 0x152490u;
    {
        const bool branch_taken_0x152490 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x152494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152490u;
        // 0x152494: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152490) {
            ctx->pc = 0x152410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152410;
        }
    }
    ctx->pc = 0x152498u;
label_152498:
    // 0x152498: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x152498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15249c:
    // 0x15249c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x15249cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
label_1524a0:
    // 0x1524a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1524a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1524a4:
    // 0x1524a4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1524a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1524a8:
    // 0x1524a8: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x1524a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
label_1524ac:
    // 0x1524ac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1524acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1524b0:
    // 0x1524b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1524b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1524b4:
    // 0x1524b4: 0x8059c1c  j           func_167070
label_1524b8:
    if (ctx->pc == 0x1524B8u) {
        ctx->pc = 0x1524B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1524B4u;
        // 0x1524b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1524BCu;
        goto label_1524bc;
    }
    ctx->pc = 0x1524B4u;
    ctx->pc = 0x1524B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1524B4u;
    // 0x1524b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x1524BCu;
label_1524bc:
    // 0x1524bc: 0x8c850040  lw          $a1, 0x40($a0)
    ctx->pc = 0x1524bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_1524c0:
    // 0x1524c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1524c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1524c4:
    // 0x1524c4: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x1524c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_1524c8:
    // 0x1524c8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1524c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1524cc:
    // 0x1524cc: 0x8dc20010  lw          $v0, 0x10($t6)
    ctx->pc = 0x1524ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_1524d0:
    // 0x1524d0: 0x40f809  jalr        $v0
label_1524d4:
    if (ctx->pc == 0x1524D4u) {
        ctx->pc = 0x1524D8u;
        goto label_1524d8;
    }
    ctx->pc = 0x1524D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1524D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1524D0u, 0x1524D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1524D8u;
label_1524d8:
    // 0x1524d8: 0xc0429e0  jal         func_10A780
label_1524dc:
    if (ctx->pc == 0x1524DCu) {
        ctx->pc = 0x1524DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1524D8u;
        // 0x1524dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1524E0u;
        goto label_1524e0;
    }
    ctx->pc = 0x1524D8u;
    SET_GPR_U32(ctx, 31, 0x1524E0u);
    ctx->pc = 0x1524DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1524D8u;
    // 0x1524dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x1524D8u, 0x1524E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1524E0u;
label_1524e0:
    // 0x1524e0: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_1524e4:
    if (ctx->pc == 0x1524E4u) {
        ctx->pc = 0x1524E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1524E0u;
        // 0x1524e4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1524E8u;
        goto label_1524e8;
    }
    ctx->pc = 0x1524E0u;
    {
        const bool branch_taken_0x1524e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1524E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1524E0u;
        // 0x1524e4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1524e0) {
            ctx->pc = 0x152598u;
            goto label_152598;
        }
    }
    ctx->pc = 0x1524E8u;
label_1524e8:
    // 0x1524e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1524e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1524ec:
    // 0x1524ec: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1524ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1524f0:
    // 0x1524f0: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x1524f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_1524f4:
    // 0x1524f4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1524f8:
    if (ctx->pc == 0x1524F8u) {
        ctx->pc = 0x1524F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1524F4u;
        // 0x1524f8: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1524FCu;
        goto label_1524fc;
    }
    ctx->pc = 0x1524F4u;
    {
        const bool branch_taken_0x1524f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1524F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1524F4u;
        // 0x1524f8: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1524f4) {
            ctx->pc = 0x15250Cu;
            goto label_15250c;
        }
    }
    ctx->pc = 0x1524FCu;
label_1524fc:
    // 0x1524fc: 0xc042aa8  jal         func_10AAA0
label_152500:
    if (ctx->pc == 0x152500u) {
        ctx->pc = 0x152500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1524FCu;
        // 0x152500: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152504u;
        goto label_152504;
    }
    ctx->pc = 0x1524FCu;
    SET_GPR_U32(ctx, 31, 0x152504u);
    ctx->pc = 0x152500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1524FCu;
    // 0x152500: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AAA0u, 0x1524FCu, 0x152504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152504u;
label_152504:
    // 0x152504: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_152508:
    if (ctx->pc == 0x152508u) {
        ctx->pc = 0x152508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152504u;
        // 0x152508: 0xae000044  sw          $zero, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15250Cu;
        goto label_15250c;
    }
    ctx->pc = 0x152504u;
    {
        const bool branch_taken_0x152504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x152504) {
            ctx->pc = 0x152508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152504u;
            // 0x152508: 0xae000044  sw          $zero, 0x44($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15250Cu;
            goto label_15250c;
        }
    }
    ctx->pc = 0x15250Cu;
label_15250c:
    // 0x15250c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x15250cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_152510:
    // 0x152510: 0x2e4f0004  sltiu       $t7, $s2, 0x4
    ctx->pc = 0x152510u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_152514:
    // 0x152514: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
label_152518:
    if (ctx->pc == 0x152518u) {
        ctx->pc = 0x152518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152514u;
        // 0x152518: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15251Cu;
        goto label_15251c;
    }
    ctx->pc = 0x152514u;
    {
        const bool branch_taken_0x152514 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x152518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152514u;
        // 0x152518: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152514) {
            ctx->pc = 0x1524F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1524f0;
        }
    }
    ctx->pc = 0x15251Cu;
label_15251c:
    // 0x15251c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x15251cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_152520:
    // 0x152520: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x152520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_152524:
    // 0x152524: 0x8e0f0058  lw          $t7, 0x58($s0)
    ctx->pc = 0x152524u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_152528:
    // 0x152528: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
label_15252c:
    if (ctx->pc == 0x15252Cu) {
        ctx->pc = 0x15252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152528u;
        // 0x15252c: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152530u;
        goto label_152530;
    }
    ctx->pc = 0x152528u;
    {
        const bool branch_taken_0x152528 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x15252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152528u;
        // 0x15252c: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152528) {
            ctx->pc = 0x152580u;
            goto label_152580;
        }
    }
    ctx->pc = 0x152530u;
label_152530:
    // 0x152530: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x152530u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
label_152534:
    // 0x152534: 0x8e449ef8  lw          $a0, -0x6108($s2)
    ctx->pc = 0x152534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
label_152538:
    // 0x152538: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x152538u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15253c:
    // 0x15253c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x15253cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_152540:
    // 0x152540: 0x40f809  jalr        $v0
label_152544:
    if (ctx->pc == 0x152544u) {
        ctx->pc = 0x152548u;
        goto label_152548;
    }
    ctx->pc = 0x152540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x152548u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152540u, 0x152548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152548u;
label_152548:
    // 0x152548: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_15254c:
    if (ctx->pc == 0x15254Cu) {
        ctx->pc = 0x15254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152548u;
        // 0x15254c: 0x8e4e9ef8  lw          $t6, -0x6108($s2) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152550u;
        goto label_152550;
    }
    ctx->pc = 0x152548u;
    {
        const bool branch_taken_0x152548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152548u;
        // 0x15254c: 0x8e4e9ef8  lw          $t6, -0x6108($s2) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152548) {
            ctx->pc = 0x152580u;
            goto label_152580;
        }
    }
    ctx->pc = 0x152550u;
label_152550:
    // 0x152550: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x152550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_152554:
    // 0x152554: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x152554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_152558:
    // 0x152558: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x152558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_15255c:
    // 0x15255c: 0x40f809  jalr        $v0
label_152560:
    if (ctx->pc == 0x152560u) {
        ctx->pc = 0x152560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15255Cu;
        // 0x152560: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152564u;
        goto label_152564;
    }
    ctx->pc = 0x15255Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x152564u);
        ctx->pc = 0x152560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15255Cu;
        // 0x152560: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15255Cu, 0x152564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x152564u;
label_152564:
    // 0x152564: 0x8e0f0054  lw          $t7, 0x54($s0)
    ctx->pc = 0x152564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_152568:
    // 0x152568: 0x8c4e0004  lw          $t6, 0x4($v0)
    ctx->pc = 0x152568u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_15256c:
    // 0x15256c: 0x8e6d014c  lw          $t5, 0x14C($s3)
    ctx->pc = 0x15256cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 332)));
label_152570:
    // 0x152570: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x152570u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_152574:
    // 0x152574: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x152574u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
label_152578:
    // 0x152578: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x152578u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_15257c:
    // 0x15257c: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x15257cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
label_152580:
    // 0x152580: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x152580u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_152584:
    // 0x152584: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x152584u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_152588:
    // 0x152588: 0x15e0ffe6  bnez        $t7, . + 4 + (-0x1A << 2)
label_15258c:
    if (ctx->pc == 0x15258Cu) {
        ctx->pc = 0x15258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152588u;
        // 0x15258c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152590u;
        goto label_152590;
    }
    ctx->pc = 0x152588u;
    {
        const bool branch_taken_0x152588 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x15258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152588u;
        // 0x15258c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152588) {
            ctx->pc = 0x152524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152524;
        }
    }
    ctx->pc = 0x152590u;
label_152590:
    // 0x152590: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
label_152594:
    if (ctx->pc == 0x152594u) {
        ctx->pc = 0x152594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152590u;
        // 0x152594: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x152598u;
        goto label_152598;
    }
    ctx->pc = 0x152590u;
    {
        const bool branch_taken_0x152590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x152594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152590u;
        // 0x152594: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152590) {
            ctx->pc = 0x152410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_152410;
        }
    }
    ctx->pc = 0x152598u;
label_152598:
    // 0x152598: 0x962f0006  lhu         $t7, 0x6($s1)
    ctx->pc = 0x152598u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
label_15259c:
    // 0x15259c: 0x8e2e0030  lw          $t6, 0x30($s1)
    ctx->pc = 0x15259cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_1525a0:
    // 0x1525a0: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
label_1525a4:
    if (ctx->pc == 0x1525A4u) {
        ctx->pc = 0x1525A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1525A0u;
        // 0x1525a4: 0x31effffe  andi        $t7, $t7, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1525A8u;
        goto label_fallthrough_0x1525a0;
    }
    ctx->pc = 0x1525A0u;
    {
        const bool branch_taken_0x1525a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1525A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1525A0u;
        // 0x1525a4: 0x31effffe  andi        $t7, $t7, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1525a0) {
            ctx->pc = 0x15247Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15247c;
        }
    }
label_fallthrough_0x1525a0:
    ctx->pc = 0x1525A8u;
}
