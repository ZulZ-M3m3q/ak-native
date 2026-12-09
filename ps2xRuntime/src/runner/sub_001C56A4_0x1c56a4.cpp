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

// Function: sub_001C56A4
// Address: 0x1c56a4 - 0x1c57b0
void sub_001C56A4_0x1c56a4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C56A4_0x1c56a4");
#endif

    switch (ctx->pc) {
        case 0x1c56a4u: goto label_1c56a4;
        case 0x1c56a8u: goto label_1c56a8;
        case 0x1c56acu: goto label_1c56ac;
        case 0x1c56b0u: goto label_1c56b0;
        case 0x1c56b4u: goto label_1c56b4;
        case 0x1c56b8u: goto label_1c56b8;
        case 0x1c56bcu: goto label_1c56bc;
        case 0x1c56c0u: goto label_1c56c0;
        case 0x1c56c4u: goto label_1c56c4;
        case 0x1c56c8u: goto label_1c56c8;
        case 0x1c56ccu: goto label_1c56cc;
        case 0x1c56d0u: goto label_1c56d0;
        case 0x1c56d4u: goto label_1c56d4;
        case 0x1c56d8u: goto label_1c56d8;
        case 0x1c56dcu: goto label_1c56dc;
        case 0x1c56e0u: goto label_1c56e0;
        case 0x1c56e4u: goto label_1c56e4;
        case 0x1c56e8u: goto label_1c56e8;
        case 0x1c56ecu: goto label_1c56ec;
        case 0x1c56f0u: goto label_1c56f0;
        case 0x1c56f4u: goto label_1c56f4;
        case 0x1c56f8u: goto label_1c56f8;
        case 0x1c56fcu: goto label_1c56fc;
        case 0x1c5700u: goto label_1c5700;
        case 0x1c5704u: goto label_1c5704;
        case 0x1c5708u: goto label_1c5708;
        case 0x1c570cu: goto label_1c570c;
        case 0x1c5710u: goto label_1c5710;
        case 0x1c5714u: goto label_1c5714;
        case 0x1c5718u: goto label_1c5718;
        case 0x1c571cu: goto label_1c571c;
        case 0x1c5720u: goto label_1c5720;
        case 0x1c5724u: goto label_1c5724;
        case 0x1c5728u: goto label_1c5728;
        case 0x1c572cu: goto label_1c572c;
        case 0x1c5730u: goto label_1c5730;
        case 0x1c5734u: goto label_1c5734;
        case 0x1c5738u: goto label_1c5738;
        case 0x1c573cu: goto label_1c573c;
        case 0x1c5740u: goto label_1c5740;
        case 0x1c5744u: goto label_1c5744;
        case 0x1c5748u: goto label_1c5748;
        case 0x1c574cu: goto label_1c574c;
        case 0x1c5750u: goto label_1c5750;
        case 0x1c5754u: goto label_1c5754;
        case 0x1c5758u: goto label_1c5758;
        case 0x1c575cu: goto label_1c575c;
        case 0x1c5760u: goto label_1c5760;
        case 0x1c5764u: goto label_1c5764;
        case 0x1c5768u: goto label_1c5768;
        case 0x1c576cu: goto label_1c576c;
        case 0x1c5770u: goto label_1c5770;
        case 0x1c5774u: goto label_1c5774;
        case 0x1c5778u: goto label_1c5778;
        case 0x1c577cu: goto label_1c577c;
        case 0x1c5780u: goto label_1c5780;
        case 0x1c5784u: goto label_1c5784;
        case 0x1c5788u: goto label_1c5788;
        case 0x1c578cu: goto label_1c578c;
        case 0x1c5790u: goto label_1c5790;
        case 0x1c5794u: goto label_1c5794;
        case 0x1c5798u: goto label_1c5798;
        case 0x1c579cu: goto label_1c579c;
        case 0x1c57a0u: goto label_1c57a0;
        case 0x1c57a4u: goto label_1c57a4;
        case 0x1c57a8u: goto label_1c57a8;
        case 0x1c57acu: goto label_1c57ac;
        default: break;
    }

    ctx->pc = 0x1c56a4u;

label_1c56a4:
    // 0x1c56a4: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c56a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1c56a8:
    // 0x1c56a8: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c56a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
label_1c56ac:
    // 0x1c56ac: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c56acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_1c56b0:
    // 0x1c56b0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c56b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c56b4:
    // 0x1c56b4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c56b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c56b8:
    // 0x1c56b8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c56b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c56bc:
    // 0x1c56bc: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c56bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_1c56c0:
    // 0x1c56c0: 0x27ce000c  addiu       $t6, $fp, 0xC
    ctx->pc = 0x1c56c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
label_1c56c4:
    // 0x1c56c4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c56c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c56c8:
    // 0x1c56c8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c56c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c56cc:
    // 0x1c56cc: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1c56ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1c56d0:
    // 0x1c56d0: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x1c56d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1c56d4:
    // 0x1c56d4: 0xc071736  jal         func_1C5CD8
label_1c56d8:
    if (ctx->pc == 0x1C56D8u) {
        ctx->pc = 0x1C56DCu;
        goto label_1c56dc;
    }
    ctx->pc = 0x1C56D4u;
    SET_GPR_U32(ctx, 31, 0x1C56DCu);
    ctx->pc = 0x1C5CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5CD8u, 0x1C56D4u, 0x1C56DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C56DCu;
label_1c56dc:
    // 0x1c56dc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c56dcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c56e0:
    // 0x1c56e0: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c56e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c56e4:
    // 0x1c56e4: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c56e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
