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

// Function: sub_001C5F58
// Address: 0x1c5f58 - 0x1c6074
void sub_001C5F58_0x1c5f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5F58_0x1c5f58");
#endif

    switch (ctx->pc) {
        case 0x1c5facu: goto label_1c5fac;
        case 0x1c5fd0u: goto label_1c5fd0;
        case 0x1c5fecu: goto label_1c5fec;
        case 0x1c6014u: goto label_1c6014;
        case 0x1c6038u: goto label_1c6038;
        case 0x1c6044u: goto label_1c6044;
        case 0x1c6050u: goto label_1c6050;
        default: break;
    }

    ctx->pc = 0x1c5f58u;

    // 0x1c5f58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1c5f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1c5f5c: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x1c5f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x1c5f60: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x1c5f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x1c5f64: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c5f64u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5f68: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c5f68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c5f6c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c5f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c5f70: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c5f70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c5f74: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c5f74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1c5f78: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1c5f78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1c5f7c: 0xafc90014  sw          $t1, 0x14($fp)
    ctx->pc = 0x1c5f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 9));
    // 0x1c5f80: 0xafca0018  sw          $t2, 0x18($fp)
    ctx->pc = 0x1c5f80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 10));
    // 0x1c5f84: 0xafc00038  sw          $zero, 0x38($fp)
    ctx->pc = 0x1c5f84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 0));
    // 0x1c5f88: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c5f88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5f8c: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c5f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c5f90: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c5f90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1c5f94: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x1c5f94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
    // 0x1c5f98: 0xafc00040  sw          $zero, 0x40($fp)
    ctx->pc = 0x1c5f98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 0));
    // 0x1c5f9c: 0x27cf0030  addiu       $t7, $fp, 0x30
    ctx->pc = 0x1c5f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 48));
    // 0x1c5fa0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c5fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5fa4: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C5FA4u;
    SET_GPR_U32(ctx, 31, 0x1C5FACu);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C5FA4u, 0x1C5FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5FACu;
label_1c5fac:
    // 0x1c5fac: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5facu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5fb0: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c5fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c5fb4: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c5fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c5fb8: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C5FB8u;
    {
        const bool branch_taken_0x1c5fb8 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c5fb8) {
            ctx->pc = 0x1C5FECu;
            goto label_1c5fec;
        }
    }
    ctx->pc = 0x1C5FC0u;
    // 0x1c5fc0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c5fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c5fc4: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c5fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c5fc8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C5FC8u;
    SET_GPR_U32(ctx, 31, 0x1C5FD0u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C5FC8u, 0x1C5FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5FD0u;
label_1c5fd0:
    // 0x1c5fd0: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c5fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c5fd4: 0xafcf0050  sw          $t7, 0x50($fp)
    ctx->pc = 0x1c5fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 15));
    // 0x1c5fd8: 0x8fcf0050  lw          $t7, 0x50($fp)
    ctx->pc = 0x1c5fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
    // 0x1c5fdc: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c5fdcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c5fe0: 0xafcf0050  sw          $t7, 0x50($fp)
    ctx->pc = 0x1c5fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 15));
    // 0x1c5fe4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1C5FE4u;
    {
        const bool branch_taken_0x1c5fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5fe4) {
            ctx->pc = 0x1C6058u;
            goto label_1c6058;
        }
    }
    ctx->pc = 0x1C5FECu;
label_1c5fec:
    // 0x1c5fec: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1c5fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c5ff0: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x1c5ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c5ff4: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x1c5ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c5ff8: 0x8fc70014  lw          $a3, 0x14($fp)
    ctx->pc = 0x1c5ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c5ffc: 0x8fc80018  lw          $t0, 0x18($fp)
    ctx->pc = 0x1c5ffcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c6000: 0x3c09001d  lui         $t1, 0x1D
    ctx->pc = 0x1c6000u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)29 << 16));
    // 0x1c6004: 0x25298704  addiu       $t1, $t1, -0x78FC
    ctx->pc = 0x1c6004u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294936324));
    // 0x1c6008: 0x8fca0024  lw          $t2, 0x24($fp)
    ctx->pc = 0x1c6008u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c600c: 0xc07181d  jal         func_1C6074
    ctx->pc = 0x1C600Cu;
    SET_GPR_U32(ctx, 31, 0x1C6014u);
    ctx->pc = 0x1C6074u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6074u, 0x1C600Cu, 0x1C6014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6014u;
label_1c6014:
    // 0x1c6014: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c6014u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6018: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c6018u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c601c: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c601cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6020: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C6020u;
    {
        const bool branch_taken_0x1c6020 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c6020) {
            ctx->pc = 0x1C6038u;
            goto label_1c6038;
        }
    }
    ctx->pc = 0x1C6028u;
    // 0x1c6028: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c6028u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c602c: 0xafcf0050  sw          $t7, 0x50($fp)
    ctx->pc = 0x1c602cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 15));
    // 0x1c6030: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C6030u;
    {
        const bool branch_taken_0x1c6030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6030) {
            ctx->pc = 0x1C6058u;
            goto label_1c6058;
        }
    }
    ctx->pc = 0x1C6038u;
label_1c6038:
    // 0x1c6038: 0x8fc40024  lw          $a0, 0x24($fp)
    ctx->pc = 0x1c6038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c603c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C603Cu;
    SET_GPR_U32(ctx, 31, 0x1C6044u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C603Cu, 0x1C6044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6044u;
label_1c6044:
    // 0x1c6044: 0x8fc40024  lw          $a0, 0x24($fp)
    ctx->pc = 0x1c6044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c6048: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C6048u;
    SET_GPR_U32(ctx, 31, 0x1C6050u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C6048u, 0x1C6050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6050u;
label_1c6050:
    // 0x1c6050: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c6050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c6054: 0xafcf0050  sw          $t7, 0x50($fp)
    ctx->pc = 0x1c6054u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 80), GPR_U32(ctx, 15));
label_1c6058:
    // 0x1c6058: 0x8fc20050  lw          $v0, 0x50($fp)
    ctx->pc = 0x1c6058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 80)));
    // 0x1c605c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c605cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6060: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x1c6060u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c6064: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x1c6064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1c6068: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1c6068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c606c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C606Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C606Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6074u;
}
