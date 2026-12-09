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

// Function: sub_001CDB24
// Address: 0x1cdb24 - 0x1cdccc
void sub_001CDB24_0x1cdb24(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDB24_0x1cdb24");
#endif

    switch (ctx->pc) {
        case 0x1cdb48u: goto label_1cdb48;
        case 0x1cdb70u: goto label_1cdb70;
        case 0x1cdb8cu: goto label_1cdb8c;
        case 0x1cdbb8u: goto label_1cdbb8;
        case 0x1cdbd0u: goto label_1cdbd0;
        case 0x1cdbecu: goto label_1cdbec;
        case 0x1cdc1cu: goto label_1cdc1c;
        case 0x1cdc38u: goto label_1cdc38;
        case 0x1cdc48u: goto label_1cdc48;
        case 0x1cdc68u: goto label_1cdc68;
        case 0x1cdc78u: goto label_1cdc78;
        case 0x1cdca4u: goto label_1cdca4;
        default: break;
    }

    ctx->pc = 0x1cdb24u;

    // 0x1cdb24: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cdb24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1cdb28: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1cdb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x1cdb2c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1cdb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1cdb30: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cdb30u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdb34: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cdb34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cdb38: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cdb38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cdb3c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cdb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cdb40: 0xc0738bb  jal         func_1CE2EC
    ctx->pc = 0x1CDB40u;
    SET_GPR_U32(ctx, 31, 0x1CDB48u);
    ctx->pc = 0x1CE2ECu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2ECu, 0x1CDB40u, 0x1CDB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDB48u;
label_1cdb48:
    // 0x1cdb48: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cdb48u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdb4c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDB4Cu;
    {
        const bool branch_taken_0x1cdb4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdb4c) {
            ctx->pc = 0x1CDB70u;
            goto label_1cdb70;
        }
    }
    ctx->pc = 0x1CDB54u;
    // 0x1cdb54: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cdb54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cdb58: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1cdb58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x1cdb5c: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x1cdb5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x1cdb60: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1cdb60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1cdb64: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1cdb64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x1cdb68: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1CDB68u;
    {
        const bool branch_taken_0x1cdb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdb68) {
            ctx->pc = 0x1CDCB0u;
            goto label_1cdcb0;
        }
    }
    ctx->pc = 0x1CDB70u;
label_1cdb70:
    // 0x1cdb70: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1cdb70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1cdb74: 0x27ce0014  addiu       $t6, $fp, 0x14
    ctx->pc = 0x1cdb74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x1cdb78: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1cdb78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cdb7c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cdb7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdb80: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1cdb80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdb84: 0xc0737ed  jal         func_1CDFB4
    ctx->pc = 0x1CDB84u;
    SET_GPR_U32(ctx, 31, 0x1CDB8Cu);
    ctx->pc = 0x1CDFB4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDFB4u, 0x1CDB84u, 0x1CDB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDB8Cu;
label_1cdb8c:
    // 0x1cdb8c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cdb8cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdb90: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cdb90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cdb94: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cdb94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cdb98: 0x25ef0061  addiu       $t7, $t7, 0x61
    ctx->pc = 0x1cdb98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 97));
    // 0x1cdb9c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1cdb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1cdba0: 0x2484ed80  addiu       $a0, $a0, -0x1280
    ctx->pc = 0x1cdba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962560));
    // 0x1cdba4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cdba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdba8: 0x8fc60014  lw          $a2, 0x14($fp)
    ctx->pc = 0x1cdba8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cdbac: 0x8fc70004  lw          $a3, 0x4($fp)
    ctx->pc = 0x1cdbacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cdbb0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1CDBB0u;
    SET_GPR_U32(ctx, 31, 0x1CDBB8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1CDBB0u, 0x1CDBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDBB8u;
label_1cdbb8:
    // 0x1cdbb8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cdbb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cdbbc: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1cdbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1cdbc0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1cdbc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1cdbc4: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1cdbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1cdbc8: 0xc073e1e  jal         func_1CF878
    ctx->pc = 0x1CDBC8u;
    SET_GPR_U32(ctx, 31, 0x1CDBD0u);
    ctx->pc = 0x1CF878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF878u, 0x1CDBC8u, 0x1CDBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDBD0u;
label_1cdbd0:
    // 0x1cdbd0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cdbd0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdbd4: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1cdbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x1cdbd8: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1cdbd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1cdbdc: 0x8fc40030  lw          $a0, 0x30($fp)
    ctx->pc = 0x1cdbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1cdbe0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1cdbe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdbe4: 0xc073b24  jal         func_1CEC90
    ctx->pc = 0x1CDBE4u;
    SET_GPR_U32(ctx, 31, 0x1CDBECu);
    ctx->pc = 0x1CEC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC90u, 0x1CDBE4u, 0x1CDBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDBECu;
label_1cdbec:
    // 0x1cdbec: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cdbecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdbf0: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1cdbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1cdbf4: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1cdbf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1cdbf8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDBF8u;
    {
        const bool branch_taken_0x1cdbf8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdbf8) {
            ctx->pc = 0x1CDC1Cu;
            goto label_1cdc1c;
        }
    }
    ctx->pc = 0x1CDC00u;
    // 0x1cdc00: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1cdc00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1cdc04: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1cdc04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x1cdc08: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x1cdc08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x1cdc0c: 0x35effff8  ori         $t7, $t7, 0xFFF8
    ctx->pc = 0x1cdc0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65528);
    // 0x1cdc10: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1cdc10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x1cdc14: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1CDC14u;
    {
        const bool branch_taken_0x1cdc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdc14) {
            ctx->pc = 0x1CDCB0u;
            goto label_1cdcb0;
        }
    }
    ctx->pc = 0x1CDC1Cu;
