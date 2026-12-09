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

// Function: sub_001B5590
// Address: 0x1b5590 - 0x1b56e8
void sub_001B5590_0x1b5590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5590_0x1b5590");
#endif

    switch (ctx->pc) {
        case 0x1b55d0u: goto label_1b55d0;
        case 0x1b565cu: goto label_1b565c;
        case 0x1b5674u: goto label_1b5674;
        case 0x1b5694u: goto label_1b5694;
        case 0x1b56a0u: goto label_1b56a0;
        case 0x1b56c0u: goto label_1b56c0;
        case 0x1b56d0u: goto label_1b56d0;
        default: break;
    }

    ctx->pc = 0x1b5590u;

    // 0x1b5590: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5594: 0x24890018  addiu       $t1, $a0, 0x18
    ctx->pc = 0x1b5594u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1b5598: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1b5598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1b559c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b559cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b55a0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b55a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b55a4: 0x94ae000a  lhu         $t6, 0xA($a1)
    ctx->pc = 0x1b55a4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x1b55a8: 0x94af000c  lhu         $t7, 0xC($a1)
    ctx->pc = 0x1b55a8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1b55ac: 0x25ce003f  addiu       $t6, $t6, 0x3F
    ctx->pc = 0x1b55acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 63));
    // 0x1b55b0: 0x8c8d0018  lw          $t5, 0x18($a0)
    ctx->pc = 0x1b55b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1b55b4: 0x25ef001f  addiu       $t7, $t7, 0x1F
    ctx->pc = 0x1b55b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31));
    // 0x1b55b8: 0xe7182  srl         $t6, $t6, 6
    ctx->pc = 0x1b55b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 6));
    // 0x1b55bc: 0xf7942  srl         $t7, $t7, 5
    ctx->pc = 0x1b55bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
    // 0x1b55c0: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x1b55c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x1b55c4: 0x1cf5018  mult        $t2, $t6, $t7
    ctx->pc = 0x1b55c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x1b55c8: 0x11a90045  beq         $t5, $t1, . + 4 + (0x45 << 2)
    ctx->pc = 0x1B55C8u;
    {
        const bool branch_taken_0x1b55c8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 9));
        ctx->pc = 0x1B55CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B55C8u;
        // 0x1b55cc: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b55c8) {
            ctx->pc = 0x1B56E0u;
            goto label_1b56e0;
        }
    }
    ctx->pc = 0x1B55D0u;
label_1b55d0:
    // 0x1b55d0: 0x258b0008  addiu       $t3, $t4, 0x8
    ctx->pc = 0x1b55d0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
    // 0x1b55d4: 0x956f0002  lhu         $t7, 0x2($t3)
    ctx->pc = 0x1b55d4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x1b55d8: 0x14f782b  sltu        $t7, $t2, $t7
    ctx->pc = 0x1b55d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1b55dc: 0x11e0003c  beqz        $t7, . + 4 + (0x3C << 2)
    ctx->pc = 0x1B55DCu;
    {
        const bool branch_taken_0x1b55dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B55E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B55DCu;
        // 0x1b55e0: 0x248f002c  addiu       $t7, $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b55dc) {
            ctx->pc = 0x1B56D0u;
            goto label_1b56d0;
        }
    }
    ctx->pc = 0x1B55E4u;
    // 0x1b55e4: 0x8c89002c  lw          $t1, 0x2C($a0)
    ctx->pc = 0x1b55e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1b55e8: 0x512f0007  beql        $t1, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B55E8u;
    {
        const bool branch_taken_0x1b55e8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 15));
        if (branch_taken_0x1b55e8) {
            ctx->pc = 0x1B55ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B55E8u;
            // 0x1b55ec: 0x956f0002  lhu         $t7, 0x2($t3) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5608u;
            goto label_1b5608;
        }
    }
    ctx->pc = 0x1B55F0u;
    // 0x1b55f0: 0x8d2f0004  lw          $t7, 0x4($t1)
    ctx->pc = 0x1b55f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1b55f4: 0x8d2e0000  lw          $t6, 0x0($t1)
    ctx->pc = 0x1b55f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1b55f8: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x1b55f8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x1b55fc: 0x8d2d0000  lw          $t5, 0x0($t1)
    ctx->pc = 0x1b55fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1b5600: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1b5600u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x1b5604: 0x956f0002  lhu         $t7, 0x2($t3)
    ctx->pc = 0x1b5604u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
