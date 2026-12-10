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

// Function: sub_00113620
// Address: 0x113620 - 0x113c00
void sub_00113620_0x113620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113620_0x113620");
#endif

    switch (ctx->pc) {
        case 0x113688u: goto label_113688;
        case 0x1136c0u: goto label_1136c0;
        case 0x1136f0u: goto label_1136f0;
        case 0x1136f8u: goto label_1136f8;
        case 0x1136fcu: goto label_1136fc;
        case 0x113700u: goto label_113700;
        case 0x113724u: goto label_113724;
        case 0x113750u: goto label_113750;
        case 0x113768u: goto label_113768;
        case 0x113780u: goto label_113780;
        case 0x113844u: goto label_113844;
        case 0x11387cu: goto label_11387c;
        case 0x1138b0u: goto label_1138b0;
        case 0x1138b8u: goto label_1138b8;
        case 0x1138d0u: goto label_1138d0;
        case 0x1138d8u: goto label_1138d8;
        case 0x1138e0u: goto label_1138e0;
        case 0x1138ecu: goto label_1138ec;
        case 0x113908u: goto label_113908;
        case 0x11391cu: goto label_11391c;
        case 0x11392cu: goto label_11392c;
        case 0x113944u: goto label_113944;
        case 0x113950u: goto label_113950;
        case 0x113980u: goto label_113980;
        case 0x1139a0u: goto label_1139a0;
        case 0x1139e8u: goto label_1139e8;
        case 0x113ac4u: goto label_113ac4;
        case 0x113ad8u: goto label_113ad8;
        case 0x113b1cu: goto label_113b1c;
        case 0x113b50u: goto label_113b50;
        case 0x113b74u: goto label_113b74;
        case 0x113b98u: goto label_113b98;
        case 0x113bbcu: goto label_113bbc;
        case 0x113bd8u: goto label_113bd8;
        default: break;
    }

    ctx->pc = 0x113620u;

    // 0x113620: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x113620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x113624: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x113624u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x113628: 0xaf6818  mult        $t5, $a1, $t7
    ctx->pc = 0x113628u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11362c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x11362cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x113630: 0x24ae0001  addiu       $t6, $a1, 0x1
    ctx->pc = 0x113630u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x113634: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x113634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x113638: 0x31d40001  andi        $s4, $t6, 0x1
    ctx->pc = 0x113638u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x11363c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11363cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x113640: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x113640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x113644: 0x28f7818  mult        $t7, $s4, $t7
    ctx->pc = 0x113644u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x113648: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x113648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x11364c: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x11364cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x113650: 0x8d6821  addu        $t5, $a0, $t5
    ctx->pc = 0x113650u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x113654: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x113654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x113658: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x113658u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11365c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11365cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x113660: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x113660u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113664: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x113664u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x113668: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x113668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x11366c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x11366cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x113670: 0x25f600c0  addiu       $s6, $t7, 0xC0
    ctx->pc = 0x113670u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x113674: 0x30d700ff  andi        $s7, $a2, 0xFF
    ctx->pc = 0x113674u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x113678: 0x30fe00ff  andi        $fp, $a3, 0xFF
    ctx->pc = 0x113678u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x11367c: 0x25b000c0  addiu       $s0, $t5, 0xC0
    ctx->pc = 0x11367cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 192));
    // 0x113680: 0xc044d32  jal         func_1134C8
    ctx->pc = 0x113680u;
    SET_GPR_U32(ctx, 31, 0x113688u);
    ctx->pc = 0x113684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113680u;
    // 0x113684: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1134C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1134C8u, 0x113680u, 0x113688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113688u;
label_113688:
    // 0x113688: 0x284f0033  slti        $t7, $v0, 0x33
    ctx->pc = 0x113688u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x11368c: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x11368Cu;
    {
        const bool branch_taken_0x11368c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11368Cu;
        // 0x113690: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11368c) {
            ctx->pc = 0x1136F8u;
            goto label_1136f8;
        }
    }
    ctx->pc = 0x113694u;
    // 0x113694: 0x12e00019  beqz        $s7, . + 4 + (0x19 << 2)
    ctx->pc = 0x113694u;
    {
        const bool branch_taken_0x113694 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x113698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113694u;
        // 0x113698: 0x8e0c013c  lw          $t4, 0x13C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113694) {
            ctx->pc = 0x1136FCu;
            goto label_1136fc;
        }
    }
    ctx->pc = 0x11369Cu;
    // 0x11369c: 0x2d8f0018  sltiu       $t7, $t4, 0x18
    ctx->pc = 0x11369cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x1136a0: 0x11e000bf  beqz        $t7, . + 4 + (0xBF << 2)
    ctx->pc = 0x1136A0u;
    {
        const bool branch_taken_0x1136a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1136A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1136A0u;
        // 0x1136a4: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1136a0) {
            ctx->pc = 0x1139A0u;
            goto label_1139a0;
        }
    }
    ctx->pc = 0x1136A8u;
    // 0x1136a8: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x1136a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1136ac: 0x25ce581c  addiu       $t6, $t6, 0x581C
    ctx->pc = 0x1136acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 22556));
    // 0x1136b0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1136b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1136b4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1136b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1136b8: 0x1a00008  jr          $t5
    ctx->pc = 0x1136B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1136C0u: goto label_1136c0;
            case 0x113908u: goto label_113908;
            case 0x11392Cu: goto label_11392c;
            case 0x113950u: goto label_113950;
            case 0x113980u: goto label_113980;
            case 0x1139A0u: goto label_1139a0;
            case 0x113B50u: goto label_113b50;
            case 0x113B74u: goto label_113b74;
            case 0x113B98u: goto label_113b98;
            case 0x113BBCu: goto label_113bbc;
            case 0x113BD8u: goto label_113bd8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1136B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1136C0u;
