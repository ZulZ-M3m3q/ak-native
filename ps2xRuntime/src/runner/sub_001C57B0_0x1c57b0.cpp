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

// Function: sub_001C57B0
// Address: 0x1c57b0 - 0x1c58b4
void sub_001C57B0_0x1c57b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C57B0_0x1c57b0");
#endif

    switch (ctx->pc) {
        case 0x1c57b0u: goto label_1c57b0;
        case 0x1c57b4u: goto label_1c57b4;
        case 0x1c57b8u: goto label_1c57b8;
        case 0x1c57bcu: goto label_1c57bc;
        case 0x1c57c0u: goto label_1c57c0;
        case 0x1c57c4u: goto label_1c57c4;
        case 0x1c57c8u: goto label_1c57c8;
        case 0x1c57ccu: goto label_1c57cc;
        case 0x1c57d0u: goto label_1c57d0;
        case 0x1c57d4u: goto label_1c57d4;
        case 0x1c57d8u: goto label_1c57d8;
        case 0x1c57dcu: goto label_1c57dc;
        case 0x1c57e0u: goto label_1c57e0;
        case 0x1c57e4u: goto label_1c57e4;
        case 0x1c57e8u: goto label_1c57e8;
        case 0x1c57ecu: goto label_1c57ec;
        case 0x1c57f0u: goto label_1c57f0;
        case 0x1c57f4u: goto label_1c57f4;
        case 0x1c57f8u: goto label_1c57f8;
        case 0x1c57fcu: goto label_1c57fc;
        case 0x1c5800u: goto label_1c5800;
        case 0x1c5804u: goto label_1c5804;
        case 0x1c5808u: goto label_1c5808;
        case 0x1c580cu: goto label_1c580c;
        case 0x1c5810u: goto label_1c5810;
        case 0x1c5814u: goto label_1c5814;
        case 0x1c5818u: goto label_1c5818;
        case 0x1c581cu: goto label_1c581c;
        case 0x1c5820u: goto label_1c5820;
        case 0x1c5824u: goto label_1c5824;
        case 0x1c5828u: goto label_1c5828;
        case 0x1c582cu: goto label_1c582c;
        case 0x1c5830u: goto label_1c5830;
        case 0x1c5834u: goto label_1c5834;
        case 0x1c5838u: goto label_1c5838;
        case 0x1c583cu: goto label_1c583c;
        case 0x1c5840u: goto label_1c5840;
        case 0x1c5844u: goto label_1c5844;
        case 0x1c5848u: goto label_1c5848;
        case 0x1c584cu: goto label_1c584c;
        case 0x1c5850u: goto label_1c5850;
        case 0x1c5854u: goto label_1c5854;
        case 0x1c5858u: goto label_1c5858;
        case 0x1c585cu: goto label_1c585c;
        case 0x1c5860u: goto label_1c5860;
        case 0x1c5864u: goto label_1c5864;
        case 0x1c5868u: goto label_1c5868;
        case 0x1c586cu: goto label_1c586c;
        case 0x1c5870u: goto label_1c5870;
        case 0x1c5874u: goto label_1c5874;
        case 0x1c5878u: goto label_1c5878;
        case 0x1c587cu: goto label_1c587c;
        case 0x1c5880u: goto label_1c5880;
        case 0x1c5884u: goto label_1c5884;
        case 0x1c5888u: goto label_1c5888;
        case 0x1c588cu: goto label_1c588c;
        case 0x1c5890u: goto label_1c5890;
        case 0x1c5894u: goto label_1c5894;
        case 0x1c5898u: goto label_1c5898;
        case 0x1c589cu: goto label_1c589c;
        case 0x1c58a0u: goto label_1c58a0;
        case 0x1c58a4u: goto label_1c58a4;
        case 0x1c58a8u: goto label_1c58a8;
        case 0x1c58acu: goto label_1c58ac;
        case 0x1c58b0u: goto label_1c58b0;
        default: break;
    }

    ctx->pc = 0x1c57b0u;

label_1c57b0:
    // 0x1c57b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c57b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1c57b4:
    // 0x1c57b4: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1c57b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
label_1c57b8:
    // 0x1c57b8: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1c57b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_1c57bc:
    // 0x1c57bc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c57bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c57c0:
    // 0x1c57c0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c57c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c57c4:
    // 0x1c57c4: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c57c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1c57c8:
    // 0x1c57c8: 0x27ce0008  addiu       $t6, $fp, 0x8
    ctx->pc = 0x1c57c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_1c57cc:
    // 0x1c57cc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c57ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c57d0:
    // 0x1c57d0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c57d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c57d4:
    // 0x1c57d4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1c57d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1c57d8:
    // 0x1c57d8: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x1c57d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1c57dc:
    // 0x1c57dc: 0xc071736  jal         func_1C5CD8
label_1c57e0:
    if (ctx->pc == 0x1C57E0u) {
        ctx->pc = 0x1C57E4u;
        goto label_1c57e4;
    }
    ctx->pc = 0x1C57DCu;
    SET_GPR_U32(ctx, 31, 0x1C57E4u);
    ctx->pc = 0x1C5CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5CD8u, 0x1C57DCu, 0x1C57E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C57E4u;
