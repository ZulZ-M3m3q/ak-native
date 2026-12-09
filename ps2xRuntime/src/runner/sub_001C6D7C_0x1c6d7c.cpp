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

// Function: sub_001C6D7C
// Address: 0x1c6d7c - 0x1c6e78
void sub_001C6D7C_0x1c6d7c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6D7C_0x1c6d7c");
#endif

    switch (ctx->pc) {
        case 0x1c6dc0u: goto label_1c6dc0;
        case 0x1c6de4u: goto label_1c6de4;
        case 0x1c6e00u: goto label_1c6e00;
        case 0x1c6e18u: goto label_1c6e18;
        case 0x1c6e3cu: goto label_1c6e3c;
        case 0x1c6e48u: goto label_1c6e48;
        case 0x1c6e54u: goto label_1c6e54;
        default: break;
    }

    ctx->pc = 0x1c6d7cu;

    // 0x1c6d7c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c6d7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c6d80: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c6d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c6d84: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c6d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c6d88: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c6d88u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6d8c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c6d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c6d90: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c6d90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c6d94: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c6d94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c6d98: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1c6d98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x1c6d9c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c6d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6da0: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c6da0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c6da4: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c6da4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c6da8: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c6da8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c6dac: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1c6dacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1c6db0: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c6db0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1c6db4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c6db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6db8: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C6DB8u;
    SET_GPR_U32(ctx, 31, 0x1C6DC0u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C6DB8u, 0x1C6DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6DC0u;
label_1c6dc0:
    // 0x1c6dc0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c6dc0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6dc4: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c6dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c6dc8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c6dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6dcc: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C6DCCu;
    {
        const bool branch_taken_0x1c6dcc = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c6dcc) {
            ctx->pc = 0x1C6E00u;
            goto label_1c6e00;
        }
    }
    ctx->pc = 0x1C6DD4u;
    // 0x1c6dd4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c6dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c6dd8: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c6dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c6ddc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C6DDCu;
    SET_GPR_U32(ctx, 31, 0x1C6DE4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C6DDCu, 0x1C6DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6DE4u;
label_1c6de4:
    // 0x1c6de4: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c6de4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c6de8: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c6de8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c6dec: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c6decu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c6df0: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c6df0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c6df4: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c6df4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c6df8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1C6DF8u;
    {
        const bool branch_taken_0x1c6df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6df8) {
            ctx->pc = 0x1C6E5Cu;
            goto label_1c6e5c;
        }
    }
    ctx->pc = 0x1C6E00u;
label_1c6e00:
    // 0x1c6e00: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1c6e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c6e04: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1c6e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1c6e08: 0x24a58704  addiu       $a1, $a1, -0x78FC
    ctx->pc = 0x1c6e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936324));
    // 0x1c6e0c: 0x8fc60014  lw          $a2, 0x14($fp)
    ctx->pc = 0x1c6e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6e10: 0xc071b9e  jal         func_1C6E78
    ctx->pc = 0x1C6E10u;
    SET_GPR_U32(ctx, 31, 0x1C6E18u);
    ctx->pc = 0x1C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6E78u, 0x1C6E10u, 0x1C6E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E18u;
label_1c6e18:
    // 0x1c6e18: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c6e18u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e1c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c6e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c6e20: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c6e20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6e24: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C6E24u;
    {
        const bool branch_taken_0x1c6e24 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c6e24) {
            ctx->pc = 0x1C6E3Cu;
            goto label_1c6e3c;
        }
    }
    ctx->pc = 0x1C6E2Cu;
    // 0x1c6e2c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c6e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6e30: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c6e30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c6e34: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C6E34u;
    {
        const bool branch_taken_0x1c6e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6e34) {
            ctx->pc = 0x1C6E5Cu;
            goto label_1c6e5c;
        }
    }
    ctx->pc = 0x1C6E3Cu;
label_1c6e3c:
    // 0x1c6e3c: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c6e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6e40: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C6E40u;
    SET_GPR_U32(ctx, 31, 0x1C6E48u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C6E40u, 0x1C6E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E48u;
label_1c6e48:
    // 0x1c6e48: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c6e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6e4c: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C6E4Cu;
    SET_GPR_U32(ctx, 31, 0x1C6E54u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C6E4Cu, 0x1C6E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E54u;
label_1c6e54:
    // 0x1c6e54: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c6e54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c6e58: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c6e58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c6e5c:
    // 0x1c6e5c: 0x8fc20040  lw          $v0, 0x40($fp)
    ctx->pc = 0x1c6e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c6e60: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c6e60u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e64: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c6e64u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c6e68: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c6e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c6e6c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c6e6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c6e70: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6E78u;
}