label_1c56e8:
    // 0x1c56e8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c56ec:
    if (ctx->pc == 0x1C56ECu) {
        ctx->pc = 0x1C56F0u;
        goto label_1c56f0;
    }
    ctx->pc = 0x1C56E8u;
    {
        const bool branch_taken_0x1c56e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c56e8) {
            ctx->pc = 0x1C570Cu;
            goto label_1c570c;
        }
    }
    ctx->pc = 0x1C56F0u;
label_1c56f0:
    // 0x1c56f0: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c56f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c56f4:
    // 0x1c56f4: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x1c56f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
label_1c56f8:
    // 0x1c56f8: 0x8fcf0048  lw          $t7, 0x48($fp)
    ctx->pc = 0x1c56f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
label_1c56fc:
    // 0x1c56fc: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c56fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
label_1c5700:
    // 0x1c5700: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x1c5700u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
label_1c5704:
    // 0x1c5704: 0x10000023  b           . + 4 + (0x23 << 2)
label_1c5708:
    if (ctx->pc == 0x1C5708u) {
        ctx->pc = 0x1C570Cu;
        goto label_1c570c;
    }
    ctx->pc = 0x1C5704u;
    {
        const bool branch_taken_0x1c5704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5704) {
            ctx->pc = 0x1C5794u;
            goto label_1c5794;
        }
    }
    ctx->pc = 0x1C570Cu;
label_1c570c:
    // 0x1c570c: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c570cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_1c5710:
    // 0x1c5710: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c5710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c5714:
    // 0x1c5714: 0xc0726ba  jal         func_1C9AE8
label_1c5718:
    if (ctx->pc == 0x1C5718u) {
        ctx->pc = 0x1C571Cu;
        goto label_1c571c;
    }
    ctx->pc = 0x1C5714u;
    SET_GPR_U32(ctx, 31, 0x1C571Cu);
    ctx->pc = 0x1C9AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9AE8u, 0x1C5714u, 0x1C571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C571Cu;
label_1c571c:
    // 0x1c571c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c571cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5720:
    // 0x1c5720: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x1c5720u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
label_1c5724:
    // 0x1c5724: 0x8fcf0044  lw          $t7, 0x44($fp)
    ctx->pc = 0x1c5724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_1c5728:
    // 0x1c5728: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c572c:
    if (ctx->pc == 0x1C572Cu) {
        ctx->pc = 0x1C5730u;
        goto label_1c5730;
    }
    ctx->pc = 0x1C5728u;
    {
        const bool branch_taken_0x1c5728 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5728) {
            ctx->pc = 0x1C574Cu;
            goto label_1c574c;
        }
    }
    ctx->pc = 0x1C5730u;
label_1c5730:
    // 0x1c5730: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1c5730u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1c5734:
    // 0x1c5734: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c5734u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c5738:
    // 0x1c5738: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c5738u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c573c:
    // 0x1c573c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c573cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c5740:
    // 0x1c5740: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c5740u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c5744:
    // 0x1c5744: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c5748:
    if (ctx->pc == 0x1C5748u) {
        ctx->pc = 0x1C574Cu;
        goto label_1c574c;
    }
    ctx->pc = 0x1C5744u;
    {
        const bool branch_taken_0x1c5744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5744) {
            ctx->pc = 0x1C5754u;
            goto label_1c5754;
        }
    }
    ctx->pc = 0x1C574Cu;
label_1c574c:
    // 0x1c574c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c574cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c5750:
    // 0x1c5750: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c5750u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c5754:
    // 0x1c5754: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c5754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c5758:
    // 0x1c5758: 0xf7180  sll         $t6, $t7, 6
    ctx->pc = 0x1c5758u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
label_1c575c:
    // 0x1c575c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c575cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c5760:
    // 0x1c5760: 0x25ef0a00  addiu       $t7, $t7, 0xA00
    ctx->pc = 0x1c5760u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2560));
label_1c5764:
    // 0x1c5764: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c5764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c5768:
    // 0x1c5768: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c5768u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c576c:
    // 0x1c576c: 0x8fc40044  lw          $a0, 0x44($fp)
    ctx->pc = 0x1c576cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_1c5770:
    // 0x1c5770: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x1c5770u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c5774:
    // 0x1c5774: 0x8fc60040  lw          $a2, 0x40($fp)
    ctx->pc = 0x1c5774u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
label_1c5778:
    // 0x1c5778: 0x8fc70004  lw          $a3, 0x4($fp)
    ctx->pc = 0x1c5778u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c577c:
    // 0x1c577c: 0x1e0f809  jalr        $t7
label_1c5780:
    if (ctx->pc == 0x1C5780u) {
        ctx->pc = 0x1C5784u;
        goto label_1c5784;
    }
    ctx->pc = 0x1C577Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C5784u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C577Cu, 0x1C5784u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C5784u;
label_1c5784:
    // 0x1c5784: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5784u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5788:
    // 0x1c5788: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c5788u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1c578c:
    // 0x1c578c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c578cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c5790:
    // 0x1c5790: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x1c5790u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
label_1c5794:
    // 0x1c5794: 0x8fc20048  lw          $v0, 0x48($fp)
    ctx->pc = 0x1c5794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
label_1c5798:
    // 0x1c5798: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c5798u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c579c:
    // 0x1c579c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c579cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1c57a0:
    // 0x1c57a0: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c57a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1c57a4:
    // 0x1c57a4: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c57a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1c57a8:
    // 0x1c57a8: 0x3e00008  jr          $ra
label_1c57ac:
    if (ctx->pc == 0x1C57ACu) {
        ctx->pc = 0x1C57B0u;
        goto label_fallthrough_0x1c57a8;
    }
    ctx->pc = 0x1C57A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C57A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c57a8:
    ctx->pc = 0x1C57B0u;
}