label_1b5608:
    // 0x1b5608: 0x958e0008  lhu         $t6, 0x8($t4)
    ctx->pc = 0x1b5608u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1b560c: 0x1ea7823  subu        $t7, $t7, $t2
    ctx->pc = 0x1b560cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x1b5610: 0xa52f000a  sh          $t7, 0xA($t1)
    ctx->pc = 0x1b5610u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 10), (uint16_t)GPR_U32(ctx, 15));
    // 0x1b5614: 0x14e7021  addu        $t6, $t2, $t6
    ctx->pc = 0x1b5614u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
    // 0x1b5618: 0xa52e0008  sh          $t6, 0x8($t1)
    ctx->pc = 0x1b5618u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 8), (uint16_t)GPR_U32(ctx, 14));
    // 0x1b561c: 0xa56a0002  sh          $t2, 0x2($t3)
    ctx->pc = 0x1b561cu;
    WRITE16(ADD32(GPR_U32(ctx, 11), 2), (uint16_t)GPR_U32(ctx, 10));
    // 0x1b5620: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x1b5620u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1b5624: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1b5624u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1b5628: 0xad2f0000  sw          $t7, 0x0($t1)
    ctx->pc = 0x1b5628u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 15));
    // 0x1b562c: 0xad2e0004  sw          $t6, 0x4($t1)
    ctx->pc = 0x1b562cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 14));
    // 0x1b5630: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x1b5630u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1b5634: 0xade90004  sw          $t1, 0x4($t7)
    ctx->pc = 0x1b5634u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 9));
    // 0x1b5638: 0xada90000  sw          $t1, 0x0($t5)
    ctx->pc = 0x1b5638u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 9));
    // 0x1b563c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1b563cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5640: 0x8dec0004  lw          $t4, 0x4($t7)
    ctx->pc = 0x1b5640u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1b5644: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1b5644u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b5648: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x1b5648u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x1b564c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1b564cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b5650: 0xadac0004  sw          $t4, 0x4($t5)
    ctx->pc = 0x1b5650u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 12));
    // 0x1b5654: 0xc06d54c  jal         func_1B5530
    ctx->pc = 0x1B5654u;
    SET_GPR_U32(ctx, 31, 0x1B565Cu);
    ctx->pc = 0x1B5658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5654u;
    // 0x1b5658: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5530u, 0x1B5654u, 0x1B565Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B565Cu;
label_1b565c:
    // 0x1b565c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1b565cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5660: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1b5660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b5664: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x1b5664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1b5668: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1b5668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1b566c: 0xc06db8e  jal         func_1B6E38
    ctx->pc = 0x1B566Cu;
    SET_GPR_U32(ctx, 31, 0x1B5674u);
    ctx->pc = 0x1B5670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B566Cu;
    // 0x1b5670: 0xadf0000c  sw          $s0, 0xC($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E38u, 0x1B566Cu, 0x1B5674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5674u;
label_1b5674:
    // 0x1b5674: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B5674u;
    {
        const bool branch_taken_0x1b5674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5674u;
        // 0x1b5678: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5674) {
            ctx->pc = 0x1B56ACu;
            goto label_1b56ac;
        }
    }
    ctx->pc = 0x1B567Cu;
    // 0x1b567c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b567cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b5680: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b5680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b5684: 0x24a5d038  addiu       $a1, $a1, -0x2FC8
    ctx->pc = 0x1b5684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955064));
    // 0x1b5688: 0x240600b7  addiu       $a2, $zero, 0xB7
    ctx->pc = 0x1b5688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    // 0x1b568c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B568Cu;
    SET_GPR_U32(ctx, 31, 0x1B5694u);
    ctx->pc = 0x1B5690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B568Cu;
    // 0x1b5690: 0x2484cff0  addiu       $a0, $a0, -0x3010 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B568Cu, 0x1B5694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5694u;
label_1b5694:
    // 0x1b5694: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b5694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b5698: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B5698u;
    SET_GPR_U32(ctx, 31, 0x1B56A0u);
    ctx->pc = 0x1B569Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5698u;
    // 0x1b569c: 0x2484d020  addiu       $a0, $a0, -0x2FE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B5698u, 0x1B56A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B56A0u;
label_1b56a0:
    // 0x1b56a0: 0x0  nop
    ctx->pc = 0x1b56a0u;
    // NOP
    // 0x1b56a4: 0xd  break       0
    ctx->pc = 0x1b56a4u;
    runtime->handleBreak(rdram, ctx);
    // 0x1b56a8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1b56a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1b56ac:
    // 0x1b56ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b56acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b56b0: 0x95ee0008  lhu         $t6, 0x8($t7)
    ctx->pc = 0x1b56b0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1b56b4: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1b56b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b56b8: 0xe7140  sll         $t6, $t6, 5
    ctx->pc = 0x1b56b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 5));
    // 0x1b56bc: 0xa5ee0018  sh          $t6, 0x18($t7)
    ctx->pc = 0x1b56bcu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 24), (uint16_t)GPR_U32(ctx, 14));
label_1b56c0:
    // 0x1b56c0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1b56c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b56c4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b56c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b56c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B56C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B56CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B56C8u;
        // 0x1b56cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B56C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B56D0u;
label_1b56d0:
    // 0x1b56d0: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x1b56d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1b56d4: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1b56d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1b56d8: 0x15e9ffbd  bne         $t7, $t1, . + 4 + (-0x43 << 2)
    ctx->pc = 0x1B56D8u;
    {
        const bool branch_taken_0x1b56d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 9));
        ctx->pc = 0x1B56DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B56D8u;
        // 0x1b56dc: 0x1e0602d  daddu       $t4, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b56d8) {
            ctx->pc = 0x1B55D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b55d0;
        }
    }
    ctx->pc = 0x1B56E0u;
label_1b56e0:
    // 0x1b56e0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B56E0u;
    {
        const bool branch_taken_0x1b56e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B56E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B56E0u;
        // 0x1b56e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b56e0) {
            ctx->pc = 0x1B56C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b56c0;
        }
    }
    ctx->pc = 0x1B56E8u;
}
