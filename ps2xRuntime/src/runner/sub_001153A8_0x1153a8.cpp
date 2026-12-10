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

// Function: sub_001153A8
// Address: 0x1153a8 - 0x1156b8
void sub_001153A8_0x1153a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001153A8_0x1153a8");
#endif

    switch (ctx->pc) {
        case 0x115414u: goto label_115414;
        case 0x115430u: goto label_115430;
        case 0x115448u: goto label_115448;
        case 0x115478u: goto label_115478;
        case 0x1154a4u: goto label_1154a4;
        case 0x1154c4u: goto label_1154c4;
        case 0x1154dcu: goto label_1154dc;
        case 0x1154f8u: goto label_1154f8;
        case 0x115500u: goto label_115500;
        case 0x115558u: goto label_115558;
        case 0x11555cu: goto label_11555c;
        case 0x115560u: goto label_115560;
        case 0x115584u: goto label_115584;
        case 0x1155ccu: goto label_1155cc;
        case 0x1155d0u: goto label_1155d0;
        case 0x1155dcu: goto label_1155dc;
        case 0x1155e8u: goto label_1155e8;
        case 0x1155ecu: goto label_1155ec;
        case 0x1155f4u: goto label_1155f4;
        case 0x115618u: goto label_115618;
        case 0x11562cu: goto label_11562c;
        case 0x115640u: goto label_115640;
        case 0x115658u: goto label_115658;
        case 0x115680u: goto label_115680;
        default: break;
    }

    ctx->pc = 0x1153a8u;

    // 0x1153a8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1153a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1153ac: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1153acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1153b0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1153b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1153b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1153b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1153b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1153b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1153bc: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x1153bcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1153c0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1153c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1153c4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1153c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1153c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1153c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1153cc: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1153ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1153d0: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1153d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1153d4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1153d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1153d8: 0x25f000c0  addiu       $s0, $t7, 0xC0
    ctx->pc = 0x1153d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x1153dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1153dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1153e0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1153e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1153e4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1153e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1153e8: 0x8e070408  lw          $a3, 0x408($s0)
    ctx->pc = 0x1153e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1032)));
    // 0x1153ec: 0x10e0003b  beqz        $a3, . + 4 + (0x3B << 2)
    ctx->pc = 0x1153ECu;
    {
        const bool branch_taken_0x1153ec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1153F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1153ECu;
        // 0x1153f0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1153ec) {
            ctx->pc = 0x1154DCu;
            goto label_1154dc;
        }
    }
    ctx->pc = 0x1153F4u;
    // 0x1153f4: 0x8e060288  lw          $a2, 0x288($s0)
    ctx->pc = 0x1153f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 648)));
    // 0x1153f8: 0x14ce0038  bne         $a2, $t6, . + 4 + (0x38 << 2)
    ctx->pc = 0x1153F8u;
    {
        const bool branch_taken_0x1153f8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 14));
        ctx->pc = 0x1153FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1153F8u;
        // 0x1153fc: 0x24b40001  addiu       $s4, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1153f8) {
            ctx->pc = 0x1154DCu;
            goto label_1154dc;
        }
    }
    ctx->pc = 0x115400u;
    // 0x115400: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x115400u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x115404: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x115404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x115408: 0x24845c10  addiu       $a0, $a0, 0x5C10
    ctx->pc = 0x115408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23568));
    // 0x11540c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11540Cu;
    SET_GPR_U32(ctx, 31, 0x115414u);
    ctx->pc = 0x115410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11540Cu;
    // 0x115410: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11540Cu, 0x115414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115414u;
label_115414:
    // 0x115414: 0x8e060290  lw          $a2, 0x290($s0)
    ctx->pc = 0x115414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 656)));
    // 0x115418: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x115418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11541c: 0x8e070294  lw          $a3, 0x294($s0)
    ctx->pc = 0x11541cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 660)));
    // 0x115420: 0x24845c48  addiu       $a0, $a0, 0x5C48
    ctx->pc = 0x115420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23624));
    // 0x115424: 0x8e080298  lw          $t0, 0x298($s0)
    ctx->pc = 0x115424u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 664)));
    // 0x115428: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x115428u;
    SET_GPR_U32(ctx, 31, 0x115430u);
    ctx->pc = 0x11542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115428u;
    // 0x11542c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x115428u, 0x115430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115430u;