label_1136c0:
    // 0x1136c0: 0x920f0278  lbu         $t7, 0x278($s0)
    ctx->pc = 0x1136c0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x1136c4: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1136c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x1136c8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1136c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1136cc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1136ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1136d0: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1136D0u;
    {
        const bool branch_taken_0x1136d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1136D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1136D0u;
        // 0x1136d4: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1136d0) {
            ctx->pc = 0x1136FCu;
            goto label_1136fc;
        }
    }
    ctx->pc = 0x1136D8u;
    // 0x1136d8: 0x860e02ec  lh          $t6, 0x2EC($s0)
    ctx->pc = 0x1136d8u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1136dc: 0x11cf0007  beq         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1136DCu;
    {
        const bool branch_taken_0x1136dc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1136E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1136DCu;
        // 0x1136e0: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1136dc) {
            ctx->pc = 0x1136FCu;
            goto label_1136fc;
        }
    }
    ctx->pc = 0x1136E4u;
    // 0x1136e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1136e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1136e8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1136e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1136ec: 0x248456c0  addiu       $a0, $a0, 0x56C0
    ctx->pc = 0x1136ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22208));
label_1136f0:
    // 0x1136f0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1136F0u;
    SET_GPR_U32(ctx, 31, 0x1136F8u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1136F0u, 0x1136F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1136F8u;
label_1136f8:
    // 0x1136f8: 0x8e0c013c  lw          $t4, 0x13C($s0)
    ctx->pc = 0x1136f8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
label_1136fc:
    // 0x1136fc: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1136fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_113700:
    // 0x113700: 0x158f0009  bne         $t4, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x113700u;
    {
        const bool branch_taken_0x113700 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x113704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113700u;
        // 0x113704: 0x240f000c  addiu       $t7, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113700) {
            ctx->pc = 0x113728u;
            goto label_113728;
        }
    }
    ctx->pc = 0x113708u;
    // 0x113708: 0x12e00007  beqz        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x113708u;
    {
        const bool branch_taken_0x113708 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x113708) {
            ctx->pc = 0x113728u;
            goto label_113728;
        }
    }
    ctx->pc = 0x113710u;
    // 0x113710: 0x860e02e6  lh          $t6, 0x2E6($s0)
    ctx->pc = 0x113710u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x113714: 0x11c00072  beqz        $t6, . + 4 + (0x72 << 2)
    ctx->pc = 0x113714u;
    {
        const bool branch_taken_0x113714 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x113718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113714u;
        // 0x113718: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113714) {
            ctx->pc = 0x1138E0u;
            goto label_1138e0;
        }
    }
    ctx->pc = 0x11371Cu;
    // 0x11371c: 0x11cf0064  beq         $t6, $t7, . + 4 + (0x64 << 2)
    ctx->pc = 0x11371Cu;
    {
        const bool branch_taken_0x11371c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x113720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11371Cu;
        // 0x113720: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11371c) {
            ctx->pc = 0x1138B0u;
            goto label_1138b0;
        }
    }
    ctx->pc = 0x113724u;
label_113724:
    // 0x113724: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x113724u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_113728:
    // 0x113728: 0x158f0035  bne         $t4, $t7, . + 4 + (0x35 << 2)
    ctx->pc = 0x113728u;
    {
        const bool branch_taken_0x113728 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x11372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113728u;
        // 0x11372c: 0x240f0080  addiu       $t7, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113728) {
            ctx->pc = 0x113800u;
            goto label_113800;
        }
    }
    ctx->pc = 0x113730u;
    // 0x113730: 0x16e00033  bnez        $s7, . + 4 + (0x33 << 2)
    ctx->pc = 0x113730u;
    {
        const bool branch_taken_0x113730 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x113730) {
            ctx->pc = 0x113800u;
            goto label_113800;
        }
    }
    ctx->pc = 0x113738u;
    // 0x113738: 0x8e4f00b0  lw          $t7, 0xB0($s2)
    ctx->pc = 0x113738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
    // 0x11373c: 0x15e00028  bnez        $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x11373Cu;
    {
        const bool branch_taken_0x11373c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11373Cu;
        // 0x113740: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11373c) {
            ctx->pc = 0x1137E0u;
            goto label_1137e0;
        }
    }
    ctx->pc = 0x113744u;
    // 0x113744: 0x8e450068  lw          $a1, 0x68($s2)
    ctx->pc = 0x113744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x113748: 0xc045636  jal         func_1158D8
    ctx->pc = 0x113748u;
    SET_GPR_U32(ctx, 31, 0x113750u);
    ctx->pc = 0x11374Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113748u;
    // 0x11374c: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x113748u, 0x113750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113750u;
label_113750:
    // 0x113750: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x113750u;
    {
        const bool branch_taken_0x113750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x113750) {
            ctx->pc = 0x113754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113750u;
            // 0x113754: 0x8e4f00b0  lw          $t7, 0xB0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1137E0u;
            goto label_1137e0;
        }
    }
    ctx->pc = 0x113758u;
    // 0x113758: 0x8e450068  lw          $a1, 0x68($s2)
    ctx->pc = 0x113758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x11375c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11375cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113760: 0xc045636  jal         func_1158D8
    ctx->pc = 0x113760u;
    SET_GPR_U32(ctx, 31, 0x113768u);
    ctx->pc = 0x113764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113760u;
    // 0x113764: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x113760u, 0x113768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113768u;