label_1c57e4:
    // 0x1c57e4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c57e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c57e8:
    // 0x1c57e8: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c57e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_1c57ec:
    // 0x1c57ec: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1c57ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1c57f0:
    // 0x1c57f0: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c57f4:
    if (ctx->pc == 0x1C57F4u) {
        ctx->pc = 0x1C57F8u;
        goto label_1c57f8;
    }
    ctx->pc = 0x1C57F0u;
    {
        const bool branch_taken_0x1c57f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c57f0) {
            ctx->pc = 0x1C5814u;
            goto label_1c5814;
        }
    }
    ctx->pc = 0x1C57F8u;
label_1c57f8:
    // 0x1c57f8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c57f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c57fc:
    // 0x1c57fc: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c57fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c5800:
    // 0x1c5800: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x1c5800u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
label_1c5804:
    // 0x1c5804: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c5804u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
label_1c5808:
    // 0x1c5808: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c5808u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c580c:
    // 0x1c580c: 0x10000022  b           . + 4 + (0x22 << 2)
label_1c5810:
    if (ctx->pc == 0x1C5810u) {
        ctx->pc = 0x1C5814u;
        goto label_1c5814;
    }
    ctx->pc = 0x1C580Cu;
    {
        const bool branch_taken_0x1c580c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c580c) {
            ctx->pc = 0x1C5898u;
            goto label_1c5898;
        }
    }
    ctx->pc = 0x1C5814u;
label_1c5814:
    // 0x1c5814: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c5814u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1c5818:
    // 0x1c5818: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c5818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c581c:
    // 0x1c581c: 0xc0726ba  jal         func_1C9AE8
label_1c5820:
    if (ctx->pc == 0x1C5820u) {
        ctx->pc = 0x1C5824u;
        goto label_1c5824;
    }
    ctx->pc = 0x1C581Cu;
    SET_GPR_U32(ctx, 31, 0x1C5824u);
    ctx->pc = 0x1C9AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9AE8u, 0x1C581Cu, 0x1C5824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5824u;
label_1c5824:
    // 0x1c5824: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5824u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5828:
    // 0x1c5828: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c5828u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_1c582c:
    // 0x1c582c: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1c582cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
label_1c5830:
    // 0x1c5830: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c5834:
    if (ctx->pc == 0x1C5834u) {
        ctx->pc = 0x1C5838u;
        goto label_1c5838;
    }
    ctx->pc = 0x1C5830u;
    {
        const bool branch_taken_0x1c5830 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5830) {
            ctx->pc = 0x1C5854u;
            goto label_1c5854;
        }
    }
    ctx->pc = 0x1C5838u;
label_1c5838:
    // 0x1c5838: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1c5838u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_1c583c:
    // 0x1c583c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c583cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c5840:
    // 0x1c5840: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c5840u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1c5844:
    // 0x1c5844: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c5844u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c5848:
    // 0x1c5848: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c5848u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_1c584c:
    // 0x1c584c: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c5850:
    if (ctx->pc == 0x1C5850u) {
        ctx->pc = 0x1C5854u;
        goto label_1c5854;
    }
    ctx->pc = 0x1C584Cu;
    {
        const bool branch_taken_0x1c584c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c584c) {
            ctx->pc = 0x1C585Cu;
            goto label_1c585c;
        }
    }
    ctx->pc = 0x1C5854u;
label_1c5854:
    // 0x1c5854: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c5854u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c5858:
    // 0x1c5858: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c5858u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c585c:
    // 0x1c585c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c585cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c5860:
    // 0x1c5860: 0xf7180  sll         $t6, $t7, 6
    ctx->pc = 0x1c5860u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
label_1c5864:
    // 0x1c5864: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c5864u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c5868:
    // 0x1c5868: 0x25ef0a00  addiu       $t7, $t7, 0xA00
    ctx->pc = 0x1c5868u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2560));
label_1c586c:
    // 0x1c586c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c586cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c5870:
    // 0x1c5870: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1c5870u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1c5874:
    // 0x1c5874: 0x8fc40034  lw          $a0, 0x34($fp)
    ctx->pc = 0x1c5874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
label_1c5878:
    // 0x1c5878: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c5878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c587c:
    // 0x1c587c: 0x8fc60030  lw          $a2, 0x30($fp)
    ctx->pc = 0x1c587cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1c5880:
    // 0x1c5880: 0x1e0f809  jalr        $t7
label_1c5884:
    if (ctx->pc == 0x1C5884u) {
        ctx->pc = 0x1C5888u;
        goto label_1c5888;
    }
    ctx->pc = 0x1C5880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C5888u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5880u, 0x1C5888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C5888u;
label_1c5888:
    // 0x1c5888: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5888u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c588c:
    // 0x1c588c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c588cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1c5890:
    // 0x1c5890: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c5890u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c5894:
    // 0x1c5894: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c5894u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c5898:
    // 0x1c5898: 0x8fc20038  lw          $v0, 0x38($fp)
    ctx->pc = 0x1c5898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
label_1c589c:
    // 0x1c589c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c589cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c58a0:
    // 0x1c58a0: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1c58a0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1c58a4:
    // 0x1c58a4: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1c58a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1c58a8:
    // 0x1c58a8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c58a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_1c58ac:
    // 0x1c58ac: 0x3e00008  jr          $ra
label_1c58b0:
    if (ctx->pc == 0x1C58B0u) {
        ctx->pc = 0x1C58B4u;
        goto label_fallthrough_0x1c58ac;
    }
    ctx->pc = 0x1C58ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C58ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c58ac:
    ctx->pc = 0x1C58B4u;
}
