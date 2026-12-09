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

// Function: sub_001C6A28
// Address: 0x1c6a28 - 0x1c6b68
void sub_001C6A28_0x1c6a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6A28_0x1c6a28");
#endif

    switch (ctx->pc) {
        case 0x1c6a84u: goto label_1c6a84;
        case 0x1c6ae4u: goto label_1c6ae4;
        case 0x1c6afcu: goto label_1c6afc;
        case 0x1c6b18u: goto label_1c6b18;
        case 0x1c6b34u: goto label_1c6b34;
        default: break;
    }

    ctx->pc = 0x1c6a28u;

    // 0x1c6a28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c6a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c6a2c: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c6a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c6a30: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c6a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c6a34: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c6a34u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6a38: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c6a38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c6a3c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c6a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c6a40: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c6a40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c6a44: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c6a44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1c6a48: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1c6a48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1c6a4c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6a50: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c6a50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c6a54: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c6a54u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c6a58: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1c6a58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1c6a5c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c6a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c6a60: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c6a60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6a64: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c6a64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c6a68: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c6a68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c6a6c: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c6a6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c6a70: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c6a70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c6a74: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c6a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c6a78: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c6a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c6a7c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C6A7Cu;
    SET_GPR_U32(ctx, 31, 0x1C6A84u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C6A7Cu, 0x1C6A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6A84u;
label_1c6a84:
    // 0x1c6a84: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6a84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6a88: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c6a88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c6a8c: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c6a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c6a90: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c6a90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6a94: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c6a94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c6a98: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c6a98u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c6a9c: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c6a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6aa0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c6aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c6aa4: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1c6aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x1c6aa8: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c6aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6aac: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c6aacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c6ab0: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c6ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1c6ab4: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c6ab4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6ab8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c6ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6abc: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c6abcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c6ac0: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c6ac0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6ac4: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c6ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c6ac8: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c6ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c6acc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1c6accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c6ad0: 0x8fc5001c  lw          $a1, 0x1C($fp)
    ctx->pc = 0x1c6ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6ad4: 0x8fc60014  lw          $a2, 0x14($fp)
    ctx->pc = 0x1c6ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6ad8: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c6ad8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c6adc: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C6ADCu;
    SET_GPR_U32(ctx, 31, 0x1C6AE4u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C6ADCu, 0x1C6AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6AE4u;
label_1c6ae4:
    // 0x1c6ae4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c6ae4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6ae8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c6ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c6aec: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c6aecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c6af0: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c6af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c6af4: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C6AF4u;
    SET_GPR_U32(ctx, 31, 0x1C6AFCu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C6AF4u, 0x1C6AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6AFCu;
label_1c6afc:
    // 0x1c6afc: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c6afcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c6b00: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C6B00u;
    {
        const bool branch_taken_0x1c6b00 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c6b00) {
            ctx->pc = 0x1C6B34u;
            goto label_1c6b34;
        }
    }
    ctx->pc = 0x1C6B08u;
    // 0x1c6b08: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c6b08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c6b0c: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c6b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c6b10: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C6B10u;
    SET_GPR_U32(ctx, 31, 0x1C6B18u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C6B10u, 0x1C6B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6B18u;
label_1c6b18:
    // 0x1c6b18: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c6b18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c6b1c: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c6b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c6b20: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1c6b20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c6b24: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c6b24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c6b28: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c6b28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c6b2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C6B2Cu;
    {
        const bool branch_taken_0x1c6b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6b2c) {
            ctx->pc = 0x1C6B4Cu;
            goto label_1c6b4c;
        }
    }
    ctx->pc = 0x1C6B34u;
label_1c6b34:
    // 0x1c6b34: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6b34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6b38: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c6b38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c6b3c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c6b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c6b40: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c6b40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c6b44: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c6b44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c6b48: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c6b48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1c6b4c:
    // 0x1c6b4c: 0x8fc20028  lw          $v0, 0x28($fp)
    ctx->pc = 0x1c6b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c6b50: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c6b50u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6b54: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c6b54u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c6b58: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c6b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c6b5c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c6b5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c6b60: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6B68u;
}