label_115430:
    // 0x115430: 0x8e2f0068  lw          $t7, 0x68($s1)
    ctx->pc = 0x115430u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x115434: 0x564f0007  bnel        $s2, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x115434u;
    {
        const bool branch_taken_0x115434 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        if (branch_taken_0x115434) {
            ctx->pc = 0x115438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115434u;
            // 0x115438: 0x8e0c0408  lw          $t4, 0x408($s0) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1032)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115454u;
            goto label_115454;
        }
    }
    ctx->pc = 0x11543Cu;
    // 0x11543c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11543cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115440: 0xc0455b6  jal         func_1156D8
    ctx->pc = 0x115440u;
    SET_GPR_U32(ctx, 31, 0x115448u);
    ctx->pc = 0x115444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115440u;
    // 0x115444: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1156D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1156D8u, 0x115440u, 0x115448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115448u;
label_115448:
    // 0x115448: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x115448u;
    {
        const bool branch_taken_0x115448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115448u;
        // 0x11544c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115448) {
            ctx->pc = 0x11555Cu;
            goto label_11555c;
        }
    }
    ctx->pc = 0x115450u;
    // 0x115450: 0x8e0c0408  lw          $t4, 0x408($s0)
    ctx->pc = 0x115450u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1032)));
label_115454:
    // 0x115454: 0x2d8f000c  sltiu       $t7, $t4, 0xC
    ctx->pc = 0x115454u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x115458: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x115458u;
    {
        const bool branch_taken_0x115458 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115458u;
        // 0x11545c: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115458) {
            ctx->pc = 0x1154A0u;
            goto label_1154a0;
        }
    }
    ctx->pc = 0x115460u;
    // 0x115460: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x115460u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x115464: 0x25ce5d0c  addiu       $t6, $t6, 0x5D0C
    ctx->pc = 0x115464u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23820));
    // 0x115468: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x115468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11546c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11546cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x115470: 0x1a00008  jr          $t5
    ctx->pc = 0x115470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x115478u: goto label_115478;
            case 0x1154A0u: goto label_1154a0;
            case 0x115680u: goto label_115680;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115470u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x115478u;
label_115478:
    // 0x115478: 0x8e0e0278  lw          $t6, 0x278($s0)
    ctx->pc = 0x115478u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x11547c: 0x31cf0040  andi        $t7, $t6, 0x40
    ctx->pc = 0x11547cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)64);
    // 0x115480: 0x15e00036  bnez        $t7, . + 4 + (0x36 << 2)
    ctx->pc = 0x115480u;
    {
        const bool branch_taken_0x115480 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x115484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115480u;
        // 0x115484: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115480) {
            ctx->pc = 0x11555Cu;
            goto label_11555c;
        }
    }
    ctx->pc = 0x115488u;
    // 0x115488: 0x31cf4000  andi        $t7, $t6, 0x4000
    ctx->pc = 0x115488u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16384);
    // 0x11548c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11548Cu;
    {
        const bool branch_taken_0x11548c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x115490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11548Cu;
        // 0x115490: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11548c) {
            ctx->pc = 0x1154A0u;
            goto label_1154a0;
        }
    }
    ctx->pc = 0x115494u;
    // 0x115494: 0x8e0e0178  lw          $t6, 0x178($s0)
    ctx->pc = 0x115494u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x115498: 0x51cf0031  beql        $t6, $t7, . + 4 + (0x31 << 2)
    ctx->pc = 0x115498u;
    {
        const bool branch_taken_0x115498 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x115498) {
            ctx->pc = 0x11549Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115498u;
            // 0x11549c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115560u;
            goto label_115560;
        }
    }
    ctx->pc = 0x1154A0u;
label_1154a0:
    // 0x1154a0: 0x2d8f0013  sltiu       $t7, $t4, 0x13
    ctx->pc = 0x1154a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
label_1154a4:
    // 0x1154a4: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1154A4u;
    {
        const bool branch_taken_0x1154a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1154A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1154A4u;
        // 0x1154a8: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1154a4) {
            ctx->pc = 0x1154DCu;
            goto label_1154dc;
        }
    }
    ctx->pc = 0x1154ACu;
    // 0x1154ac: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x1154acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1154b0: 0x25ce5d3c  addiu       $t6, $t6, 0x5D3C
    ctx->pc = 0x1154b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23868));
    // 0x1154b4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1154b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1154b8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1154b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1154bc: 0x1a00008  jr          $t5
    ctx->pc = 0x1154BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1154C4u: goto label_1154c4;
            case 0x1154DCu: goto label_1154dc;
            case 0x115584u: goto label_115584;
            case 0x1155E8u: goto label_1155e8;
            case 0x1155F4u: goto label_1155f4;
            case 0x115618u: goto label_115618;
            case 0x115640u: goto label_115640;
            case 0x115658u: goto label_115658;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1154BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1154C4u;