label_113768:
    // 0x113768: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x113768u;
    {
        const bool branch_taken_0x113768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x113768) {
            ctx->pc = 0x11376Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113768u;
            // 0x11376c: 0x8e4f00b0  lw          $t7, 0xB0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1137E0u;
            goto label_1137e0;
        }
    }
    ctx->pc = 0x113770u;
    // 0x113770: 0x8e450068  lw          $a1, 0x68($s2)
    ctx->pc = 0x113770u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x113774: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x113774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113778: 0xc045636  jal         func_1158D8
    ctx->pc = 0x113778u;
    SET_GPR_U32(ctx, 31, 0x113780u);
    ctx->pc = 0x11377Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113778u;
    // 0x11377c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1158D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1158D8u, 0x113778u, 0x113780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113780u;
label_113780:
    // 0x113780: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x113780u;
    {
        const bool branch_taken_0x113780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x113780) {
            ctx->pc = 0x113784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113780u;
            // 0x113784: 0x8e4f00b0  lw          $t7, 0xB0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1137E0u;
            goto label_1137e0;
        }
    }
    ctx->pc = 0x113788u;
    // 0x113788: 0x8e4d0068  lw          $t5, 0x68($s2)
    ctx->pc = 0x113788u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x11378c: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11378cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x113790: 0x240c0003  addiu       $t4, $zero, 0x3
    ctx->pc = 0x113790u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x113794: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x113794u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x113798: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x113798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x11379c: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x11379cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x1137a0: 0x8dee0140  lw          $t6, 0x140($t7)
    ctx->pc = 0x1137a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 320)));
    // 0x1137a4: 0x11cc0005  beq         $t6, $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1137A4u;
    {
        const bool branch_taken_0x1137a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x1137A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137A4u;
        // 0x1137a8: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1137a4) {
            ctx->pc = 0x1137BCu;
            goto label_1137bc;
        }
    }
    ctx->pc = 0x1137ACu;
    // 0x1137ac: 0x8def0144  lw          $t7, 0x144($t7)
    ctx->pc = 0x1137acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 324)));
    // 0x1137b0: 0x15ec0002  bne         $t7, $t4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1137B0u;
    {
        const bool branch_taken_0x1137b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x1137B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137B0u;
        // 0x1137b4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1137b0) {
            ctx->pc = 0x1137BCu;
            goto label_1137bc;
        }
    }
    ctx->pc = 0x1137B8u;
    // 0x1137b8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1137b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1137bc:
    // 0x1137bc: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x1137bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1137c0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1137C0u;
    {
        const bool branch_taken_0x1137c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1137C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137C0u;
        // 0x1137c4: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1137c0) {
            ctx->pc = 0x1137DCu;
            goto label_1137dc;
        }
    }
    ctx->pc = 0x1137C8u;
    // 0x1137c8: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x1137c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1137cc: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x1137ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1137d0: 0x91ee05d4  lbu         $t6, 0x5D4($t7)
    ctx->pc = 0x1137d0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1492)));
    // 0x1137d4: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1137D4u;
    {
        const bool branch_taken_0x1137d4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1137d4) {
            ctx->pc = 0x1137D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1137D4u;
            // 0x1137d8: 0x8e0f024c  lw          $t7, 0x24C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 588)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1137ECu;
            goto label_1137ec;
        }
    }
    ctx->pc = 0x1137DCu;
label_1137dc:
    // 0x1137dc: 0x8e4f00b0  lw          $t7, 0xB0($s2)
    ctx->pc = 0x1137dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
label_1137e0:
    // 0x1137e0: 0x19e00007  blez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1137E0u;
    {
        const bool branch_taken_0x1137e0 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1137E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137E0u;
        // 0x1137e4: 0x240f0080  addiu       $t7, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1137e0) {
            ctx->pc = 0x113800u;
            goto label_113800;
        }
    }
    ctx->pc = 0x1137E8u;
    // 0x1137e8: 0x8e0f024c  lw          $t7, 0x24C($s0)
    ctx->pc = 0x1137e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 588)));
label_1137ec:
    // 0x1137ec: 0x240d0080  addiu       $t5, $zero, 0x80
    ctx->pc = 0x1137ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1137f0: 0x8e0e0090  lw          $t6, 0x90($s0)
    ctx->pc = 0x1137f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x1137f4: 0x1ee7826  xor         $t7, $t7, $t6
    ctx->pc = 0x1137f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
    // 0x1137f8: 0x1afa80a  movz        $s5, $t5, $t7
    ctx->pc = 0x1137f8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 13));
    // 0x1137fc: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x1137fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_113800:
    // 0x113800: 0x12af001e  beq         $s5, $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x113800u;
    {
        const bool branch_taken_0x113800 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 15));
        ctx->pc = 0x113804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113800u;
        // 0x113804: 0x240f0200  addiu       $t7, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113800) {
            ctx->pc = 0x11387Cu;
            goto label_11387c;
        }
    }
    ctx->pc = 0x113808u;
    // 0x113808: 0x12af001d  beq         $s5, $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x113808u;
    {
        const bool branch_taken_0x113808 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 15));
        ctx->pc = 0x11380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113808u;
        // 0x11380c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113808) {
            ctx->pc = 0x113880u;
            goto label_113880;
        }
    }
    ctx->pc = 0x113810u;
    // 0x113810: 0x57c0001c  bnel        $fp, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x113810u;
    {
        const bool branch_taken_0x113810 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x113810) {
            ctx->pc = 0x113814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113810u;
            // 0x113814: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113884u;
            goto label_113884;
        }
    }
    ctx->pc = 0x113818u;
    // 0x113818: 0x52e0001a  beql        $s7, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x113818u;
    {
        const bool branch_taken_0x113818 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x113818) {
            ctx->pc = 0x11381Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113818u;
            // 0x11381c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113884u;
            goto label_113884;
        }
    }
    ctx->pc = 0x113820u;
    // 0x113820: 0x920f04ac  lbu         $t7, 0x4AC($s0)
    ctx->pc = 0x113820u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1196)));
    // 0x113824: 0x55e00017  bnel        $t7, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x113824u;
    {
        const bool branch_taken_0x113824 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x113824) {
            ctx->pc = 0x113828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113824u;
            // 0x113828: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113884u;
            goto label_113884;
        }
    }
    ctx->pc = 0x11382Cu;
    // 0x11382c: 0x860e02ec  lh          $t6, 0x2EC($s0)
    ctx->pc = 0x11382cu;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x113830: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x113830u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x113834: 0x11cf0012  beq         $t6, $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x113834u;
    {
        const bool branch_taken_0x113834 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x113838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113834u;
        // 0x113838: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113834) {
            ctx->pc = 0x113880u;
            goto label_113880;
        }
    }
    ctx->pc = 0x11383Cu;
    // 0x11383c: 0xc045c88  jal         func_117220
    ctx->pc = 0x11383Cu;
    SET_GPR_U32(ctx, 31, 0x113844u);
    ctx->pc = 0x113840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11383Cu;
    // 0x113840: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117220u, 0x11383Cu, 0x113844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113844u;
