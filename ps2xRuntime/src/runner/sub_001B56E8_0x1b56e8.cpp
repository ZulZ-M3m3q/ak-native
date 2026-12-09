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

// Function: sub_001B56E8
// Address: 0x1b56e8 - 0x1b5840
void sub_001B56E8_0x1b56e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B56E8_0x1b56e8");
#endif

    switch (ctx->pc) {
        case 0x1b5728u: goto label_1b5728;
        case 0x1b57b4u: goto label_1b57b4;
        case 0x1b57ccu: goto label_1b57cc;
        case 0x1b57ecu: goto label_1b57ec;
        case 0x1b57f8u: goto label_1b57f8;
        case 0x1b5818u: goto label_1b5818;
        case 0x1b5828u: goto label_1b5828;
        default: break;
    }

    ctx->pc = 0x1b56e8u;

    // 0x1b56e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b56e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b56ec: 0x248d0018  addiu       $t5, $a0, 0x18
    ctx->pc = 0x1b56ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1b56f0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1b56f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1b56f4: 0x1a0502d  daddu       $t2, $t5, $zero
    ctx->pc = 0x1b56f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b56f8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b56f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b56fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b56fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5700: 0x94ae000a  lhu         $t6, 0xA($a1)
    ctx->pc = 0x1b5700u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x1b5704: 0x94af000c  lhu         $t7, 0xC($a1)
    ctx->pc = 0x1b5704u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1b5708: 0x25ce003f  addiu       $t6, $t6, 0x3F
    ctx->pc = 0x1b5708u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 63));
    // 0x1b570c: 0x8dac0004  lw          $t4, 0x4($t5)
    ctx->pc = 0x1b570cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1b5710: 0x25ef001f  addiu       $t7, $t7, 0x1F
    ctx->pc = 0x1b5710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31));
    // 0x1b5714: 0xe7182  srl         $t6, $t6, 6
    ctx->pc = 0x1b5714u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 6));
    // 0x1b5718: 0xf7942  srl         $t7, $t7, 5
    ctx->pc = 0x1b5718u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
    // 0x1b571c: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x1b571cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
    // 0x1b5720: 0x118d0045  beq         $t4, $t5, . + 4 + (0x45 << 2)
    ctx->pc = 0x1B5720u;
    {
        const bool branch_taken_0x1b5720 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 13));
        ctx->pc = 0x1B5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5720u;
        // 0x1b5724: 0x1cf7018  mult        $t6, $t6, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5720) {
            ctx->pc = 0x1B5838u;
            goto label_1b5838;
        }
    }
    ctx->pc = 0x1B5728u;
label_1b5728:
    // 0x1b5728: 0x258b0008  addiu       $t3, $t4, 0x8
    ctx->pc = 0x1b5728u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
    // 0x1b572c: 0x956d0002  lhu         $t5, 0x2($t3)
    ctx->pc = 0x1b572cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x1b5730: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x1b5730u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1b5734: 0x11e0003c  beqz        $t7, . + 4 + (0x3C << 2)
    ctx->pc = 0x1B5734u;
    {
        const bool branch_taken_0x1b5734 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5734u;
        // 0x1b5738: 0x248f002c  addiu       $t7, $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5734) {
            ctx->pc = 0x1B5828u;
            goto label_1b5828;
        }
    }
    ctx->pc = 0x1B573Cu;
    // 0x1b573c: 0x8c8a002c  lw          $t2, 0x2C($a0)
    ctx->pc = 0x1b573cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1b5740: 0x114f0006  beq         $t2, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B5740u;
    {
        const bool branch_taken_0x1b5740 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B5744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5740u;
        // 0x1b5744: 0x1ae4823  subu        $t1, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5740) {
            ctx->pc = 0x1B575Cu;
            goto label_1b575c;
        }
    }
    ctx->pc = 0x1B5748u;
    // 0x1b5748: 0x8d4f0004  lw          $t7, 0x4($t2)
    ctx->pc = 0x1b5748u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1b574c: 0x8d4e0000  lw          $t6, 0x0($t2)
    ctx->pc = 0x1b574cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1b5750: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x1b5750u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x1b5754: 0x8d4d0000  lw          $t5, 0x0($t2)
    ctx->pc = 0x1b5754u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1b5758: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1b5758u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