label_1154c4:
    // 0x1154c4: 0x8e0f02a4  lw          $t7, 0x2A4($s0)
    ctx->pc = 0x1154c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 676)));
    // 0x1154c8: 0x11e0002e  beqz        $t7, . + 4 + (0x2E << 2)
    ctx->pc = 0x1154C8u;
    {
        const bool branch_taken_0x1154c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1154CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1154C8u;
        // 0x1154cc: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1154c8) {
            ctx->pc = 0x115584u;
            goto label_115584;
        }
    }
    ctx->pc = 0x1154D0u;
    // 0x1154d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1154d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1154d4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1154D4u;
    SET_GPR_U32(ctx, 31, 0x1154DCu);
    ctx->pc = 0x1154D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1154D4u;
    // 0x1154d8: 0x24845c78  addiu       $a0, $a0, 0x5C78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1154D4u, 0x1154DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1154DCu;
label_1154dc:
    // 0x1154dc: 0x1260001e  beqz        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x1154DCu;
    {
        const bool branch_taken_0x1154dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1154E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1154DCu;
        // 0x1154e0: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1154dc) {
            ctx->pc = 0x115558u;
            goto label_115558;
        }
    }
    ctx->pc = 0x1154E4u;
    // 0x1154e4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1154e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1154e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1154e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1154ec: 0x24845cc0  addiu       $a0, $a0, 0x5CC0
    ctx->pc = 0x1154ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23744));
    // 0x1154f0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1154F0u;
    SET_GPR_U32(ctx, 31, 0x1154F8u);
    ctx->pc = 0x1154F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1154F0u;
    // 0x1154f4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1154F0u, 0x1154F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1154F8u;
label_1154f8:
    // 0x1154f8: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x1154F8u;
    SET_GPR_U32(ctx, 31, 0x115500u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x1154F8u, 0x115500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115500u;
label_115500:
    // 0x115500: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x115500u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x115504: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x115504u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x115508: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x115508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11550c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11550cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x115510: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x115510u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x115514: 0x25efa0c0  addiu       $t7, $t7, -0x5F40
    ctx->pc = 0x115514u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942912));
    // 0x115518: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x115518u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11551c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11551cu;
    { uint32_t bits = FAST_READ32(0x37A0C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x115520: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x115520u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x115524: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x115524u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x115528: 0x25efa0c4  addiu       $t7, $t7, -0x5F3C
    ctx->pc = 0x115528u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942916));
    // 0x11552c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x11552cu;
    { uint32_t bits = FAST_READ32(0x37A0C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x115530: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x115530u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x115534: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x115534u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x115538: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x115538u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x11553c: 0x1f3782a  slt         $t7, $t7, $s3
    ctx->pc = 0x11553cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x115540: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x115540u;
    {
        const bool branch_taken_0x115540 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x115544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115540u;
        // 0x115544: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115540) {
            ctx->pc = 0x115558u;
            goto label_115558;
        }
    }
    ctx->pc = 0x115548u;
    // 0x115548: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x115548u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11554c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x11554cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x115550: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x115550u;
    SET_GPR_U32(ctx, 31, 0x115558u);
    ctx->pc = 0x115554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115550u;
    // 0x115554: 0x24845ce8  addiu       $a0, $a0, 0x5CE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x115550u, 0x115558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115558u;
label_115558:
    // 0x115558: 0x15682b  sltu        $t5, $zero, $s5
    ctx->pc = 0x115558u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_11555c:
    // 0x11555c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11555cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_115560:
    // 0x115560: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x115560u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115564: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x115564u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x115568: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x115568u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11556c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11556cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x115570: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x115570u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x115574: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x115574u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x115578: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x115578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11557c: 0x3e00008  jr          $ra
    ctx->pc = 0x11557Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11557Cu;
        // 0x115580: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11557Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115584u;
label_115584:
    // 0x115584: 0x8e2f0068  lw          $t7, 0x68($s1)
    ctx->pc = 0x115584u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x115588: 0x164f0010  bne         $s2, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x115588u;
    {
        const bool branch_taken_0x115588 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x11558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115588u;
        // 0x11558c: 0x8e0d0260  lw          $t5, 0x260($s0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115588) {
            ctx->pc = 0x1155CCu;
            goto label_1155cc;
        }
    }
    ctx->pc = 0x115590u;
    // 0x115590: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x115590u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x115594: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x115594u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x115598: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x115598u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11559c: 0x1f12021  addu        $a0, $t7, $s1
    ctx->pc = 0x11559cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1155a0: 0x908e0368  lbu         $t6, 0x368($a0)
    ctx->pc = 0x1155a0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 872)));
    // 0x1155a4: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1155A4u;
    {
        const bool branch_taken_0x1155a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1155A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155A4u;
        // 0x1155a8: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1155a4) {
            ctx->pc = 0x1155CCu;
            goto label_1155cc;
        }
    }
    ctx->pc = 0x1155ACu;
    // 0x1155ac: 0x8c8404c8  lw          $a0, 0x4C8($a0)
    ctx->pc = 0x1155acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1224)));
    // 0x1155b0: 0x108f000a  beq         $a0, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1155B0u;
    {
        const bool branch_taken_0x1155b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1155B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155B0u;
        // 0x1155b4: 0x288f000b  slti        $t7, $a0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1155b0) {
            ctx->pc = 0x1155DCu;
            goto label_1155dc;
        }
    }
    ctx->pc = 0x1155B8u;
    // 0x1155b8: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1155B8u;
    {
        const bool branch_taken_0x1155b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1155BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155B8u;
        // 0x1155bc: 0x240f000b  addiu       $t7, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1155b8) {
            ctx->pc = 0x1155C4u;
            goto label_1155c4;
        }
    }
    ctx->pc = 0x1155C0u;
    // 0x1155c0: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1155c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1155c4:
    // 0x1155c4: 0x508f0001  beql        $a0, $t7, . + 4 + (0x1 << 2)
    ctx->pc = 0x1155C4u;
    {
        const bool branch_taken_0x1155c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x1155c4) {
            ctx->pc = 0x1155C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1155C4u;
            // 0x1155c8: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1155CCu;
            goto label_1155cc;
        }
    }
    ctx->pc = 0x1155CCu;
