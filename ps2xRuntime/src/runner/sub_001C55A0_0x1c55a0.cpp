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

// Function: sub_001C55A0
// Address: 0x1c55a0 - 0x1c56a4
void sub_001C55A0_0x1c55a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C55A0_0x1c55a0");
#endif

    switch (ctx->pc) {
        case 0x1c55a0u: goto label_1c55a0;
        case 0x1c55a4u: goto label_1c55a4;
        case 0x1c55a8u: goto label_1c55a8;
        case 0x1c55acu: goto label_1c55ac;
        case 0x1c55b0u: goto label_1c55b0;
        case 0x1c55b4u: goto label_1c55b4;
        case 0x1c55b8u: goto label_1c55b8;
        case 0x1c55bcu: goto label_1c55bc;
        case 0x1c55c0u: goto label_1c55c0;
        case 0x1c55c4u: goto label_1c55c4;
        case 0x1c55c8u: goto label_1c55c8;
        case 0x1c55ccu: goto label_1c55cc;
        case 0x1c55d0u: goto label_1c55d0;
        case 0x1c55d4u: goto label_1c55d4;
        case 0x1c55d8u: goto label_1c55d8;
        case 0x1c55dcu: goto label_1c55dc;
        case 0x1c55e0u: goto label_1c55e0;
        case 0x1c55e4u: goto label_1c55e4;
        case 0x1c55e8u: goto label_1c55e8;
        case 0x1c55ecu: goto label_1c55ec;
        case 0x1c55f0u: goto label_1c55f0;
        case 0x1c55f4u: goto label_1c55f4;
        case 0x1c55f8u: goto label_1c55f8;
        case 0x1c55fcu: goto label_1c55fc;
        case 0x1c5600u: goto label_1c5600;
        case 0x1c5604u: goto label_1c5604;
        case 0x1c5608u: goto label_1c5608;
        case 0x1c560cu: goto label_1c560c;
        case 0x1c5610u: goto label_1c5610;
        case 0x1c5614u: goto label_1c5614;
        case 0x1c5618u: goto label_1c5618;
        case 0x1c561cu: goto label_1c561c;
        case 0x1c5620u: goto label_1c5620;
        case 0x1c5624u: goto label_1c5624;
        case 0x1c5628u: goto label_1c5628;
        case 0x1c562cu: goto label_1c562c;
        case 0x1c5630u: goto label_1c5630;
        case 0x1c5634u: goto label_1c5634;
        case 0x1c5638u: goto label_1c5638;
        case 0x1c563cu: goto label_1c563c;
        case 0x1c5640u: goto label_1c5640;
        case 0x1c5644u: goto label_1c5644;
        case 0x1c5648u: goto label_1c5648;
        case 0x1c564cu: goto label_1c564c;
        case 0x1c5650u: goto label_1c5650;
        case 0x1c5654u: goto label_1c5654;
        case 0x1c5658u: goto label_1c5658;
        case 0x1c565cu: goto label_1c565c;
        case 0x1c5660u: goto label_1c5660;
        case 0x1c5664u: goto label_1c5664;
        case 0x1c5668u: goto label_1c5668;
        case 0x1c566cu: goto label_1c566c;
        case 0x1c5670u: goto label_1c5670;
        case 0x1c5674u: goto label_1c5674;
        case 0x1c5678u: goto label_1c5678;
        case 0x1c567cu: goto label_1c567c;
        case 0x1c5680u: goto label_1c5680;
        case 0x1c5684u: goto label_1c5684;
        case 0x1c5688u: goto label_1c5688;
        case 0x1c568cu: goto label_1c568c;
        case 0x1c5690u: goto label_1c5690;
        case 0x1c5694u: goto label_1c5694;
        case 0x1c5698u: goto label_1c5698;
        case 0x1c569cu: goto label_1c569c;
        case 0x1c56a0u: goto label_1c56a0;
        default: break;
    }

    ctx->pc = 0x1c55a0u;

label_1c55a0:
    // 0x1c55a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c55a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1c55a4:
    // 0x1c55a4: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1c55a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
label_1c55a8:
    // 0x1c55a8: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1c55a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_1c55ac:
    // 0x1c55ac: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c55acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c55b0:
    // 0x1c55b0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c55b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c55b4:
    // 0x1c55b4: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c55b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1c55b8:
    // 0x1c55b8: 0x27ce0008  addiu       $t6, $fp, 0x8
    ctx->pc = 0x1c55b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_1c55bc:
    // 0x1c55bc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c55bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c55c0:
    // 0x1c55c0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c55c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c55c4:
    // 0x1c55c4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1c55c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1c55c8:
    // 0x1c55c8: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x1c55c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1c55cc:
    // 0x1c55cc: 0xc071736  jal         func_1C5CD8
label_1c55d0:
    if (ctx->pc == 0x1C55D0u) {
        ctx->pc = 0x1C55D4u;
        goto label_1c55d4;
    }
    ctx->pc = 0x1C55CCu;
    SET_GPR_U32(ctx, 31, 0x1C55D4u);
    ctx->pc = 0x1C5CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5CD8u, 0x1C55CCu, 0x1C55D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C55D4u;
