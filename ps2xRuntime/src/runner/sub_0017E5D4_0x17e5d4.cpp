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

// Function: sub_0017E5D4
// Address: 0x17e5d4 - 0x17e7e4
void sub_0017E5D4_0x17e5d4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E5D4_0x17e5d4");
#endif

    switch (ctx->pc) {
        case 0x17e5fcu: goto label_17e5fc;
        case 0x17e61cu: goto label_17e61c;
        case 0x17e624u: goto label_17e624;
        case 0x17e67cu: goto label_17e67c;
        case 0x17e690u: goto label_17e690;
        case 0x17e6c0u: goto label_17e6c0;
        case 0x17e6dcu: goto label_17e6dc;
        case 0x17e6e4u: goto label_17e6e4;
        case 0x17e6f4u: goto label_17e6f4;
        case 0x17e714u: goto label_17e714;
        case 0x17e7c8u: goto label_17e7c8;
        default: break;
    }

    ctx->pc = 0x17e5d4u;

    // 0x17e5d4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17e5d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17e5d8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x17e5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x17e5dc: 0xffbe0018  sd          $fp, 0x18($sp)
    ctx->pc = 0x17e5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 30));
    // 0x17e5e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17e5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17e5e4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17e5e4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e5e8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17e5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17e5ec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e5ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e5f0: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17e5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17e5f4: 0xc082918  jal         func_20A460
    ctx->pc = 0x17E5F4u;
    SET_GPR_U32(ctx, 31, 0x17E5FCu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17E5F4u, 0x17E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E5FCu;
label_17e5fc:
    // 0x17e5fc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e5fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e600: 0x8def0080  lw          $t7, 0x80($t7)
    ctx->pc = 0x17e600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 128)));
    // 0x17e604: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x17E604u;
    {
        const bool branch_taken_0x17e604 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e604) {
            ctx->pc = 0x17E624u;
            goto label_17e624;
        }
    }
    ctx->pc = 0x17E60Cu;
    // 0x17e60c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e60cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e610: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17e610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17e614: 0xc082910  jal         func_20A440
    ctx->pc = 0x17E614u;
    SET_GPR_U32(ctx, 31, 0x17E61Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17E614u, 0x17E61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E61Cu;
label_17e61c:
    // 0x17e61c: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x17E61Cu;
    {
        const bool branch_taken_0x17e61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e61c) {
            ctx->pc = 0x17E7C8u;
            goto label_17e7c8;
        }
    }
    ctx->pc = 0x17E624u;
label_17e624:
    // 0x17e624: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x17e624u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
    // 0x17e628: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17e628u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e62c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e62cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e630: 0x8def00a8  lw          $t7, 0xA8($t7)
    ctx->pc = 0x17e630u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 168)));
    // 0x17e634: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17e634u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17e638: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17e638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17e63c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17e63cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17e640: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x17e640u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x17e644: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x17E644u;
    {
        const bool branch_taken_0x17e644 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e644) {
            ctx->pc = 0x17E664u;
            goto label_17e664;
        }
    }
    ctx->pc = 0x17E64Cu;
    // 0x17e64c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e64cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e650: 0x8def0098  lw          $t7, 0x98($t7)
    ctx->pc = 0x17e650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 152)));
    // 0x17e654: 0x19e00003  blez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E654u;
    {
        const bool branch_taken_0x17e654 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x17e654) {
            ctx->pc = 0x17E664u;
            goto label_17e664;
        }
    }
    ctx->pc = 0x17E65Cu;
    // 0x17e65c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17e65cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17e660: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17e660u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_17e664:
    // 0x17e664: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17e664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17e668: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17e668u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17e66c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e66cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e670: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17e670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17e674: 0xc082910  jal         func_20A440
    ctx->pc = 0x17E674u;
    SET_GPR_U32(ctx, 31, 0x17E67Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17E674u, 0x17E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E67Cu;
label_17e67c:
    // 0x17e67c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17e67cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17e680: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E680u;
    {
        const bool branch_taken_0x17e680 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e680) {
            ctx->pc = 0x17E690u;
            goto label_17e690;
        }
    }
    ctx->pc = 0x17E688u;
    // 0x17e688: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x17E688u;
    {
        const bool branch_taken_0x17e688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e688) {
            ctx->pc = 0x17E7C8u;
            goto label_17e7c8;
        }
    }
    ctx->pc = 0x17E690u;
label_17e690:
    // 0x17e690: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17e690u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e694: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e694u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e698: 0x8def00a8  lw          $t7, 0xA8($t7)
    ctx->pc = 0x17e698u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 168)));
    // 0x17e69c: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17e69cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17e6a0: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17e6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17e6a4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17e6a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17e6a8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17e6a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e6ac: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17e6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e6b0: 0x8de50008  lw          $a1, 0x8($t7)
    ctx->pc = 0x17e6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x17e6b4: 0x8dc600a4  lw          $a2, 0xA4($t6)
    ctx->pc = 0x17e6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 164)));
    // 0x17e6b8: 0xc0778b0  jal         func_1DE2C0
    ctx->pc = 0x17E6B8u;
    SET_GPR_U32(ctx, 31, 0x17E6C0u);
    ctx->pc = 0x1DE2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE2C0u, 0x17E6B8u, 0x17E6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E6C0u;
