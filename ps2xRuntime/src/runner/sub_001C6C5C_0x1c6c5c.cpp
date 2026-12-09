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

// Function: sub_001C6C5C
// Address: 0x1c6c5c - 0x1c6d7c
void sub_001C6C5C_0x1c6c5c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6C5C_0x1c6c5c");
#endif

    switch (ctx->pc) {
        case 0x1c6cb0u: goto label_1c6cb0;
        case 0x1c6cf8u: goto label_1c6cf8;
        case 0x1c6d10u: goto label_1c6d10;
        case 0x1c6d2cu: goto label_1c6d2c;
        case 0x1c6d48u: goto label_1c6d48;
        default: break;
    }

    ctx->pc = 0x1c6c5cu;

    // 0x1c6c5c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c6c5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c6c60: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c6c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c6c64: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c6c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c6c68: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c6c68u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6c6c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c6c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c6c70: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c6c70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c6c74: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c6c74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c6c78: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6c78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6c7c: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c6c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c6c80: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c6c80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c6c84: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1c6c84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c6c88: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c6c88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c6c8c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c6c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6c90: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c6c90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c6c94: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c6c94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c6c98: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c6c98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c6c9c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c6c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c6ca0: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c6ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6ca4: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c6ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c6ca8: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C6CA8u;
    SET_GPR_U32(ctx, 31, 0x1C6CB0u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C6CA8u, 0x1C6CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6CB0u;
label_1c6cb0:
    // 0x1c6cb0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6cb4: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c6cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c6cb8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c6cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c6cbc: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c6cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6cc0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c6cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c6cc4: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c6cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c6cc8: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c6cc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6ccc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c6cccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c6cd0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c6cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c6cd4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c6cd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6cd8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c6cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c6cdc: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c6cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c6ce0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1c6ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c6ce4: 0x8fc50014  lw          $a1, 0x14($fp)
    ctx->pc = 0x1c6ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6ce8: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c6ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6cec: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c6cecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c6cf0: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C6CF0u;
    SET_GPR_U32(ctx, 31, 0x1C6CF8u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C6CF0u, 0x1C6CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6CF8u;
label_1c6cf8:
    // 0x1c6cf8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c6cf8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6cfc: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c6cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c6d00: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c6d00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6d04: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c6d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c6d08: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C6D08u;
    SET_GPR_U32(ctx, 31, 0x1C6D10u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C6D08u, 0x1C6D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6D10u;
label_1c6d10:
    // 0x1c6d10: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c6d10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c6d14: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C6D14u;
    {
        const bool branch_taken_0x1c6d14 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c6d14) {
            ctx->pc = 0x1C6D48u;
            goto label_1c6d48;
        }
    }
    ctx->pc = 0x1C6D1Cu;
    // 0x1c6d1c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c6d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c6d20: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c6d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c6d24: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C6D24u;
    SET_GPR_U32(ctx, 31, 0x1C6D2Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C6D24u, 0x1C6D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6D2Cu;
label_1c6d2c:
    // 0x1c6d2c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c6d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c6d30: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c6d30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c6d34: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c6d34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c6d38: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c6d38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c6d3c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c6d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c6d40: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C6D40u;
    {
        const bool branch_taken_0x1c6d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6d40) {
            ctx->pc = 0x1C6D60u;
            goto label_1c6d60;
        }
    }
    ctx->pc = 0x1C6D48u;
label_1c6d48:
    // 0x1c6d48: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6d48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6d4c: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c6d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c6d50: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c6d50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c6d54: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c6d54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c6d58: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c6d58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c6d5c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c6d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1c6d60:
    // 0x1c6d60: 0x8fc20020  lw          $v0, 0x20($fp)
    ctx->pc = 0x1c6d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c6d64: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c6d64u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6d68: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c6d68u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c6d6c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c6d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c6d70: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c6d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c6d74: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6D7Cu;
}