label_1155cc:
    // 0x1155cc: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1155ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_1155d0:
    // 0x1155d0: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1155d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1155d4: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x1155D4u;
    {
        const bool branch_taken_0x1155d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1155D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155D4u;
        // 0x1155d8: 0x8df30290  lw          $s3, 0x290($t7) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1155d4) {
            ctx->pc = 0x1154DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1154dc;
        }
    }
    ctx->pc = 0x1155DCu;
label_1155dc:
    // 0x1155dc: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1155DCu;
    {
        const bool branch_taken_0x1155dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1155E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155DCu;
        // 0x1155e0: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1155dc) {
            ctx->pc = 0x1155CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1155cc;
        }
    }
    ctx->pc = 0x1155E4u;
    // 0x1155e4: 0x0  nop
    ctx->pc = 0x1155e4u;
    // NOP
label_1155e8:
    // 0x1155e8: 0x8e0f0260  lw          $t7, 0x260($s0)
    ctx->pc = 0x1155e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 608)));
label_1155ec:
    // 0x1155ec: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1155ECu;
    {
        const bool branch_taken_0x1155ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1155F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1155ECu;
        // 0x1155f0: 0xf7880  sll         $t7, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1155ec) {
            ctx->pc = 0x1155D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1155d0;
        }
    }
    ctx->pc = 0x1155F4u;
label_1155f4:
    // 0x1155f4: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x1155f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1155f8: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x1155f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x1155fc: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1155fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115600: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x115600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x115604: 0x8dee030c  lw          $t6, 0x30C($t7)
    ctx->pc = 0x115604u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 780)));
    // 0x115608: 0x15c0ffb4  bnez        $t6, . + 4 + (-0x4C << 2)
    ctx->pc = 0x115608u;
    {
        const bool branch_taken_0x115608 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x115608) {
            ctx->pc = 0x1154DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1154dc;
        }
    }
    ctx->pc = 0x115610u;
    // 0x115610: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x115610u;
    {
        const bool branch_taken_0x115610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115610u;
        // 0x115614: 0x8e0f0260  lw          $t7, 0x260($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115610) {
            ctx->pc = 0x1155ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1155ec;
        }
    }
    ctx->pc = 0x115618u;