label_17e6c0:
    // 0x17e6c0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e6c4: 0x8def0084  lw          $t7, 0x84($t7)
    ctx->pc = 0x17e6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 132)));
    // 0x17e6c8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x17E6C8u;
    {
        const bool branch_taken_0x17e6c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e6c8) {
            ctx->pc = 0x17E6E4u;
            goto label_17e6e4;
        }
    }
    ctx->pc = 0x17E6D0u;
    // 0x17e6d0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17e6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e6d4: 0xc05f573  jal         func_17D5CC
    ctx->pc = 0x17E6D4u;
    SET_GPR_U32(ctx, 31, 0x17E6DCu);
    ctx->pc = 0x17D5CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D5CCu, 0x17E6D4u, 0x17E6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E6DCu;
label_17e6dc:
    // 0x17e6dc: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x17E6DCu;
    {
        const bool branch_taken_0x17e6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e6dc) {
            ctx->pc = 0x17E7C8u;
            goto label_17e7c8;
        }
    }
    ctx->pc = 0x17E6E4u;
label_17e6e4:
    // 0x17e6e4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e6e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e6e8: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17e6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17e6ec: 0xc082918  jal         func_20A460
    ctx->pc = 0x17E6ECu;
    SET_GPR_U32(ctx, 31, 0x17E6F4u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17E6ECu, 0x17E6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E6F4u;
label_17e6f4:
    // 0x17e6f4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e6f8: 0x8def0080  lw          $t7, 0x80($t7)
    ctx->pc = 0x17e6f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 128)));
    // 0x17e6fc: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x17E6FCu;
    {
        const bool branch_taken_0x17e6fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e6fc) {
            ctx->pc = 0x17E720u;
            goto label_17e720;
        }
    }
    ctx->pc = 0x17E704u;
    // 0x17e704: 0x8fd00000  lw          $s0, 0x0($fp)
    ctx->pc = 0x17e704u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e708: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17e708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e70c: 0xc0778f8  jal         func_1DE3E0
    ctx->pc = 0x17E70Cu;
    SET_GPR_U32(ctx, 31, 0x17E714u);
    ctx->pc = 0x1DE3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE3E0u, 0x17E70Cu, 0x17E714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E714u;
label_17e714:
    // 0x17e714: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17e714u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e718: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x17e718u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x17e71c: 0xae0f0080  sw          $t7, 0x80($s0)
    ctx->pc = 0x17e71cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 15));
label_17e720:
    // 0x17e720: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17e720u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e724: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e728: 0x8def00a8  lw          $t7, 0xA8($t7)
    ctx->pc = 0x17e728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 168)));
    // 0x17e72c: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17e72cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17e730: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17e730u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17e734: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17e734u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17e738: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x17e738u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x17e73c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17e73cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e740: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e744: 0x8def00a8  lw          $t7, 0xA8($t7)
    ctx->pc = 0x17e744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 168)));
    // 0x17e748: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17e748u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17e74c: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x17e74cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x17e750: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x17e750u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17e754: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17e754u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17e758: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x17e758u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x17e75c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x17e75cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e760: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e764: 0x8def00a8  lw          $t7, 0xA8($t7)
    ctx->pc = 0x17e764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 168)));
    // 0x17e768: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17e768u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17e76c: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x17e76cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e770: 0xadae00a8  sw          $t6, 0xA8($t5)
    ctx->pc = 0x17e770u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 168), GPR_U32(ctx, 14));
    // 0x17e774: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e778: 0x8def0058  lw          $t7, 0x58($t7)
    ctx->pc = 0x17e778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x17e77c: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x17e77cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x17e780: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E780u;
    {
        const bool branch_taken_0x17e780 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e780) {
            ctx->pc = 0x17E790u;
            goto label_17e790;
        }
    }
    ctx->pc = 0x17E788u;
    // 0x17e788: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e78c: 0xade000a8  sw          $zero, 0xA8($t7)
    ctx->pc = 0x17e78cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 168), GPR_U32(ctx, 0));
label_17e790:
    // 0x17e790: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17e790u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e794: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e794u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e798: 0x8def0098  lw          $t7, 0x98($t7)
    ctx->pc = 0x17e798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 152)));
    // 0x17e79c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x17e79cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x17e7a0: 0xadcf0098  sw          $t7, 0x98($t6)
    ctx->pc = 0x17e7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 152), GPR_U32(ctx, 15));
    // 0x17e7a4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17e7a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e7a8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e7ac: 0x8def009c  lw          $t7, 0x9C($t7)
    ctx->pc = 0x17e7acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 156)));
    // 0x17e7b0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17e7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17e7b4: 0xadcf009c  sw          $t7, 0x9C($t6)
    ctx->pc = 0x17e7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 156), GPR_U32(ctx, 15));
    // 0x17e7b8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17e7b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17e7bc: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17e7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17e7c0: 0xc082910  jal         func_20A440
    ctx->pc = 0x17E7C0u;
    SET_GPR_U32(ctx, 31, 0x17E7C8u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17E7C0u, 0x17E7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E7C8u;
label_17e7c8:
    // 0x17e7c8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17e7c8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e7cc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x17e7ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17e7d0: 0xdfbe0018  ld          $fp, 0x18($sp)
    ctx->pc = 0x17e7d0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17e7d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17e7d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e7d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x17e7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17e7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x17E7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E7E4u;
}
