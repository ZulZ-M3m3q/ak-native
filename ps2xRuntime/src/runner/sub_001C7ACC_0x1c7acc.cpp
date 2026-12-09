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

// Function: sub_001C7ACC
// Address: 0x1c7acc - 0x1c7bc8
void sub_001C7ACC_0x1c7acc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7ACC_0x1c7acc");
#endif

    switch (ctx->pc) {
        case 0x1c7b10u: goto label_1c7b10;
        case 0x1c7b34u: goto label_1c7b34;
        case 0x1c7b50u: goto label_1c7b50;
        case 0x1c7b68u: goto label_1c7b68;
        case 0x1c7b8cu: goto label_1c7b8c;
        case 0x1c7b98u: goto label_1c7b98;
        case 0x1c7ba4u: goto label_1c7ba4;
        default: break;
    }

    ctx->pc = 0x1c7accu;

    // 0x1c7acc: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c7accu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c7ad0: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c7ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c7ad4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c7ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c7ad8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c7ad8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7adc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c7adcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c7ae0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c7ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c7ae4: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c7ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c7ae8: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1c7ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x1c7aec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c7aecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7af0: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7af0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c7af4: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c7af4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c7af8: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c7af8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c7afc: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1c7afcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1c7b00: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c7b00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1c7b04: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c7b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7b08: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C7B08u;
    SET_GPR_U32(ctx, 31, 0x1C7B10u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C7B08u, 0x1C7B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7B10u;
label_1c7b10:
    // 0x1c7b10: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7b10u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7b14: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c7b14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c7b18: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c7b18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7b1c: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C7B1Cu;
    {
        const bool branch_taken_0x1c7b1c = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c7b1c) {
            ctx->pc = 0x1C7B50u;
            goto label_1c7b50;
        }
    }
    ctx->pc = 0x1C7B24u;
    // 0x1c7b24: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c7b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c7b28: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c7b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c7b2c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C7B2Cu;
    SET_GPR_U32(ctx, 31, 0x1C7B34u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C7B2Cu, 0x1C7B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7B34u;
label_1c7b34:
    // 0x1c7b34: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c7b34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c7b38: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c7b38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c7b3c: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c7b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c7b40: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c7b40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c7b44: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c7b44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c7b48: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1C7B48u;
    {
        const bool branch_taken_0x1c7b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7b48) {
            ctx->pc = 0x1C7BACu;
            goto label_1c7bac;
        }
    }
    ctx->pc = 0x1C7B50u;
label_1c7b50:
    // 0x1c7b50: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1c7b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c7b54: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1c7b54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1c7b58: 0x24a58704  addiu       $a1, $a1, -0x78FC
    ctx->pc = 0x1c7b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936324));
    // 0x1c7b5c: 0x8fc60014  lw          $a2, 0x14($fp)
    ctx->pc = 0x1c7b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7b60: 0xc071ef2  jal         func_1C7BC8
    ctx->pc = 0x1C7B60u;
    SET_GPR_U32(ctx, 31, 0x1C7B68u);
    ctx->pc = 0x1C7BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7BC8u, 0x1C7B60u, 0x1C7B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7B68u;
label_1c7b68:
    // 0x1c7b68: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7b68u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7b6c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c7b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c7b70: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c7b70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7b74: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C7B74u;
    {
        const bool branch_taken_0x1c7b74 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c7b74) {
            ctx->pc = 0x1C7B8Cu;
            goto label_1c7b8c;
        }
    }
    ctx->pc = 0x1C7B7Cu;
    // 0x1c7b7c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c7b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7b80: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c7b80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c7b84: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C7B84u;
    {
        const bool branch_taken_0x1c7b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7b84) {
            ctx->pc = 0x1C7BACu;
            goto label_1c7bac;
        }
    }
    ctx->pc = 0x1C7B8Cu;
label_1c7b8c:
    // 0x1c7b8c: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c7b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7b90: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C7B90u;
    SET_GPR_U32(ctx, 31, 0x1C7B98u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C7B90u, 0x1C7B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7B98u;
label_1c7b98:
    // 0x1c7b98: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c7b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7b9c: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C7B9Cu;
    SET_GPR_U32(ctx, 31, 0x1C7BA4u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C7B9Cu, 0x1C7BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7BA4u;
label_1c7ba4:
    // 0x1c7ba4: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7ba8: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c7ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c7bac:
    // 0x1c7bac: 0x8fc20040  lw          $v0, 0x40($fp)
    ctx->pc = 0x1c7bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c7bb0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c7bb0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7bb4: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c7bb4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c7bb8: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c7bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c7bbc: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c7bbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c7bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7BC8u;
}