label_115618:
    // 0x115618: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x115618u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11561c: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x11561cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x115620: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x115620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115624: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x115624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x115628: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x115628u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11562c:
    // 0x11562c: 0x8ded030c  lw          $t5, 0x30C($t7)
    ctx->pc = 0x11562cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 780)));
    // 0x115630: 0x15aeffaa  bne         $t5, $t6, . + 4 + (-0x56 << 2)
    ctx->pc = 0x115630u;
    {
        const bool branch_taken_0x115630 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        if (branch_taken_0x115630) {
            ctx->pc = 0x1154DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1154dc;
        }
    }
    ctx->pc = 0x115638u;
    // 0x115638: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x115638u;
    {
        const bool branch_taken_0x115638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115638u;
        // 0x11563c: 0x8e0f0260  lw          $t7, 0x260($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115638) {
            ctx->pc = 0x1155ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1155ec;
        }
    }
    ctx->pc = 0x115640u;
label_115640:
    // 0x115640: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x115640u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x115644: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x115644u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x115648: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x115648u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11564c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11564cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x115650: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x115650u;
    {
        const bool branch_taken_0x115650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115650u;
        // 0x115654: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115650) {
            ctx->pc = 0x11562Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11562c;
        }
    }
    ctx->pc = 0x115658u;
label_115658:
    // 0x115658: 0x8e2f0068  lw          $t7, 0x68($s1)
    ctx->pc = 0x115658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x11565c: 0x164fff9f  bne         $s2, $t7, . + 4 + (-0x61 << 2)
    ctx->pc = 0x11565Cu;
    {
        const bool branch_taken_0x11565c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        if (branch_taken_0x11565c) {
            ctx->pc = 0x1154DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1154dc;
        }
    }
    ctx->pc = 0x115664u;
    // 0x115664: 0x8e2f00b0  lw          $t7, 0xB0($s1)
    ctx->pc = 0x115664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x115668: 0x8e0e0234  lw          $t6, 0x234($s0)
    ctx->pc = 0x115668u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 564)));
    // 0x11566c: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x11566cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x115670: 0x15e0ff9a  bnez        $t7, . + 4 + (-0x66 << 2)
    ctx->pc = 0x115670u;
    {
        const bool branch_taken_0x115670 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x115670) {
            ctx->pc = 0x1154DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1154dc;
        }
    }
    ctx->pc = 0x115678u;
    // 0x115678: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x115678u;
    {
        const bool branch_taken_0x115678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115678u;
        // 0x11567c: 0x8e0f0260  lw          $t7, 0x260($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115678) {
            ctx->pc = 0x1155ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1155ec;
        }
    }
    ctx->pc = 0x115680u;
label_115680:
    // 0x115680: 0x8e0f0278  lw          $t7, 0x278($s0)
    ctx->pc = 0x115680u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x115684: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x115684u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x115688: 0x15e0ffb4  bnez        $t7, . + 4 + (-0x4C << 2)
    ctx->pc = 0x115688u;
    {
        const bool branch_taken_0x115688 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115688u;
        // 0x11568c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115688) {
            ctx->pc = 0x11555Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11555c;
        }
    }
    ctx->pc = 0x115690u;
    // 0x115690: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x115690u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x115694: 0x3a4e0001  xori        $t6, $s2, 0x1
    ctx->pc = 0x115694u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x115698: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x115698u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11569c: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x11569cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x1156a0: 0x8dcf0338  lw          $t7, 0x338($t6)
    ctx->pc = 0x1156a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 824)));
    // 0x1156a4: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x1156a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x1156a8: 0x55e0ffad  bnel        $t7, $zero, . + 4 + (-0x53 << 2)
    ctx->pc = 0x1156A8u;
    {
        const bool branch_taken_0x1156a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1156a8) {
            ctx->pc = 0x1156ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1156A8u;
            // 0x1156ac: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115560;
        }
    }
    ctx->pc = 0x1156B0u;
    // 0x1156b0: 0x1000ff7c  b           . + 4 + (-0x84 << 2)
    ctx->pc = 0x1156B0u;
    {
        const bool branch_taken_0x1156b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1156B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1156B0u;
        // 0x1156b4: 0x2d8f0013  sltiu       $t7, $t4, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1156b0) {
            ctx->pc = 0x1154A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1154a4;
        }
    }
    ctx->pc = 0x1156B8u;
}
