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

// Function: sub_001CC6B0
// Address: 0x1cc6b0 - 0x1cc774
void sub_001CC6B0_0x1cc6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC6B0_0x1cc6b0");
#endif

    switch (ctx->pc) {
        case 0x1cc6b0u: goto label_1cc6b0;
        case 0x1cc6b4u: goto label_1cc6b4;
        case 0x1cc6b8u: goto label_1cc6b8;
        case 0x1cc6bcu: goto label_1cc6bc;
        case 0x1cc6c0u: goto label_1cc6c0;
        case 0x1cc6c4u: goto label_1cc6c4;
        case 0x1cc6c8u: goto label_1cc6c8;
        case 0x1cc6ccu: goto label_1cc6cc;
        case 0x1cc6d0u: goto label_1cc6d0;
        case 0x1cc6d4u: goto label_1cc6d4;
        case 0x1cc6d8u: goto label_1cc6d8;
        case 0x1cc6dcu: goto label_1cc6dc;
        case 0x1cc6e0u: goto label_1cc6e0;
        case 0x1cc6e4u: goto label_1cc6e4;
        case 0x1cc6e8u: goto label_1cc6e8;
        case 0x1cc6ecu: goto label_1cc6ec;
        case 0x1cc6f0u: goto label_1cc6f0;
        case 0x1cc6f4u: goto label_1cc6f4;
        case 0x1cc6f8u: goto label_1cc6f8;
        case 0x1cc6fcu: goto label_1cc6fc;
        case 0x1cc700u: goto label_1cc700;
        case 0x1cc704u: goto label_1cc704;
        case 0x1cc708u: goto label_1cc708;
        case 0x1cc70cu: goto label_1cc70c;
        case 0x1cc710u: goto label_1cc710;
        case 0x1cc714u: goto label_1cc714;
        case 0x1cc718u: goto label_1cc718;
        case 0x1cc71cu: goto label_1cc71c;
        case 0x1cc720u: goto label_1cc720;
        case 0x1cc724u: goto label_1cc724;
        case 0x1cc728u: goto label_1cc728;
        case 0x1cc72cu: goto label_1cc72c;
        case 0x1cc730u: goto label_1cc730;
        case 0x1cc734u: goto label_1cc734;
        case 0x1cc738u: goto label_1cc738;
        case 0x1cc73cu: goto label_1cc73c;
        case 0x1cc740u: goto label_1cc740;
        case 0x1cc744u: goto label_1cc744;
        case 0x1cc748u: goto label_1cc748;
        case 0x1cc74cu: goto label_1cc74c;
        case 0x1cc750u: goto label_1cc750;
        case 0x1cc754u: goto label_1cc754;
        case 0x1cc758u: goto label_1cc758;
        case 0x1cc75cu: goto label_1cc75c;
        case 0x1cc760u: goto label_1cc760;
        case 0x1cc764u: goto label_1cc764;
        case 0x1cc768u: goto label_1cc768;
        case 0x1cc76cu: goto label_1cc76c;
        case 0x1cc770u: goto label_1cc770;
        default: break;
    }

    ctx->pc = 0x1cc6b0u;

label_1cc6b0:
    // 0x1cc6b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cc6b4:
    // 0x1cc6b4: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cc6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cc6b8:
    // 0x1cc6b8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cc6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cc6bc:
    // 0x1cc6bc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cc6bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cc6c0:
    // 0x1cc6c0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cc6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cc6c4:
    // 0x1cc6c4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cc6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cc6c8:
    // 0x1cc6c8: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cc6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cc6cc:
    // 0x1cc6cc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc6ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc6d0:
    // 0x1cc6d0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc6d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc6d4:
    // 0x1cc6d4: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cc6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cc6d8:
    // 0x1cc6d8: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1cc6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1cc6dc:
    // 0x1cc6dc: 0xc0715a9  jal         func_1C56A4
label_1cc6e0:
    if (ctx->pc == 0x1CC6E0u) {
        ctx->pc = 0x1CC6E4u;
        goto label_1cc6e4;
    }
    ctx->pc = 0x1CC6DCu;
    SET_GPR_U32(ctx, 31, 0x1CC6E4u);
    ctx->pc = 0x1C56A4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C56A4u, 0x1CC6DCu, 0x1CC6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC6E4u;
