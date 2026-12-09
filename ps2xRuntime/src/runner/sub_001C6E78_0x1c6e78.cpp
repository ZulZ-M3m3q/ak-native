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

// Function: sub_001C6E78
// Address: 0x1c6e78 - 0x1c700c
void sub_001C6E78_0x1c6e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6E78_0x1c6e78");
#endif

    switch (ctx->pc) {
        case 0x1c6eb4u: goto label_1c6eb4;
        case 0x1c6f00u: goto label_1c6f00;
        case 0x1c6f24u: goto label_1c6f24;
        case 0x1c6f4cu: goto label_1c6f4c;
        case 0x1c6f88u: goto label_1c6f88;
        case 0x1c6fa0u: goto label_1c6fa0;
        case 0x1c6fbcu: goto label_1c6fbc;
        case 0x1c6fd8u: goto label_1c6fd8;
        default: break;
    }

    ctx->pc = 0x1c6e78u;

    // 0x1c6e78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c6e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c6e7c: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c6e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c6e80: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c6e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c6e84: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c6e84u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e88: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c6e88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c6e8c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c6e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c6e90: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c6e90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c6e94: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6e94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6e98: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c6e98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c6e9c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c6e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c6ea0: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1c6ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c6ea4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c6ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c6ea8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c6ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c6eac: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1C6EACu;
    SET_GPR_U32(ctx, 31, 0x1C6EB4u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1C6EACu, 0x1C6EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6EB4u;
label_1c6eb4:
    // 0x1c6eb4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c6eb4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6eb8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c6eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c6ebc: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c6ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c6ec0: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1c6ec0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6ec4: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c6ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c6ec8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c6ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c6ecc: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1c6eccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x1c6ed0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c6ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c6ed4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c6ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6ed8: 0x29ef0401  slti        $t7, $t7, 0x401
    ctx->pc = 0x1c6ed8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x1c6edc: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C6EDCu;
    {
        const bool branch_taken_0x1c6edc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6edc) {
            ctx->pc = 0x1C6F00u;
            goto label_1c6f00;
        }
    }
    ctx->pc = 0x1C6EE4u;
    // 0x1c6ee4: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c6ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c6ee8: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c6ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c6eec: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c6eecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c6ef0: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c6ef0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
    // 0x1c6ef4: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c6ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c6ef8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1C6EF8u;
    {
        const bool branch_taken_0x1c6ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6ef8) {
            ctx->pc = 0x1C6FF0u;
            goto label_1c6ff0;
        }
    }
    ctx->pc = 0x1C6F00u;
label_1c6f00:
    // 0x1c6f00: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c6f00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6f04: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c6f04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c6f08: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c6f08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c6f0c: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c6f0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c6f10: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c6f10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c6f14: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c6f14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c6f18: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c6f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c6f1c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C6F1Cu;
    SET_GPR_U32(ctx, 31, 0x1C6F24u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C6F1Cu, 0x1C6F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6F24u;
label_1c6f24:
    // 0x1c6f24: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6f24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6f28: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c6f28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c6f2c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c6f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c6f30: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c6f30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c6f34: 0x25ef000c  addiu       $t7, $t7, 0xC
    ctx->pc = 0x1c6f34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1c6f38: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c6f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6f3c: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x1c6f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c6f40: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x1c6f40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c6f44: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1C6F44u;
    SET_GPR_U32(ctx, 31, 0x1C6F4Cu);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1C6F44u, 0x1C6F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6F4Cu;
label_1c6f4c:
    // 0x1c6f4c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c6f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c6f50: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c6f50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c6f54: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c6f54u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c6f58: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c6f58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c6f5c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c6f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c6f60: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c6f60u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c6f64: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c6f64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c6f68: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c6f68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c6f6c: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c6f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c6f70: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1c6f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c6f74: 0x8fc50018  lw          $a1, 0x18($fp)
    ctx->pc = 0x1c6f74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c6f78: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c6f78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6f7c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c6f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c6f80: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C6F80u;
    SET_GPR_U32(ctx, 31, 0x1C6F88u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C6F80u, 0x1C6F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6F88u;
label_1c6f88:
    // 0x1c6f88: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c6f88u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6f8c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c6f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c6f90: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c6f90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c6f94: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c6f94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c6f98: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C6F98u;
    SET_GPR_U32(ctx, 31, 0x1C6FA0u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C6F98u, 0x1C6FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6FA0u;
label_1c6fa0:
    // 0x1c6fa0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c6fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6fa4: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C6FA4u;
    {
        const bool branch_taken_0x1c6fa4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c6fa4) {
            ctx->pc = 0x1C6FD8u;
            goto label_1c6fd8;
        }
    }
    ctx->pc = 0x1C6FACu;
    // 0x1c6fac: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c6facu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c6fb0: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c6fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c6fb4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C6FB4u;
    SET_GPR_U32(ctx, 31, 0x1C6FBCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C6FB4u, 0x1C6FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6FBCu;
label_1c6fbc:
    // 0x1c6fbc: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c6fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c6fc0: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c6fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c6fc4: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c6fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c6fc8: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c6fc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c6fcc: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c6fccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c6fd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C6FD0u;
    {
        const bool branch_taken_0x1c6fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6fd0) {
            ctx->pc = 0x1C6FF0u;
            goto label_1c6ff0;
        }
    }
    ctx->pc = 0x1C6FD8u;
label_1c6fd8:
    // 0x1c6fd8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6fdc: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c6fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c6fe0: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c6fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c6fe4: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c6fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6fe8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c6fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c6fec: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c6fecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1c6ff0:
    // 0x1c6ff0: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1c6ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c6ff4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c6ff4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6ff8: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c6ff8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c6ffc: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c6ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c7000: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c7000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c7004: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C700Cu;
}