label_1c55d4:
    // 0x1c55d4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c55d4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c55d8:
    // 0x1c55d8: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c55d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_1c55dc:
    // 0x1c55dc: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1c55dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1c55e0:
    // 0x1c55e0: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c55e4:
    if (ctx->pc == 0x1C55E4u) {
        ctx->pc = 0x1C55E8u;
        goto label_1c55e8;
    }
    ctx->pc = 0x1C55E0u;
    {
        const bool branch_taken_0x1c55e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c55e0) {
            ctx->pc = 0x1C5604u;
            goto label_1c5604;
        }
    }
    ctx->pc = 0x1C55E8u;
label_1c55e8:
    // 0x1c55e8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c55e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c55ec:
    // 0x1c55ec: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c55ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c55f0:
    // 0x1c55f0: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x1c55f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
label_1c55f4:
    // 0x1c55f4: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c55f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
label_1c55f8:
    // 0x1c55f8: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c55f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c55fc:
    // 0x1c55fc: 0x10000022  b           . + 4 + (0x22 << 2)
label_1c5600:
    if (ctx->pc == 0x1C5600u) {
        ctx->pc = 0x1C5604u;
        goto label_1c5604;
    }
    ctx->pc = 0x1C55FCu;
    {
        const bool branch_taken_0x1c55fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c55fc) {
            ctx->pc = 0x1C5688u;
            goto label_1c5688;
        }
    }
    ctx->pc = 0x1C5604u;
label_1c5604:
    // 0x1c5604: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c5604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1c5608:
    // 0x1c5608: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c5608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c560c:
    // 0x1c560c: 0xc0726ba  jal         func_1C9AE8
label_1c5610:
    if (ctx->pc == 0x1C5610u) {
        ctx->pc = 0x1C5614u;
        goto label_1c5614;
    }
    ctx->pc = 0x1C560Cu;
    SET_GPR_U32(ctx, 31, 0x1C5614u);
    ctx->pc = 0x1C9AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9AE8u, 0x1C560Cu, 0x1C5614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5614u;
label_1c5614:
    // 0x1c5614: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5614u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5618:
    // 0x1c5618: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c5618u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_1c561c:
    // 0x1c561c: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1c561cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
label_1c5620:
    // 0x1c5620: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c5624:
    if (ctx->pc == 0x1C5624u) {
        ctx->pc = 0x1C5628u;
        goto label_1c5628;
    }
    ctx->pc = 0x1C5620u;
    {
        const bool branch_taken_0x1c5620 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5620) {
            ctx->pc = 0x1C5644u;
            goto label_1c5644;
        }
    }
    ctx->pc = 0x1C5628u;
label_1c5628:
    // 0x1c5628: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1c5628u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_1c562c:
    // 0x1c562c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c562cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c5630:
    // 0x1c5630: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c5630u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1c5634:
    // 0x1c5634: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c5634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c5638:
    // 0x1c5638: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c5638u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_1c563c:
    // 0x1c563c: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c5640:
    if (ctx->pc == 0x1C5640u) {
        ctx->pc = 0x1C5644u;
        goto label_1c5644;
    }
    ctx->pc = 0x1C563Cu;
    {
        const bool branch_taken_0x1c563c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c563c) {
            ctx->pc = 0x1C564Cu;
            goto label_1c564c;
        }
    }
    ctx->pc = 0x1C5644u;
label_1c5644:
    // 0x1c5644: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c5644u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c5648:
    // 0x1c5648: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c5648u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c564c:
    // 0x1c564c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c564cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c5650:
    // 0x1c5650: 0xf7180  sll         $t6, $t7, 6
    ctx->pc = 0x1c5650u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
label_1c5654:
    // 0x1c5654: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c5654u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c5658:
    // 0x1c5658: 0x25ef0a00  addiu       $t7, $t7, 0xA00
    ctx->pc = 0x1c5658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2560));
label_1c565c:
    // 0x1c565c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c565cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c5660:
    // 0x1c5660: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c5660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c5664:
    // 0x1c5664: 0x8fc40034  lw          $a0, 0x34($fp)
    ctx->pc = 0x1c5664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
label_1c5668:
    // 0x1c5668: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c5668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c566c:
    // 0x1c566c: 0x8fc60030  lw          $a2, 0x30($fp)
    ctx->pc = 0x1c566cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
label_1c5670:
    // 0x1c5670: 0x1e0f809  jalr        $t7
label_1c5674:
    if (ctx->pc == 0x1C5674u) {
        ctx->pc = 0x1C5678u;
        goto label_1c5678;
    }
    ctx->pc = 0x1C5670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C5678u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5670u, 0x1C5678u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C5678u;
label_1c5678:
    // 0x1c5678: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5678u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c567c:
    // 0x1c567c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c567cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1c5680:
    // 0x1c5680: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c5680u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c5684:
    // 0x1c5684: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1c5684u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1c5688:
    // 0x1c5688: 0x8fc20038  lw          $v0, 0x38($fp)
    ctx->pc = 0x1c5688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
label_1c568c:
    // 0x1c568c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c568cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c5690:
    // 0x1c5690: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1c5690u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1c5694:
    // 0x1c5694: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1c5694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1c5698:
    // 0x1c5698: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c5698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_1c569c:
    // 0x1c569c: 0x3e00008  jr          $ra
label_1c56a0:
    if (ctx->pc == 0x1C56A0u) {
        ctx->pc = 0x1C56A4u;
        goto label_fallthrough_0x1c569c;
    }
    ctx->pc = 0x1C569Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C569Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c569c:
    ctx->pc = 0x1C56A4u;
}
