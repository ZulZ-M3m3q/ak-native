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

// Function: sub_001F06F8
// Address: 0x1f06f8 - 0x1f08b0
void sub_001F06F8_0x1f06f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F06F8_0x1f06f8");
#endif

    switch (ctx->pc) {
        case 0x1f0748u: goto label_1f0748;
        case 0x1f075cu: goto label_1f075c;
        case 0x1f077cu: goto label_1f077c;
        case 0x1f07b4u: goto label_1f07b4;
        case 0x1f07f8u: goto label_1f07f8;
        case 0x1f0808u: goto label_1f0808;
        case 0x1f0828u: goto label_1f0828;
        case 0x1f0848u: goto label_1f0848;
        case 0x1f0878u: goto label_1f0878;
        case 0x1f0880u: goto label_1f0880;
        case 0x1f0894u: goto label_1f0894;
        case 0x1f089cu: goto label_1f089c;
        case 0x1f08a4u: goto label_1f08a4;
        default: break;
    }

    ctx->pc = 0x1f06f8u;

    // 0x1f06f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1f06f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1f06fc: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x1f06fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
    // 0x1f0700: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x1f0700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x1f0704: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x1f0704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
    // 0x1f0708: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1f0708u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f070c: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x1f070cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x1f0710: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1f0710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0714: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x1f0714u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f0718: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x1f0718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x1f071c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1f071cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0720: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x1f0720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x1f0724: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1f0724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1f0728: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x1f0728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x1f072c: 0xffb70078  sd          $s7, 0x78($sp)
    ctx->pc = 0x1f072cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 23));
    // 0x1f0730: 0x24a53b80  addiu       $a1, $a1, 0x3B80
    ctx->pc = 0x1f0730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15232));
    // 0x1f0734: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x1f0734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x1f0738: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f0738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f073c: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x1f073cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x1f0740: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1F0740u;
    SET_GPR_U32(ctx, 31, 0x1F0748u);
    ctx->pc = 0x1F0744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0740u;
    // 0x1f0744: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1F0740u, 0x1F0748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0748u;
label_1f0748:
    // 0x1f0748: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f0748u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f074c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f074cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0750: 0x25f73a40  addiu       $s7, $t7, 0x3A40
    ctx->pc = 0x1f0750u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 14912));
    // 0x1f0754: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1f0754u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f0758: 0x2167804  sllv        $t7, $s6, $s0
    ctx->pc = 0x1f0758u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), GPR_U32(ctx, 16) & 0x1F));
label_1f075c:
    // 0x1f075c: 0x1f27824  and         $t7, $t7, $s2
    ctx->pc = 0x1f075cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 18));
    // 0x1f0760: 0x11e00031  beqz        $t7, . + 4 + (0x31 << 2)
    ctx->pc = 0x1F0760u;
    {
        const bool branch_taken_0x1f0760 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0760u;
        // 0x1f0764: 0x108880  sll         $s1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0760) {
            ctx->pc = 0x1F0828u;
            goto label_1f0828;
        }
    }
    ctx->pc = 0x1F0768u;
    // 0x1f0768: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f0768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f076c: 0x2377821  addu        $t7, $s1, $s7
    ctx->pc = 0x1f076cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 23)));
    // 0x1f0770: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1f0770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0774: 0xc07c22c  jal         func_1F08B0
    ctx->pc = 0x1F0774u;
    SET_GPR_U32(ctx, 31, 0x1F077Cu);
    ctx->pc = 0x1F0778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0774u;
    // 0x1f0778: 0x8de60000  lw          $a2, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F08B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F08B0u, 0x1F0774u, 0x1F077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F077Cu;
label_1f077c:
    // 0x1f077c: 0x2917821  addu        $t7, $s4, $s1
    ctx->pc = 0x1f077cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1f0780: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f0780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0784: 0x8de50008  lw          $a1, 0x8($t7)
    ctx->pc = 0x1f0784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1f0788: 0x25fe0008  addiu       $fp, $t7, 0x8
    ctx->pc = 0x1f0788u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1f078c: 0x8c8efff4  lw          $t6, -0xC($a0)
    ctx->pc = 0x1f078cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x1f0790: 0x8cadfff4  lw          $t5, -0xC($a1)
    ctx->pc = 0x1f0790u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x1f0794: 0x27af0024  addiu       $t7, $sp, 0x24
    ctx->pc = 0x1f0794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1f0798: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x1f0798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x1f079c: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x1f079cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
    // 0x1f07a0: 0x1ae702b  sltu        $t6, $t5, $t6
    ctx->pc = 0x1f07a0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1f07a4: 0x27ad0020  addiu       $t5, $sp, 0x20
    ctx->pc = 0x1f07a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f07a8: 0x1ae780a  movz        $t7, $t5, $t6
    ctx->pc = 0x1f07a8u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
    // 0x1f07ac: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x1F07ACu;
    SET_GPR_U32(ctx, 31, 0x1F07B4u);
    ctx->pc = 0x1F07B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F07ACu;
    // 0x1f07b0: 0x8de60000  lw          $a2, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x1F07ACu, 0x1F07B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F07B4u;
