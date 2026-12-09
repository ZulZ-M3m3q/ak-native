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

// Function: sub_001C7BC8
// Address: 0x1c7bc8 - 0x1c7d5c
void sub_001C7BC8_0x1c7bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7BC8_0x1c7bc8");
#endif

    switch (ctx->pc) {
        case 0x1c7c04u: goto label_1c7c04;
        case 0x1c7c50u: goto label_1c7c50;
        case 0x1c7c74u: goto label_1c7c74;
        case 0x1c7c9cu: goto label_1c7c9c;
        case 0x1c7cd8u: goto label_1c7cd8;
        case 0x1c7cf0u: goto label_1c7cf0;
        case 0x1c7d0cu: goto label_1c7d0c;
        case 0x1c7d28u: goto label_1c7d28;
        default: break;
    }

    ctx->pc = 0x1c7bc8u;

    // 0x1c7bc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c7bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c7bcc: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c7bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c7bd0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c7bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c7bd4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c7bd4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7bd8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c7bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c7bdc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c7bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c7be0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c7be0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c7be4: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c7be4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c7be8: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c7be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c7bec: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c7becu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c7bf0: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1c7bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c7bf4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c7bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c7bf8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c7bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c7bfc: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1C7BFCu;
    SET_GPR_U32(ctx, 31, 0x1C7C04u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1C7BFCu, 0x1C7C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C04u;
label_1c7c04:
    // 0x1c7c04: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7c04u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7c08: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c7c08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c7c0c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c7c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c7c10: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1c7c10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7c14: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7c14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7c18: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c7c18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c7c1c: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1c7c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x1c7c20: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c7c20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c7c24: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c7c24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7c28: 0x29ef0401  slti        $t7, $t7, 0x401
    ctx->pc = 0x1c7c28u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x1c7c2c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C7C2Cu;
    {
        const bool branch_taken_0x1c7c2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7c2c) {
            ctx->pc = 0x1C7C50u;
            goto label_1c7c50;
        }
    }
    ctx->pc = 0x1C7C34u;
    // 0x1c7c34: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c7c34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c7c38: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7c38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c7c3c: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c7c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c7c40: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c7c40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
    // 0x1c7c44: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7c44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c7c48: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1C7C48u;
    {
        const bool branch_taken_0x1c7c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7c48) {
            ctx->pc = 0x1C7D40u;
            goto label_1c7d40;
        }
    }
    ctx->pc = 0x1C7C50u;
label_1c7c50:
    // 0x1c7c50: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c7c50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7c54: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c7c54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c7c58: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c7c58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c7c5c: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c7c5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c7c60: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c7c60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c7c64: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c7c64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c7c68: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c7c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c7c6c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C7C6Cu;
    SET_GPR_U32(ctx, 31, 0x1C7C74u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C7C6Cu, 0x1C7C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C74u;
label_1c7c74:
    // 0x1c7c74: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c7c74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c7c78: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c7c78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c7c7c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c7c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c7c80: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c7c80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7c84: 0x25ef000c  addiu       $t7, $t7, 0xC
    ctx->pc = 0x1c7c84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1c7c88: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c7c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7c8c: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x1c7c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c7c90: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x1c7c90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7c94: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1C7C94u;
    SET_GPR_U32(ctx, 31, 0x1C7C9Cu);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1C7C94u, 0x1C7C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C9Cu;
label_1c7c9c:
    // 0x1c7c9c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c7c9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7ca0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7ca4: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c7ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c7ca8: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c7ca8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7cac: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c7cacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c7cb0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c7cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c7cb4: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c7cb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7cb8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c7cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c7cbc: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c7cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c7cc0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1c7cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c7cc4: 0x8fc50018  lw          $a1, 0x18($fp)
    ctx->pc = 0x1c7cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7cc8: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c7cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7ccc: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c7cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c7cd0: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C7CD0u;
    SET_GPR_U32(ctx, 31, 0x1C7CD8u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C7CD0u, 0x1C7CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7CD8u;
label_1c7cd8:
    // 0x1c7cd8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7cd8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7cdc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c7cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c7ce0: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c7ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c7ce4: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c7ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c7ce8: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C7CE8u;
    SET_GPR_U32(ctx, 31, 0x1C7CF0u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C7CE8u, 0x1C7CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7CF0u;
label_1c7cf0:
    // 0x1c7cf0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c7cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7cf4: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C7CF4u;
    {
        const bool branch_taken_0x1c7cf4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c7cf4) {
            ctx->pc = 0x1C7D28u;
            goto label_1c7d28;
        }
    }
    ctx->pc = 0x1C7CFCu;
    // 0x1c7cfc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c7cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c7d00: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c7d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c7d04: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C7D04u;
    SET_GPR_U32(ctx, 31, 0x1C7D0Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C7D04u, 0x1C7D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D0Cu;
label_1c7d0c:
    // 0x1c7d0c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c7d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c7d10: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7d10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c7d14: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c7d14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c7d18: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c7d18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c7d1c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c7d20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7D20u;
    {
        const bool branch_taken_0x1c7d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7d20) {
            ctx->pc = 0x1C7D40u;
            goto label_1c7d40;
        }
    }
    ctx->pc = 0x1C7D28u;
label_1c7d28:
    // 0x1c7d28: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c7d28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c7d2c: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c7d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c7d30: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c7d30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c7d34: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c7d34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7d38: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c7d38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c7d3c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1c7d40:
    // 0x1c7d40: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1c7d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c7d44: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c7d44u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7d48: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c7d48u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c7d4c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c7d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c7d50: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c7d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c7d54: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7D5Cu;
}