label_113844:
    // 0x113844: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x113844u;
    {
        const bool branch_taken_0x113844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x113848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113844u;
        // 0x113848: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113844) {
            ctx->pc = 0x11387Cu;
            goto label_11387c;
        }
    }
    ctx->pc = 0x11384Cu;
    // 0x11384c: 0x8e0e02f8  lw          $t6, 0x2F8($s0)
    ctx->pc = 0x11384cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 760)));
    // 0x113850: 0x8e0d02fc  lw          $t5, 0x2FC($s0)
    ctx->pc = 0x113850u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
    // 0x113854: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x113854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x113858: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x113858u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x11385c: 0xa20f0300  sb          $t7, 0x300($s0)
    ctx->pc = 0x11385cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 768), (uint8_t)GPR_U32(ctx, 15));
    // 0x113860: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x113860u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x113864: 0xae0e02f8  sw          $t6, 0x2F8($s0)
    ctx->pc = 0x113864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 14));
    // 0x113868: 0xae0d02fc  sw          $t5, 0x2FC($s0)
    ctx->pc = 0x113868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 13));
    // 0x11386c: 0x248456d8  addiu       $a0, $a0, 0x56D8
    ctx->pc = 0x11386cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22232));
    // 0x113870: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113874: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x113874u;
    SET_GPR_U32(ctx, 31, 0x11387Cu);
    ctx->pc = 0x113878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113874u;
    // 0x113878: 0x24154000  addiu       $s5, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x113874u, 0x11387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11387Cu;
label_11387c:
    // 0x11387c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x11387cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_113880:
    // 0x113880: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x113880u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_113884:
    // 0x113884: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x113884u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x113888: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x113888u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11388c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11388cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x113890: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x113890u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x113894: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x113894u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x113898: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x113898u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11389c: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x11389cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1138a0: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1138a0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1138a4: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1138a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1138a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1138A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1138ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1138A8u;
        // 0x1138ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1138A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1138B0u;
label_1138b0:
    // 0x1138b0: 0xc044d32  jal         func_1134C8
    ctx->pc = 0x1138B0u;
    SET_GPR_U32(ctx, 31, 0x1138B8u);
    ctx->pc = 0x1138B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1138B0u;
    // 0x1138b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1134C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1134C8u, 0x1138B0u, 0x1138B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1138B8u;
label_1138b8:
    // 0x1138b8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1138b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1138bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1138BCu;
    {
        const bool branch_taken_0x1138bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1138C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1138BCu;
        // 0x1138c0: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1138bc) {
            ctx->pc = 0x1138D8u;
            goto label_1138d8;
        }
    }
    ctx->pc = 0x1138C4u;
    // 0x1138c4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1138c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1138c8: 0x24150080  addiu       $s5, $zero, 0x80
    ctx->pc = 0x1138c8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1138cc: 0x248456f8  addiu       $a0, $a0, 0x56F8
    ctx->pc = 0x1138ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22264));
label_1138d0:
    // 0x1138d0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1138D0u;
    SET_GPR_U32(ctx, 31, 0x1138D8u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1138D0u, 0x1138D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1138D8u;
label_1138d8:
    // 0x1138d8: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x1138D8u;
    {
        const bool branch_taken_0x1138d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1138DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1138D8u;
        // 0x1138dc: 0x8e0c013c  lw          $t4, 0x13C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1138d8) {
            ctx->pc = 0x113724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113724;
        }
    }
    ctx->pc = 0x1138E0u;
label_1138e0:
    // 0x1138e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1138e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1138e4: 0xc044d32  jal         func_1134C8
    ctx->pc = 0x1138E4u;
    SET_GPR_U32(ctx, 31, 0x1138ECu);
    ctx->pc = 0x1138E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1138E4u;
    // 0x1138e8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1134C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1134C8u, 0x1138E4u, 0x1138ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1138ECu;
label_1138ec:
    // 0x1138ec: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x1138ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1138f0: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1138F0u;
    {
        const bool branch_taken_0x1138f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1138F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1138F0u;
        // 0x1138f4: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1138f0) {
            ctx->pc = 0x1138D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1138d8;
        }
    }
    ctx->pc = 0x1138F8u;
    // 0x1138f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1138f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1138fc: 0x24150080  addiu       $s5, $zero, 0x80
    ctx->pc = 0x1138fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x113900: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x113900u;
    {
        const bool branch_taken_0x113900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113900u;
        // 0x113904: 0x24845718  addiu       $a0, $a0, 0x5718 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113900) {
            ctx->pc = 0x1138D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1138d0;
        }
    }
    ctx->pc = 0x113908u;