label_1f07b4:
    // 0x1f07b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F07B4u;
    {
        const bool branch_taken_0x1f07b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F07B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F07B4u;
        // 0x1f07b8: 0x8fae0020  lw          $t6, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f07b4) {
            ctx->pc = 0x1F07C4u;
            goto label_1f07c4;
        }
    }
    ctx->pc = 0x1F07BCu;
    // 0x1f07bc: 0x8faf0024  lw          $t7, 0x24($sp)
    ctx->pc = 0x1f07bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f07c0: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x1f07c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1f07c4:
    // 0x1f07c4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F07C4u;
    {
        const bool branch_taken_0x1f07c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F07C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F07C4u;
        // 0x1f07c8: 0x2b18821  addu        $s1, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f07c4) {
            ctx->pc = 0x1F0828u;
            goto label_1f0828;
        }
    }
    ctx->pc = 0x1F07CCu;
    // 0x1f07cc: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x1f07ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1f07d0: 0x262f0008  addiu       $t7, $s1, 0x8
    ctx->pc = 0x1f07d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1f07d4: 0x8e2d0008  lw          $t5, 0x8($s1)
    ctx->pc = 0x1f07d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1f07d8: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x1f07d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x1f07dc: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x1f07dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1f07e0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1f07e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f07e4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x1f07e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x1f07e8: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x1f07e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x1f07ec: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x1f07ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x1f07f0: 0xc085cbc  jal         func_2172F0
    ctx->pc = 0x1F07F0u;
    SET_GPR_U32(ctx, 31, 0x1F07F8u);
    ctx->pc = 0x1F07F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F07F0u;
    // 0x1f07f4: 0xafaf002c  sw          $t7, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2172F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2172F0u, 0x1F07F0u, 0x1F07F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F07F8u;
label_1f07f8:
    // 0x1f07f8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x1f07f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1f07fc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1f07fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f0800: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x1F0800u;
    SET_GPR_U32(ctx, 31, 0x1F0808u);
    ctx->pc = 0x1F0804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0800u;
    // 0x1f0804: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x1F0800u, 0x1F0808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0808u;
label_1f0808:
    // 0x1f0808: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0808u;
    {
        const bool branch_taken_0x1f0808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0808u;
        // 0x1f080c: 0x8fae0028  lw          $t6, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0808) {
            ctx->pc = 0x1F0818u;
            goto label_1f0818;
        }
    }
    ctx->pc = 0x1F0810u;
    // 0x1f0810: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x1f0810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1f0814: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x1f0814u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1f0818:
    // 0x1f0818: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0818u;
    {
        const bool branch_taken_0x1f0818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0818u;
        // 0x1f081c: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0818) {
            ctx->pc = 0x1F0828u;
            goto label_1f0828;
        }
    }
    ctx->pc = 0x1F0820u;
    // 0x1f0820: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x1F0820u;
    SET_GPR_U32(ctx, 31, 0x1F0828u);
    ctx->pc = 0x1F0824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0820u;
    // 0x1f0824: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x1F0820u, 0x1F0828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0828u;
label_1f0828:
    // 0x1f0828: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f0828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f082c: 0x2e0f0006  sltiu       $t7, $s0, 0x6
    ctx->pc = 0x1f082cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1f0830: 0x55e0ffca  bnel        $t7, $zero, . + 4 + (-0x36 << 2)
    ctx->pc = 0x1F0830u;
    {
        const bool branch_taken_0x1f0830 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0830) {
            ctx->pc = 0x1F0834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0830u;
            // 0x1f0834: 0x2167804  sllv        $t7, $s6, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), GPR_U32(ctx, 16) & 0x1F));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F075Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f075c;
        }
    }
    ctx->pc = 0x1F0838u;
    // 0x1f0838: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f0838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f083c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f083cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0840: 0xc093508  jal         func_24D420
    ctx->pc = 0x1F0840u;
    SET_GPR_U32(ctx, 31, 0x1F0848u);
    ctx->pc = 0x1F0844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0840u;
    // 0x1f0844: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1F0840u, 0x1F0848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0848u;
label_1f0848:
    // 0x1f0848: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x1f0848u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f084c: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x1f084cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1f0850: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x1f0850u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f0854: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x1f0854u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1f0858: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x1f0858u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f085c: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x1f085cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1f0860: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x1f0860u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f0864: 0xdfb70078  ld          $s7, 0x78($sp)
    ctx->pc = 0x1f0864u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1f0868: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x1f0868u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f086c: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x1f086cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1f0870: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0870u;
        // 0x1f0874: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0878u;
label_1f0878:
    // 0x1f0878: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F0878u;
    {
        const bool branch_taken_0x1f0878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0878) {
            ctx->pc = 0x1F08A8u;
            goto label_1f08a8;
        }
    }
    ctx->pc = 0x1F0880u;
label_1f0880:
    // 0x1f0880: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f0880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0884: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f0884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0888: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f0888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f088c: 0xc093508  jal         func_24D420
    ctx->pc = 0x1F088Cu;
    SET_GPR_U32(ctx, 31, 0x1F0894u);
    ctx->pc = 0x1F0890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F088Cu;
    // 0x1f0890: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1F088Cu, 0x1F0894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0894u;
label_1f0894:
    // 0x1f0894: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F0894u;
    {
        const bool branch_taken_0x1f0894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0894u;
        // 0x1f0898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0894) {
            ctx->pc = 0x1F08A8u;
            goto label_1f08a8;
        }
    }
    ctx->pc = 0x1F089Cu;
label_1f089c:
    // 0x1f089c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1F089Cu;
    SET_GPR_U32(ctx, 31, 0x1F08A4u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1F089Cu, 0x1F08A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F08A4u;
label_1f08a4:
    // 0x1f08a4: 0x0  nop
    ctx->pc = 0x1f08a4u;
    // NOP
label_1f08a8:
    // 0x1f08a8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1F08A8u;
    SET_GPR_U32(ctx, 31, 0x1F08B0u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1F08A8u, 0x1F08B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F08B0u;
}
