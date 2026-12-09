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

// Function: sub_001C7D5C
// Address: 0x1c7d5c - 0x1c7e60
void sub_001C7D5C_0x1c7d5c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7D5C_0x1c7d5c");
#endif

    switch (ctx->pc) {
        case 0x1c7da4u: goto label_1c7da4;
        case 0x1c7dc8u: goto label_1c7dc8;
        case 0x1c7de4u: goto label_1c7de4;
        case 0x1c7e00u: goto label_1c7e00;
        case 0x1c7e24u: goto label_1c7e24;
        case 0x1c7e30u: goto label_1c7e30;
        case 0x1c7e3cu: goto label_1c7e3c;
        default: break;
    }

    ctx->pc = 0x1c7d5cu;

    // 0x1c7d5c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c7d5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c7d60: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c7d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c7d64: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c7d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c7d68: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c7d68u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7d6c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c7d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c7d70: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c7d70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c7d74: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c7d74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c7d78: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c7d78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1c7d7c: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1c7d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x1c7d80: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c7d80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7d84: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7d84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c7d88: 0x27cf0014  addiu       $t7, $fp, 0x14
    ctx->pc = 0x1c7d88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x1c7d8c: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c7d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c7d90: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1c7d90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1c7d94: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c7d94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1c7d98: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c7d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7d9c: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C7D9Cu;
    SET_GPR_U32(ctx, 31, 0x1C7DA4u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C7D9Cu, 0x1C7DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7DA4u;
label_1c7da4:
    // 0x1c7da4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7da4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7da8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c7da8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c7dac: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c7dacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7db0: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C7DB0u;
    {
        const bool branch_taken_0x1c7db0 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c7db0) {
            ctx->pc = 0x1C7DE4u;
            goto label_1c7de4;
        }
    }
    ctx->pc = 0x1C7DB8u;
    // 0x1c7db8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c7db8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c7dbc: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c7dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c7dc0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C7DC0u;
    SET_GPR_U32(ctx, 31, 0x1C7DC8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C7DC0u, 0x1C7DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7DC8u;
label_1c7dc8:
    // 0x1c7dc8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c7dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c7dcc: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c7dccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c7dd0: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c7dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c7dd4: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c7dd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c7dd8: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c7dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c7ddc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1C7DDCu;
    {
        const bool branch_taken_0x1c7ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7ddc) {
            ctx->pc = 0x1C7E44u;
            goto label_1c7e44;
        }
    }
    ctx->pc = 0x1C7DE4u;
label_1c7de4:
    // 0x1c7de4: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1c7de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c7de8: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x1c7de8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7dec: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1c7decu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1c7df0: 0x24c68704  addiu       $a2, $a2, -0x78FC
    ctx->pc = 0x1c7df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936324));
    // 0x1c7df4: 0x8fc70018  lw          $a3, 0x18($fp)
    ctx->pc = 0x1c7df4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7df8: 0xc071f98  jal         func_1C7E60
    ctx->pc = 0x1C7DF8u;
    SET_GPR_U32(ctx, 31, 0x1C7E00u);
    ctx->pc = 0x1C7E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7E60u, 0x1C7DF8u, 0x1C7E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E00u;
label_1c7e00:
    // 0x1c7e00: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7e00u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7e04: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c7e04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c7e08: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7e0c: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C7E0Cu;
    {
        const bool branch_taken_0x1c7e0c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c7e0c) {
            ctx->pc = 0x1C7E24u;
            goto label_1c7e24;
        }
    }
    ctx->pc = 0x1C7E14u;
    // 0x1c7e14: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7e14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7e18: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c7e18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c7e1c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C7E1Cu;
    {
        const bool branch_taken_0x1c7e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7e1c) {
            ctx->pc = 0x1C7E44u;
            goto label_1c7e44;
        }
    }
    ctx->pc = 0x1C7E24u;
label_1c7e24:
    // 0x1c7e24: 0x8fc40018  lw          $a0, 0x18($fp)
    ctx->pc = 0x1c7e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7e28: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C7E28u;
    SET_GPR_U32(ctx, 31, 0x1C7E30u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C7E28u, 0x1C7E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E30u;
label_1c7e30:
    // 0x1c7e30: 0x8fc40018  lw          $a0, 0x18($fp)
    ctx->pc = 0x1c7e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7e34: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C7E34u;
    SET_GPR_U32(ctx, 31, 0x1C7E3Cu);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C7E34u, 0x1C7E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7E3Cu;
label_1c7e3c:
    // 0x1c7e3c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c7e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7e40: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c7e40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c7e44:
    // 0x1c7e44: 0x8fc20040  lw          $v0, 0x40($fp)
    ctx->pc = 0x1c7e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c7e48: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c7e48u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7e4c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c7e4cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c7e50: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c7e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c7e54: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c7e54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c7e58: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7E60u;
}