label_113908:
    // 0x113908: 0x8ecf0278  lw          $t7, 0x278($s6)
    ctx->pc = 0x113908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 632)));
    // 0x11390c: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x11390cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x113910: 0x15e0ff7b  bnez        $t7, . + 4 + (-0x85 << 2)
    ctx->pc = 0x113910u;
    {
        const bool branch_taken_0x113910 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113910u;
        // 0x113914: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113910) {
            ctx->pc = 0x113700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113700;
        }
    }
    ctx->pc = 0x113918u;
    // 0x113918: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x113918u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_11391c:
    // 0x11391c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x11391cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113920: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x113920u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x113924: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x113924u;
    {
        const bool branch_taken_0x113924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113924u;
        // 0x113928: 0x24845738  addiu       $a0, $a0, 0x5738 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113924) {
            ctx->pc = 0x1136F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1136f0;
        }
    }
    ctx->pc = 0x11392Cu;
label_11392c:
    // 0x11392c: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x11392cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x113930: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x113930u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x113934: 0x15e0ff72  bnez        $t7, . + 4 + (-0x8E << 2)
    ctx->pc = 0x113934u;
    {
        const bool branch_taken_0x113934 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113934u;
        // 0x113938: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113934) {
            ctx->pc = 0x113700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113700;
        }
    }
    ctx->pc = 0x11393Cu;
    // 0x11393c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11393cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113940: 0x24150010  addiu       $s5, $zero, 0x10
    ctx->pc = 0x113940u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_113944:
    // 0x113944: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x113944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x113948: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x113948u;
    {
        const bool branch_taken_0x113948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113948u;
        // 0x11394c: 0x24845750  addiu       $a0, $a0, 0x5750 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113948) {
            ctx->pc = 0x1136F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1136f0;
        }
    }
    ctx->pc = 0x113950u;
label_113950:
    // 0x113950: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x113950u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x113954: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x113954u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x113958: 0x15e0ff69  bnez        $t7, . + 4 + (-0x97 << 2)
    ctx->pc = 0x113958u;
    {
        const bool branch_taken_0x113958 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11395Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113958u;
        // 0x11395c: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113958) {
            ctx->pc = 0x113700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113700;
        }
    }
    ctx->pc = 0x113960u;
    // 0x113960: 0x860f02e8  lh          $t7, 0x2E8($s0)
    ctx->pc = 0x113960u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x113964: 0x1de0ff66  bgtz        $t7, . + 4 + (-0x9A << 2)
    ctx->pc = 0x113964u;
    {
        const bool branch_taken_0x113964 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x113968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113964u;
        // 0x113968: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113964) {
            ctx->pc = 0x113700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113700;
        }
    }
    ctx->pc = 0x11396Cu;
    // 0x11396c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11396cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x113970: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113974: 0x24150040  addiu       $s5, $zero, 0x40
    ctx->pc = 0x113974u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x113978: 0x1000ff5d  b           . + 4 + (-0xA3 << 2)
    ctx->pc = 0x113978u;
    {
        const bool branch_taken_0x113978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113978u;
        // 0x11397c: 0x24845768  addiu       $a0, $a0, 0x5768 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113978) {
            ctx->pc = 0x1136F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1136f0;
        }
    }
    ctx->pc = 0x113980u;
label_113980:
    // 0x113980: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x113980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x113984: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x113984u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
    // 0x113988: 0x15e0ff5d  bnez        $t7, . + 4 + (-0xA3 << 2)
    ctx->pc = 0x113988u;
    {
        const bool branch_taken_0x113988 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113988u;
        // 0x11398c: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113988) {
            ctx->pc = 0x113700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113700;
        }
    }
    ctx->pc = 0x113990u;
    // 0x113990: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113994: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x113994u;
    {
        const bool branch_taken_0x113994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113994u;
        // 0x113998: 0x24150020  addiu       $s5, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113994) {
            ctx->pc = 0x113944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113944;
        }
    }
    ctx->pc = 0x11399Cu;
    // 0x11399c: 0x0  nop
    ctx->pc = 0x11399cu;
    // NOP
label_1139a0:
    // 0x1139a0: 0x8e0e0140  lw          $t6, 0x140($s0)
    ctx->pc = 0x1139a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x1139a4: 0x240d0008  addiu       $t5, $zero, 0x8
    ctx->pc = 0x1139a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1139a8: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1139A8u;
    {
        const bool branch_taken_0x1139a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x1139ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1139A8u;
        // 0x1139ac: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1139a8) {
            ctx->pc = 0x1139C0u;
            goto label_1139c0;
        }
    }
    ctx->pc = 0x1139B0u;
    // 0x1139b0: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x1139b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1139b4: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x1139B4u;
    {
        const bool branch_taken_0x1139b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1139B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1139B4u;
        // 0x1139b8: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1139b4) {
            ctx->pc = 0x1139C0u;
            goto label_1139c0;
        }
    }
    ctx->pc = 0x1139BCu;
    // 0x1139bc: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1139bcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1139c0:
    // 0x1139c0: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x1139c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x1139c4: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1139C4u;
    {
        const bool branch_taken_0x1139c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1139C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1139C4u;
        // 0x1139c8: 0x240d0009  addiu       $t5, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1139c4) {
            ctx->pc = 0x1139F0u;
            goto label_1139f0;
        }
    }
    ctx->pc = 0x1139CCu;
    // 0x1139cc: 0x860f02ea  lh          $t7, 0x2EA($s0)
    ctx->pc = 0x1139ccu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 746)));
    // 0x1139d0: 0x1de00007  bgtz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1139D0u;
    {
        const bool branch_taken_0x1139d0 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1139D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1139D0u;
        // 0x1139d4: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1139d0) {
            ctx->pc = 0x1139F0u;
            goto label_1139f0;
        }
    }
    ctx->pc = 0x1139D8u;
    // 0x1139d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1139d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1139dc: 0x24845780  addiu       $a0, $a0, 0x5780
    ctx->pc = 0x1139dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22400));
    // 0x1139e0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1139E0u;
    SET_GPR_U32(ctx, 31, 0x1139E8u);
    ctx->pc = 0x1139E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1139E0u;
    // 0x1139e4: 0x24150100  addiu       $s5, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1139E0u, 0x1139E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1139E8u;