label_1cc6e4:
    // 0x1cc6e4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc6e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc6e8:
    // 0x1cc6e8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cc6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cc6ec:
    // 0x1cc6ec: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc6f0:
    // 0x1cc6f0: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1cc6f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1cc6f4:
    // 0x1cc6f4: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cc6f8:
    if (ctx->pc == 0x1CC6F8u) {
        ctx->pc = 0x1CC6FCu;
        goto label_1cc6fc;
    }
    ctx->pc = 0x1CC6F4u;
    {
        const bool branch_taken_0x1cc6f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc6f4) {
            ctx->pc = 0x1CC754u;
            goto label_1cc754;
        }
    }
    ctx->pc = 0x1CC6FCu;
label_1cc6fc:
    // 0x1cc6fc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc700:
    // 0x1cc700: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc700u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc704:
    // 0x1cc704: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc704u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc708:
    // 0x1cc708: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1cc708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1cc70c:
    // 0x1cc70c: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cc70cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cc710:
    // 0x1cc710: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cc710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc714:
    // 0x1cc714: 0x8da60020  lw          $a2, 0x20($t5)
    ctx->pc = 0x1cc714u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_1cc718:
    // 0x1cc718: 0x1e0f809  jalr        $t7
label_1cc71c:
    if (ctx->pc == 0x1CC71Cu) {
        ctx->pc = 0x1CC720u;
        goto label_1cc720;
    }
    ctx->pc = 0x1CC718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CC720u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC718u, 0x1CC720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CC720u;
label_1cc720:
    // 0x1cc720: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc720u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc724:
    // 0x1cc724: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cc724u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cc728:
    // 0x1cc728: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cc728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc72c:
    // 0x1cc72c: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cc730:
    if (ctx->pc == 0x1CC730u) {
        ctx->pc = 0x1CC734u;
        goto label_1cc734;
    }
    ctx->pc = 0x1CC72Cu;
    {
        const bool branch_taken_0x1cc72c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cc72c) {
            ctx->pc = 0x1CC754u;
            goto label_1cc754;
        }
    }
    ctx->pc = 0x1CC734u;
label_1cc734:
    // 0x1cc734: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cc734u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cc738:
    // 0x1cc738: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cc738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc73c:
    // 0x1cc73c: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cc740:
    if (ctx->pc == 0x1CC740u) {
        ctx->pc = 0x1CC744u;
        goto label_1cc744;
    }
    ctx->pc = 0x1CC73Cu;
    {
        const bool branch_taken_0x1cc73c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cc73c) {
            ctx->pc = 0x1CC754u;
            goto label_1cc754;
        }
    }
    ctx->pc = 0x1CC744u;
label_1cc744:
    // 0x1cc744: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cc744u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cc748:
    // 0x1cc748: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cc748u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cc74c:
    // 0x1cc74c: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cc750:
    if (ctx->pc == 0x1CC750u) {
        ctx->pc = 0x1CC754u;
        goto label_1cc754;
    }
    ctx->pc = 0x1CC74Cu;
    {
        const bool branch_taken_0x1cc74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc74c) {
            ctx->pc = 0x1CC758u;
            goto label_1cc758;
        }
    }
    ctx->pc = 0x1CC754u;
label_1cc754:
    // 0x1cc754: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cc754u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cc758:
    // 0x1cc758: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cc758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cc75c:
    // 0x1cc75c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cc75cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cc760:
    // 0x1cc760: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cc760u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc764:
    // 0x1cc764: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cc764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cc768:
    // 0x1cc768: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cc76c:
    // 0x1cc76c: 0x3e00008  jr          $ra
label_1cc770:
    if (ctx->pc == 0x1CC770u) {
        ctx->pc = 0x1CC774u;
        goto label_fallthrough_0x1cc76c;
    }
    ctx->pc = 0x1CC76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cc76c:
    ctx->pc = 0x1CC774u;
}
