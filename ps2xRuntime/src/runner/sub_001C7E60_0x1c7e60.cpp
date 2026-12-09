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

// Function: sub_001C7E60
// Address: 0x1c7e60 - 0x1c801c
void sub_001C7E60_0x1c7e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7E60_0x1c7e60");
#endif

    switch (ctx->pc) {
        case 0x1c7ea4u: goto label_1c7ea4;
        case 0x1c7eb8u: goto label_1c7eb8;
        case 0x1c7f04u: goto label_1c7f04;
        case 0x1c7f28u: goto label_1c7f28;
        case 0x1c7f50u: goto label_1c7f50;
        case 0x1c7f98u: goto label_1c7f98;
        case 0x1c7fb0u: goto label_1c7fb0;
        case 0x1c7fccu: goto label_1c7fcc;
        case 0x1c7fe8u: goto label_1c7fe8;
        default: break;
    }

    ctx->pc = 0x1c7e60u;

    // 0x1c7e60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c7e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c7e64: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c7e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c7e68: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c7e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c7e6c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c7e6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7e70: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c7e70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c7e74: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c7e74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c7e78: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c7e78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c7e7c: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c7e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1c7e80: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c7e80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c7e84: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c7e84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c7e88: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7e88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c7e8c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c7e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c7e90: 0x25ef0127  addiu       $t7, $t7, 0x127
    ctx->pc = 0x1c7e90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 295));
    // 0x1c7e94: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1c7e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c7e98: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c7e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7e9c: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1C7E9Cu;
    SET_GPR_U32(ctx, 31, 0x1C7EA4u);
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1C7E9Cu, 0x1C7EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7EA4u;
label_1c7ea4:
    // 0x1c7ea4: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1c7ea4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1c7ea8: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c7ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c7eac: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c7eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c7eb0: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1C7EB0u;
    SET_GPR_U32(ctx, 31, 0x1C7EB8u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1C7EB0u, 0x1C7EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7EB8u;
label_1c7eb8:
    // 0x1c7eb8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7eb8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7ebc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c7ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c7ec0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c7ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c7ec4: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1c7ec4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7ec8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c7ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7ecc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c7eccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c7ed0: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1c7ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x1c7ed4: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c7ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c7ed8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7edc: 0x29ef0401  slti        $t7, $t7, 0x401
    ctx->pc = 0x1c7edcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x1c7ee0: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C7EE0u;
    {
        const bool branch_taken_0x1c7ee0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7ee0) {
            ctx->pc = 0x1C7F04u;
            goto label_1c7f04;
        }
    }
    ctx->pc = 0x1C7EE8u;
    // 0x1c7ee8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c7ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c7eec: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c7eecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c7ef0: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1c7ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c7ef4: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c7ef4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
    // 0x1c7ef8: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c7ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c7efc: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1C7EFCu;
    {
        const bool branch_taken_0x1c7efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7efc) {
            ctx->pc = 0x1C8000u;
            goto label_1c8000;
        }
    }
    ctx->pc = 0x1C7F04u;
label_1c7f04:
    // 0x1c7f04: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7f08: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c7f08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c7f0c: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c7f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c7f10: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c7f10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c7f14: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c7f14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c7f18: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c7f18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c7f1c: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c7f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c7f20: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C7F20u;
    SET_GPR_U32(ctx, 31, 0x1C7F28u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C7F20u, 0x1C7F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F28u;
label_1c7f28:
    // 0x1c7f28: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c7f28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c7f2c: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c7f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c7f30: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c7f30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c7f34: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c7f34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7f38: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x1c7f38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x1c7f3c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c7f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7f40: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x1c7f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c7f44: 0x8fc60014  lw          $a2, 0x14($fp)
    ctx->pc = 0x1c7f44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7f48: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1C7F48u;
    SET_GPR_U32(ctx, 31, 0x1C7F50u);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1C7F48u, 0x1C7F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F50u;
label_1c7f50:
    // 0x1c7f50: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c7f50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7f54: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c7f54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c7f58: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c7f58u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c7f5c: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c7f5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7f60: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c7f60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7f64: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1c7f64u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x1c7f68: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c7f68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7f6c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c7f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c7f70: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c7f70u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c7f74: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c7f74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7f78: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c7f78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7f7c: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c7f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c7f80: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1c7f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1c7f84: 0x8fc5001c  lw          $a1, 0x1C($fp)
    ctx->pc = 0x1c7f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7f88: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x1c7f88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7f8c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c7f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c7f90: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C7F90u;
    SET_GPR_U32(ctx, 31, 0x1C7F98u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C7F90u, 0x1C7F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F98u;
label_1c7f98:
    // 0x1c7f98: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7f98u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7f9c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c7f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c7fa0: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c7fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c7fa4: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c7fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c7fa8: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C7FA8u;
    SET_GPR_U32(ctx, 31, 0x1C7FB0u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C7FA8u, 0x1C7FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7FB0u;
label_1c7fb0:
    // 0x1c7fb0: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c7fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7fb4: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C7FB4u;
    {
        const bool branch_taken_0x1c7fb4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c7fb4) {
            ctx->pc = 0x1C7FE8u;
            goto label_1c7fe8;
        }
    }
    ctx->pc = 0x1C7FBCu;
    // 0x1c7fbc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c7fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c7fc0: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c7fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c7fc4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C7FC4u;
    SET_GPR_U32(ctx, 31, 0x1C7FCCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C7FC4u, 0x1C7FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7FCCu;
label_1c7fcc:
    // 0x1c7fcc: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c7fccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c7fd0: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c7fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c7fd4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1c7fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c7fd8: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c7fd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c7fdc: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c7fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c7fe0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7FE0u;
    {
        const bool branch_taken_0x1c7fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7fe0) {
            ctx->pc = 0x1C8000u;
            goto label_1c8000;
        }
    }
    ctx->pc = 0x1C7FE8u;
label_1c7fe8:
    // 0x1c7fe8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c7fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c7fec: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c7fecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c7ff0: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c7ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c7ff4: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c7ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c7ff8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c7ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c7ffc: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c7ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1c8000:
    // 0x1c8000: 0x8fc20028  lw          $v0, 0x28($fp)
    ctx->pc = 0x1c8000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c8004: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c8004u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8008: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c8008u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c800c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c800cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c8010: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c8010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c8014: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C801Cu;
}