label_1139e8:
    // 0x1139e8: 0x8e0e0140  lw          $t6, 0x140($s0)
    ctx->pc = 0x1139e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x1139ec: 0x240d0009  addiu       $t5, $zero, 0x9
    ctx->pc = 0x1139ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1139f0:
    // 0x1139f0: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1139F0u;
    {
        const bool branch_taken_0x1139f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x1139F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1139F0u;
        // 0x1139f4: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1139f0) {
            ctx->pc = 0x113A08u;
            goto label_113a08;
        }
    }
    ctx->pc = 0x1139F8u;
    // 0x1139f8: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x1139f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1139fc: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x1139FCu;
    {
        const bool branch_taken_0x1139fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x113A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1139FCu;
        // 0x113a00: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1139fc) {
            ctx->pc = 0x113A08u;
            goto label_113a08;
        }
    }
    ctx->pc = 0x113A04u;
    // 0x113a04: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x113a04u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_113a08:
    // 0x113a08: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x113a08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x113a0c: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x113A0Cu;
    {
        const bool branch_taken_0x113a0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A0Cu;
        // 0x113a10: 0x240d000a  addiu       $t5, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a0c) {
            ctx->pc = 0x113A5Cu;
            goto label_113a5c;
        }
    }
    ctx->pc = 0x113A14u;
    // 0x113a14: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x113A14u;
    {
        const bool branch_taken_0x113a14 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x113A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A14u;
        // 0x113a18: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a14) {
            ctx->pc = 0x113A2Cu;
            goto label_113a2c;
        }
    }
    ctx->pc = 0x113A1Cu;
    // 0x113a1c: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x113a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x113a20: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x113A20u;
    {
        const bool branch_taken_0x113a20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x113A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A20u;
        // 0x113a24: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a20) {
            ctx->pc = 0x113A2Cu;
            goto label_113a2c;
        }
    }
    ctx->pc = 0x113A28u;
    // 0x113a28: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x113a28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_113a2c:
    // 0x113a2c: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x113a2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x113a30: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x113A30u;
    {
        const bool branch_taken_0x113a30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A30u;
        // 0x113a34: 0x240d000b  addiu       $t5, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a30) {
            ctx->pc = 0x113A5Cu;
            goto label_113a5c;
        }
    }
    ctx->pc = 0x113A38u;
    // 0x113a38: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x113A38u;
    {
        const bool branch_taken_0x113a38 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x113A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A38u;
        // 0x113a3c: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a38) {
            ctx->pc = 0x113A50u;
            goto label_113a50;
        }
    }
    ctx->pc = 0x113A40u;
    // 0x113a40: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x113a40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x113a44: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x113A44u;
    {
        const bool branch_taken_0x113a44 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x113A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A44u;
        // 0x113a48: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a44) {
            ctx->pc = 0x113A50u;
            goto label_113a50;
        }
    }
    ctx->pc = 0x113A4Cu;
    // 0x113a4c: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x113a4cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_113a50:
    // 0x113a50: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x113a50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x113a54: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x113A54u;
    {
        const bool branch_taken_0x113a54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A54u;
        // 0x113a58: 0x240d000c  addiu       $t5, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a54) {
            ctx->pc = 0x113AD8u;
            goto label_113ad8;
        }
    }
    ctx->pc = 0x113A5Cu;
label_113a5c:
    // 0x113a5c: 0x1e20001e  bgtz        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x113A5Cu;
    {
        const bool branch_taken_0x113a5c = (GPR_S64(ctx, 17) > 0);
        ctx->pc = 0x113A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A5Cu;
        // 0x113a60: 0x240d000c  addiu       $t5, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a5c) {
            ctx->pc = 0x113AD8u;
            goto label_113ad8;
        }
    }
    ctx->pc = 0x113A64u;
    // 0x113a64: 0x860f02f2  lh          $t7, 0x2F2($s0)
    ctx->pc = 0x113a64u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 754)));
    // 0x113a68: 0x15e0001b  bnez        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x113A68u;
    {
        const bool branch_taken_0x113a68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x113a68) {
            ctx->pc = 0x113AD8u;
            goto label_113ad8;
        }
    }
    ctx->pc = 0x113A70u;
    // 0x113a70: 0x240d000d  addiu       $t5, $zero, 0xD
    ctx->pc = 0x113a70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x113a74: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x113A74u;
    {
        const bool branch_taken_0x113a74 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x113A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A74u;
        // 0x113a78: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a74) {
            ctx->pc = 0x113A8Cu;
            goto label_113a8c;
        }
    }
    ctx->pc = 0x113A7Cu;
    // 0x113a7c: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x113a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x113a80: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x113A80u;
    {
        const bool branch_taken_0x113a80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x113A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A80u;
        // 0x113a84: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a80) {
            ctx->pc = 0x113A8Cu;
            goto label_113a8c;
        }
    }
    ctx->pc = 0x113A88u;
    // 0x113a88: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x113a88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_113a8c:
    // 0x113a8c: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x113a8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x113a90: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x113A90u;
    {
        const bool branch_taken_0x113a90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A90u;
        // 0x113a94: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a90) {
            ctx->pc = 0x113AB4u;
            goto label_113ab4;
        }
    }
    ctx->pc = 0x113A98u;
    // 0x113a98: 0x920f02a8  lbu         $t7, 0x2A8($s0)
    ctx->pc = 0x113a98u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 680)));
    // 0x113a9c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x113A9Cu;
    {
        const bool branch_taken_0x113a9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113A9Cu;
        // 0x113aa0: 0x240f0012  addiu       $t7, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113a9c) {
            ctx->pc = 0x113AB4u;
            goto label_113ab4;
        }
    }
    ctx->pc = 0x113AA4u;
    // 0x113aa4: 0x8e0e0408  lw          $t6, 0x408($s0)
    ctx->pc = 0x113aa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1032)));
    // 0x113aa8: 0x51cf0006  beql        $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x113AA8u;
    {
        const bool branch_taken_0x113aa8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x113aa8) {
            ctx->pc = 0x113AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113AA8u;
            // 0x113aac: 0x8ecf0278  lw          $t7, 0x278($s6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 632)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x113AC4u;
            goto label_113ac4;
        }
    }
    ctx->pc = 0x113AB0u;
    // 0x113ab0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x113ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
