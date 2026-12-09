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

// Function: sub_001C6B68
// Address: 0x1c6b68 - 0x1c6c5c
void sub_001C6B68_0x1c6b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6B68_0x1c6b68");
#endif

    switch (ctx->pc) {
        case 0x1c6ba4u: goto label_1c6ba4;
        case 0x1c6bc8u: goto label_1c6bc8;
        case 0x1c6be4u: goto label_1c6be4;
        case 0x1c6bfcu: goto label_1c6bfc;
        case 0x1c6c20u: goto label_1c6c20;
        case 0x1c6c2cu: goto label_1c6c2c;
        case 0x1c6c38u: goto label_1c6c38;
        default: break;
    }

    ctx->pc = 0x1c6b68u;

    // 0x1c6b68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c6b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c6b6c: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1c6b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x1c6b70: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1c6b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1c6b74: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c6b74u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6b78: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c6b78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c6b7c: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x1c6b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
    // 0x1c6b80: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c6b80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6b84: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c6b84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c6b88: 0x27cf0008  addiu       $t7, $fp, 0x8
    ctx->pc = 0x1c6b88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x1c6b8c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c6b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c6b90: 0xafc00020  sw          $zero, 0x20($fp)
    ctx->pc = 0x1c6b90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 0));
    // 0x1c6b94: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c6b94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c6b98: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c6b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6b9c: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C6B9Cu;
    SET_GPR_U32(ctx, 31, 0x1C6BA4u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C6B9Cu, 0x1C6BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6BA4u;
label_1c6ba4:
    // 0x1c6ba4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c6ba4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6ba8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c6ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c6bac: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c6bacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6bb0: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C6BB0u;
    {
        const bool branch_taken_0x1c6bb0 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c6bb0) {
            ctx->pc = 0x1C6BE4u;
            goto label_1c6be4;
        }
    }
    ctx->pc = 0x1C6BB8u;
    // 0x1c6bb8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c6bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c6bbc: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c6bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c6bc0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C6BC0u;
    SET_GPR_U32(ctx, 31, 0x1C6BC8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C6BC0u, 0x1C6BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6BC8u;
label_1c6bc8:
    // 0x1c6bc8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c6bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c6bcc: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c6bccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x1c6bd0: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1c6bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1c6bd4: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c6bd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c6bd8: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c6bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x1c6bdc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1C6BDCu;
    {
        const bool branch_taken_0x1c6bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6bdc) {
            ctx->pc = 0x1C6C40u;
            goto label_1c6c40;
        }
    }
    ctx->pc = 0x1C6BE4u;
label_1c6be4:
    // 0x1c6be4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c6be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c6be8: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1c6be8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1c6bec: 0x24a58704  addiu       $a1, $a1, -0x78FC
    ctx->pc = 0x1c6becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936324));
    // 0x1c6bf0: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c6bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6bf4: 0xc071b17  jal         func_1C6C5C
    ctx->pc = 0x1C6BF4u;
    SET_GPR_U32(ctx, 31, 0x1C6BFCu);
    ctx->pc = 0x1C6C5Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6C5Cu, 0x1C6BF4u, 0x1C6BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6BFCu;
label_1c6bfc:
    // 0x1c6bfc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c6bfcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6c00: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c6c00u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c6c04: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c6c04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c6c08: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C6C08u;
    {
        const bool branch_taken_0x1c6c08 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c6c08) {
            ctx->pc = 0x1C6C20u;
            goto label_1c6c20;
        }
    }
    ctx->pc = 0x1C6C10u;
    // 0x1c6c10: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c6c10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c6c14: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c6c14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x1c6c18: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C6C18u;
    {
        const bool branch_taken_0x1c6c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6c18) {
            ctx->pc = 0x1C6C40u;
            goto label_1c6c40;
        }
    }
    ctx->pc = 0x1C6C20u;
label_1c6c20:
    // 0x1c6c20: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1c6c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6c24: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C6C24u;
    SET_GPR_U32(ctx, 31, 0x1C6C2Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C6C24u, 0x1C6C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6C2Cu;
label_1c6c2c:
    // 0x1c6c2c: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1c6c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6c30: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C6C30u;
    SET_GPR_U32(ctx, 31, 0x1C6C38u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C6C30u, 0x1C6C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6C38u;
label_1c6c38:
    // 0x1c6c38: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c6c38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c6c3c: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c6c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_1c6c40:
    // 0x1c6c40: 0x8fc20030  lw          $v0, 0x30($fp)
    ctx->pc = 0x1c6c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1c6c44: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c6c44u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6c48: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1c6c48u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c6c4c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1c6c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c6c50: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c6c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c6c54: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6C5Cu;
}