label_1b575c:
    // 0x1b575c: 0x956f0002  lhu         $t7, 0x2($t3)
    ctx->pc = 0x1b575cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x1b5760: 0x958e0008  lhu         $t6, 0x8($t4)
    ctx->pc = 0x1b5760u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1b5764: 0x1e97823  subu        $t7, $t7, $t1
    ctx->pc = 0x1b5764u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x1b5768: 0xa54f000a  sh          $t7, 0xA($t2)
    ctx->pc = 0x1b5768u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 10), (uint16_t)GPR_U32(ctx, 15));
    // 0x1b576c: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x1b576cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1b5770: 0xa54e0008  sh          $t6, 0x8($t2)
    ctx->pc = 0x1b5770u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 8), (uint16_t)GPR_U32(ctx, 14));
    // 0x1b5774: 0xa5690002  sh          $t1, 0x2($t3)
    ctx->pc = 0x1b5774u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 2), (uint16_t)GPR_U32(ctx, 9));
    // 0x1b5778: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x1b5778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1b577c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1b577cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1b5780: 0xad4f0000  sw          $t7, 0x0($t2)
    ctx->pc = 0x1b5780u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 15));
    // 0x1b5784: 0xad4e0004  sw          $t6, 0x4($t2)
    ctx->pc = 0x1b5784u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 14));
    // 0x1b5788: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x1b5788u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1b578c: 0xadea0004  sw          $t2, 0x4($t7)
    ctx->pc = 0x1b578cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 10));
    // 0x1b5790: 0xadaa0000  sw          $t2, 0x0($t5)
    ctx->pc = 0x1b5790u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 10));
    // 0x1b5794: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x1b5794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x1b5798: 0x8d4d0004  lw          $t5, 0x4($t2)
    ctx->pc = 0x1b5798u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1b579c: 0x8d4f0000  lw          $t7, 0x0($t2)
    ctx->pc = 0x1b579cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1b57a0: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1b57a0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1b57a4: 0x8d4e0000  lw          $t6, 0x0($t2)
    ctx->pc = 0x1b57a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1b57a8: 0xadcd0004  sw          $t5, 0x4($t6)
    ctx->pc = 0x1b57a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 13));
    // 0x1b57ac: 0xc06d54c  jal         func_1B5530
    ctx->pc = 0x1B57ACu;
    SET_GPR_U32(ctx, 31, 0x1B57B4u);
    ctx->pc = 0x1B57B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B57ACu;
    // 0x1b57b0: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5530u, 0x1B57ACu, 0x1B57B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B57B4u;
label_1b57b4:
    // 0x1b57b4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1b57b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b57b8: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1b57b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b57bc: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x1b57bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1b57c0: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1b57c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1b57c4: 0xc06db8e  jal         func_1B6E38
    ctx->pc = 0x1B57C4u;
    SET_GPR_U32(ctx, 31, 0x1B57CCu);
    ctx->pc = 0x1B57C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B57C4u;
    // 0x1b57c8: 0xadf0000c  sw          $s0, 0xC($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E38u, 0x1B57C4u, 0x1B57CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B57CCu;
label_1b57cc:
    // 0x1b57cc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B57CCu;
    {
        const bool branch_taken_0x1b57cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B57D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B57CCu;
        // 0x1b57d0: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b57cc) {
            ctx->pc = 0x1B5804u;
            goto label_1b5804;
        }
    }
    ctx->pc = 0x1B57D4u;
    // 0x1b57d4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b57d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b57d8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b57d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b57dc: 0x24a5d038  addiu       $a1, $a1, -0x2FC8
    ctx->pc = 0x1b57dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955064));
    // 0x1b57e0: 0x240600de  addiu       $a2, $zero, 0xDE
    ctx->pc = 0x1b57e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
    // 0x1b57e4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B57E4u;
    SET_GPR_U32(ctx, 31, 0x1B57ECu);
    ctx->pc = 0x1B57E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B57E4u;
    // 0x1b57e8: 0x2484cff0  addiu       $a0, $a0, -0x3010 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B57E4u, 0x1B57ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B57ECu;
label_1b57ec:
    // 0x1b57ec: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b57ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b57f0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B57F0u;
    SET_GPR_U32(ctx, 31, 0x1B57F8u);
    ctx->pc = 0x1B57F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B57F0u;
    // 0x1b57f4: 0x2484d020  addiu       $a0, $a0, -0x2FE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B57F0u, 0x1B57F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B57F8u;
label_1b57f8:
    // 0x1b57f8: 0x0  nop
    ctx->pc = 0x1b57f8u;
    // NOP
    // 0x1b57fc: 0xd  break       0
    ctx->pc = 0x1b57fcu;
    runtime->handleBreak(rdram, ctx);
    // 0x1b5800: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1b5800u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1b5804:
    // 0x1b5804: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b5804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5808: 0x95ee0008  lhu         $t6, 0x8($t7)
    ctx->pc = 0x1b5808u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1b580c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1b580cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b5810: 0xe7140  sll         $t6, $t6, 5
    ctx->pc = 0x1b5810u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 5));
    // 0x1b5814: 0xa5ee0018  sh          $t6, 0x18($t7)
    ctx->pc = 0x1b5814u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 24), (uint16_t)GPR_U32(ctx, 14));
label_1b5818:
    // 0x1b5818: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1b5818u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b581c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b581cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b5820: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5820u;
        // 0x1b5824: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5828u;
label_1b5828:
    // 0x1b5828: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x1b5828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1b582c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1b582cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1b5830: 0x15eaffbd  bne         $t7, $t2, . + 4 + (-0x43 << 2)
    ctx->pc = 0x1B5830u;
    {
        const bool branch_taken_0x1b5830 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 10));
        ctx->pc = 0x1B5834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5830u;
        // 0x1b5834: 0x1e0602d  daddu       $t4, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5830) {
            ctx->pc = 0x1B5728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5728;
        }
    }
    ctx->pc = 0x1B5838u;
label_1b5838:
    // 0x1b5838: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B5838u;
    {
        const bool branch_taken_0x1b5838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5838u;
        // 0x1b583c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5838) {
            ctx->pc = 0x1B5818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5818;
        }
    }
    ctx->pc = 0x1B5840u;
}