label_113ab4:
    // 0x113ab4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113ab8: 0x24150200  addiu       $s5, $zero, 0x200
    ctx->pc = 0x113ab8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x113abc: 0x1000ff0c  b           . + 4 + (-0xF4 << 2)
    ctx->pc = 0x113ABCu;
    {
        const bool branch_taken_0x113abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113ABCu;
        // 0x113ac0: 0x24845798  addiu       $a0, $a0, 0x5798 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113abc) {
            ctx->pc = 0x1136F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1136f0;
        }
    }
    ctx->pc = 0x113AC4u;
label_113ac4:
    // 0x113ac4: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x113ac4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x113ac8: 0x55e0ff0c  bnel        $t7, $zero, . + 4 + (-0xF4 << 2)
    ctx->pc = 0x113AC8u;
    {
        const bool branch_taken_0x113ac8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x113ac8) {
            ctx->pc = 0x113ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113AC8u;
            // 0x113acc: 0x8e0c013c  lw          $t4, 0x13C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1136FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1136fc;
        }
    }
    ctx->pc = 0x113AD0u;
    // 0x113ad0: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x113AD0u;
    {
        const bool branch_taken_0x113ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113AD0u;
        // 0x113ad4: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ad0) {
            ctx->pc = 0x11391Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11391c;
        }
    }
    ctx->pc = 0x113AD8u;
label_113ad8:
    // 0x113ad8: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x113AD8u;
    {
        const bool branch_taken_0x113ad8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x113ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113AD8u;
        // 0x113adc: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ad8) {
            ctx->pc = 0x113AF0u;
            goto label_113af0;
        }
    }
    ctx->pc = 0x113AE0u;
    // 0x113ae0: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x113ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x113ae4: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x113AE4u;
    {
        const bool branch_taken_0x113ae4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x113AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113AE4u;
        // 0x113ae8: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ae4) {
            ctx->pc = 0x113AF0u;
            goto label_113af0;
        }
    }
    ctx->pc = 0x113AECu;
    // 0x113aec: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x113aecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_113af0:
    // 0x113af0: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x113af0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x113af4: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x113AF4u;
    {
        const bool branch_taken_0x113af4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113AF4u;
        // 0x113af8: 0x240d000d  addiu       $t5, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113af4) {
            ctx->pc = 0x113B24u;
            goto label_113b24;
        }
    }
    ctx->pc = 0x113AFCu;
    // 0x113afc: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x113afcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x113b00: 0x31ef2000  andi        $t7, $t7, 0x2000
    ctx->pc = 0x113b00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8192);
    // 0x113b04: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x113B04u;
    {
        const bool branch_taken_0x113b04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113B04u;
        // 0x113b08: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113b04) {
            ctx->pc = 0x113B24u;
            goto label_113b24;
        }
    }
    ctx->pc = 0x113B0Cu;
    // 0x113b0c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113b10: 0x24845750  addiu       $a0, $a0, 0x5750
    ctx->pc = 0x113b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22352));
    // 0x113b14: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x113B14u;
    SET_GPR_U32(ctx, 31, 0x113B1Cu);
    ctx->pc = 0x113B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113B14u;
    // 0x113b18: 0x24152000  addiu       $s5, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x113B14u, 0x113B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113B1Cu;
label_113b1c:
    // 0x113b1c: 0x8e0e0140  lw          $t6, 0x140($s0)
    ctx->pc = 0x113b1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x113b20: 0x240d000d  addiu       $t5, $zero, 0xD
    ctx->pc = 0x113b20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_113b24:
    // 0x113b24: 0x11cd0005  beq         $t6, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x113B24u;
    {
        const bool branch_taken_0x113b24 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x113B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113B24u;
        // 0x113b28: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113b24) {
            ctx->pc = 0x113B3Cu;
            goto label_113b3c;
        }
    }
    ctx->pc = 0x113B2Cu;
    // 0x113b2c: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x113b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x113b30: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x113B30u;
    {
        const bool branch_taken_0x113b30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x113B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113B30u;
        // 0x113b34: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113b30) {
            ctx->pc = 0x113B3Cu;
            goto label_113b3c;
        }
    }
    ctx->pc = 0x113B38u;
    // 0x113b38: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x113b38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_113b3c:
    // 0x113b3c: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x113b3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x113b40: 0x51e0feee  beql        $t7, $zero, . + 4 + (-0x112 << 2)
    ctx->pc = 0x113B40u;
    {
        const bool branch_taken_0x113b40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x113b40) {
            ctx->pc = 0x113B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113B40u;
            // 0x113b44: 0x8e0c013c  lw          $t4, 0x13C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1136FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1136fc;
        }
    }
    ctx->pc = 0x113B48u;
    // 0x113b48: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x113B48u;
    {
        const bool branch_taken_0x113b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113B48u;
        // 0x113b4c: 0x8ecf0278  lw          $t7, 0x278($s6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 632)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113b48) {
            ctx->pc = 0x113AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113ac4;
        }
    }
    ctx->pc = 0x113B50u;