label_1cdc1c:
    // 0x1cdc1c: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1cdc1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1cdc20: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x1cdc20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x1cdc24: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1cdc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdc28: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cdc28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cdc2c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1cdc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1cdc30: 0xc08090e  jal         func_202438
    ctx->pc = 0x1CDC30u;
    SET_GPR_U32(ctx, 31, 0x1CDC38u);
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x1CDC30u, 0x1CDC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDC38u;
label_1cdc38:
    // 0x1cdc38: 0x8fc40034  lw          $a0, 0x34($fp)
    ctx->pc = 0x1cdc38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1cdc3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cdc3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdc40: 0xc074339  jal         func_1D0CE4
    ctx->pc = 0x1CDC40u;
    SET_GPR_U32(ctx, 31, 0x1CDC48u);
    ctx->pc = 0x1D0CE4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0CE4u, 0x1CDC40u, 0x1CDC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDC48u;
label_1cdc48:
    // 0x1cdc48: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cdc48u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdc4c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cdc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cdc50: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cdc50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cdc54: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDC54u;
    {
        const bool branch_taken_0x1cdc54 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cdc54) {
            ctx->pc = 0x1CDC78u;
            goto label_1cdc78;
        }
    }
    ctx->pc = 0x1CDC5Cu;
    // 0x1cdc5c: 0x8fc40034  lw          $a0, 0x34($fp)
    ctx->pc = 0x1cdc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1cdc60: 0xc073b99  jal         func_1CEE64
    ctx->pc = 0x1CDC60u;
    SET_GPR_U32(ctx, 31, 0x1CDC68u);
    ctx->pc = 0x1CEE64u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE64u, 0x1CDC60u, 0x1CDC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDC68u;
label_1cdc68:
    // 0x1cdc68: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1cdc68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cdc6c: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1cdc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x1cdc70: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1CDC70u;
    {
        const bool branch_taken_0x1cdc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdc70) {
            ctx->pc = 0x1CDCB0u;
            goto label_1cdcb0;
        }
    }
    ctx->pc = 0x1CDC78u;
label_1cdc78:
    // 0x1cdc78: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cdc78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cdc7c: 0x25ef001c  addiu       $t7, $t7, 0x1C
    ctx->pc = 0x1cdc7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28));
    // 0x1cdc80: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1cdc80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1cdc84: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1cdc84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cdc88: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1cdc88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1cdc8c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cdc8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cdc90: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1cdc90u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1cdc94: 0x8fc40034  lw          $a0, 0x34($fp)
    ctx->pc = 0x1cdc94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1cdc98: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1cdc98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cdc9c: 0xc073bbc  jal         func_1CEEF0
    ctx->pc = 0x1CDC9Cu;
    SET_GPR_U32(ctx, 31, 0x1CDCA4u);
    ctx->pc = 0x1CEEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEEF0u, 0x1CDC9Cu, 0x1CDCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDCA4u;
label_1cdca4:
    // 0x1cdca4: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1cdca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1cdca8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1cdca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cdcac: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1cdcacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
label_1cdcb0:
    // 0x1cdcb0: 0x8fc20038  lw          $v0, 0x38($fp)
    ctx->pc = 0x1cdcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x1cdcb4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cdcb4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdcb8: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1cdcb8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cdcbc: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1cdcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1cdcc0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1cdcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1cdcc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDCCCu;
}