label_113b50:
    // 0x113b50: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x113b50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x113b54: 0x31ef0400  andi        $t7, $t7, 0x400
    ctx->pc = 0x113b54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1024);
    // 0x113b58: 0x15e0fee9  bnez        $t7, . + 4 + (-0x117 << 2)
    ctx->pc = 0x113B58u;
    {
        const bool branch_taken_0x113b58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113B58u;
        // 0x113b5c: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113b58) {
            ctx->pc = 0x113700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113700;
        }
    }
    ctx->pc = 0x113B60u;
    // 0x113b60: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x113b60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x113b64: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113b68: 0x24150400  addiu       $s5, $zero, 0x400
    ctx->pc = 0x113b68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x113b6c: 0x1000fee0  b           . + 4 + (-0x120 << 2)
    ctx->pc = 0x113B6Cu;
    {
        const bool branch_taken_0x113b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113B6Cu;
        // 0x113b70: 0x248457b0  addiu       $a0, $a0, 0x57B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113b6c) {
            ctx->pc = 0x1136F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1136f0;
        }
    }
    ctx->pc = 0x113B74u;
label_113b74:
    // 0x113b74: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x113b74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x113b78: 0x31ef0800  andi        $t7, $t7, 0x800
    ctx->pc = 0x113b78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2048);
    // 0x113b7c: 0x15e0fee0  bnez        $t7, . + 4 + (-0x120 << 2)
    ctx->pc = 0x113B7Cu;
    {
        const bool branch_taken_0x113b7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113B7Cu;
        // 0x113b80: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113b7c) {
            ctx->pc = 0x113700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113700;
        }
    }
    ctx->pc = 0x113B84u;
    // 0x113b84: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x113b84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x113b88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113b8c: 0x24150800  addiu       $s5, $zero, 0x800
    ctx->pc = 0x113b8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x113b90: 0x1000fed7  b           . + 4 + (-0x129 << 2)
    ctx->pc = 0x113B90u;
    {
        const bool branch_taken_0x113b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113B90u;
        // 0x113b94: 0x248457c8  addiu       $a0, $a0, 0x57C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113b90) {
            ctx->pc = 0x1136F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1136f0;
        }
    }
    ctx->pc = 0x113B98u;
label_113b98:
    // 0x113b98: 0x8ecf0278  lw          $t7, 0x278($s6)
    ctx->pc = 0x113b98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 632)));
    // 0x113b9c: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x113b9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x113ba0: 0x15e0fed7  bnez        $t7, . + 4 + (-0x129 << 2)
    ctx->pc = 0x113BA0u;
    {
        const bool branch_taken_0x113ba0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BA0u;
        // 0x113ba4: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113ba0) {
            ctx->pc = 0x113700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113700;
        }
    }
    ctx->pc = 0x113BA8u;
    // 0x113ba8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x113ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x113bac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x113bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113bb0: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x113bb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x113bb4: 0x1000fece  b           . + 4 + (-0x132 << 2)
    ctx->pc = 0x113BB4u;
    {
        const bool branch_taken_0x113bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BB4u;
        // 0x113bb8: 0x248457e0  addiu       $a0, $a0, 0x57E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113bb4) {
            ctx->pc = 0x1136F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1136f0;
        }
    }
    ctx->pc = 0x113BBCu;
label_113bbc:
    // 0x113bbc: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x113bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x113bc0: 0x31ef2000  andi        $t7, $t7, 0x2000
    ctx->pc = 0x113bc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8192);
    // 0x113bc4: 0x15e0fece  bnez        $t7, . + 4 + (-0x132 << 2)
    ctx->pc = 0x113BC4u;
    {
        const bool branch_taken_0x113bc4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BC4u;
        // 0x113bc8: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113bc4) {
            ctx->pc = 0x113700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113700;
        }
    }
    ctx->pc = 0x113BCCu;
    // 0x113bcc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113bd0: 0x1000ff5c  b           . + 4 + (-0xA4 << 2)
    ctx->pc = 0x113BD0u;
    {
        const bool branch_taken_0x113bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BD0u;
        // 0x113bd4: 0x24152000  addiu       $s5, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113bd0) {
            ctx->pc = 0x113944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113944;
        }
    }
    ctx->pc = 0x113BD8u;
label_113bd8:
    // 0x113bd8: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x113bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x113bdc: 0x31ef1000  andi        $t7, $t7, 0x1000
    ctx->pc = 0x113bdcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4096);
    // 0x113be0: 0x15e0fec7  bnez        $t7, . + 4 + (-0x139 << 2)
    ctx->pc = 0x113BE0u;
    {
        const bool branch_taken_0x113be0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BE0u;
        // 0x113be4: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113be0) {
            ctx->pc = 0x113700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_113700;
        }
    }
    ctx->pc = 0x113BE8u;
    // 0x113be8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x113be8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x113bec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x113becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113bf0: 0x24151000  addiu       $s5, $zero, 0x1000
    ctx->pc = 0x113bf0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x113bf4: 0x1000febe  b           . + 4 + (-0x142 << 2)
    ctx->pc = 0x113BF4u;
    {
        const bool branch_taken_0x113bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113BF4u;
        // 0x113bf8: 0x248457f8  addiu       $a0, $a0, 0x57F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113bf4) {
            ctx->pc = 0x1136F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1136f0;
        }
    }
    ctx->pc = 0x113BFCu;
    // 0x113bfc: 0x0  nop
    ctx->pc = 0x113bfcu;
    // NOP
    ctx->pc = 0x113c00u;
}
