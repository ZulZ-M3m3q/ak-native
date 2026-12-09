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

// Function: sub_001D1DD0
// Address: 0x1d1dd0 - 0x1d1ec4
void sub_001D1DD0_0x1d1dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1DD0_0x1d1dd0");
#endif

    switch (ctx->pc) {
        case 0x1d1df0u: goto label_1d1df0;
        case 0x1d1e04u: goto label_1d1e04;
        case 0x1d1e20u: goto label_1d1e20;
        case 0x1d1e3cu: goto label_1d1e3c;
        case 0x1d1e58u: goto label_1d1e58;
        case 0x1d1e74u: goto label_1d1e74;
        case 0x1d1e90u: goto label_1d1e90;
        case 0x1d1ea4u: goto label_1d1ea4;
        default: break;
    }

    ctx->pc = 0x1d1dd0u;

    // 0x1d1dd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d1dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d1dd4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1d1dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1d1dd8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1d1dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1d1ddc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d1ddcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1de0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d1de0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d1de4: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d1de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d1de8: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D1DE8u;
    SET_GPR_U32(ctx, 31, 0x1D1DF0u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D1DE8u, 0x1D1DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1DF0u;
label_1d1df0:
    // 0x1d1df0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d1df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d1df4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d1df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1df8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1d1df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1dfc: 0xc0746e4  jal         func_1D1B90
    ctx->pc = 0x1D1DFCu;
    SET_GPR_U32(ctx, 31, 0x1D1E04u);
    ctx->pc = 0x1D1B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1B90u, 0x1D1DFCu, 0x1D1E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E04u;
label_1d1e04:
    // 0x1d1e04: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d1e04u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1e08: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d1e08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1d1e0c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1d1e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d1e10: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1E10u;
    {
        const bool branch_taken_0x1d1e10 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1d1e10) {
            ctx->pc = 0x1D1E20u;
            goto label_1d1e20;
        }
    }
    ctx->pc = 0x1D1E18u;
    // 0x1d1e18: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1D1E18u;
    {
        const bool branch_taken_0x1d1e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1e18) {
            ctx->pc = 0x1D1E98u;
            goto label_1d1e98;
        }
    }
    ctx->pc = 0x1D1E20u;
label_1d1e20:
    // 0x1d1e20: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1d1e20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d1e24: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1d1e24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1d1e28: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d1e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d1e2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d1e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1e30: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1d1e30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d1e34: 0xc0746e4  jal         func_1D1B90
    ctx->pc = 0x1D1E34u;
    SET_GPR_U32(ctx, 31, 0x1D1E3Cu);
    ctx->pc = 0x1D1B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1B90u, 0x1D1E34u, 0x1D1E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E3Cu;
label_1d1e3c:
    // 0x1d1e3c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d1e3cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1e40: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d1e40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1d1e44: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1d1e44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d1e48: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1E48u;
    {
        const bool branch_taken_0x1d1e48 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1d1e48) {
            ctx->pc = 0x1D1E58u;
            goto label_1d1e58;
        }
    }
    ctx->pc = 0x1D1E50u;
    // 0x1d1e50: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1D1E50u;
    {
        const bool branch_taken_0x1d1e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1e50) {
            ctx->pc = 0x1D1E98u;
            goto label_1d1e98;
        }
    }
    ctx->pc = 0x1D1E58u;
label_1d1e58:
    // 0x1d1e58: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1d1e58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d1e5c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1e60: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d1e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d1e64: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1d1e64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d1e68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d1e68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1e6c: 0xc0746e4  jal         func_1D1B90
    ctx->pc = 0x1D1E6Cu;
    SET_GPR_U32(ctx, 31, 0x1D1E74u);
    ctx->pc = 0x1D1B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1B90u, 0x1D1E6Cu, 0x1D1E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E74u;
label_1d1e74:
    // 0x1d1e74: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d1e74u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1e78: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d1e78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1d1e7c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1d1e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d1e80: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1E80u;
    {
        const bool branch_taken_0x1d1e80 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1d1e80) {
            ctx->pc = 0x1D1E90u;
            goto label_1d1e90;
        }
    }
    ctx->pc = 0x1D1E88u;
    // 0x1d1e88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1E88u;
    {
        const bool branch_taken_0x1d1e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1e88) {
            ctx->pc = 0x1D1E98u;
            goto label_1d1e98;
        }
    }
    ctx->pc = 0x1D1E90u;
label_1d1e90:
    // 0x1d1e90: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d1e90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d1e94: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d1e94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1d1e98:
    // 0x1d1e98: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d1e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d1e9c: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D1E9Cu;
    SET_GPR_U32(ctx, 31, 0x1D1EA4u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D1E9Cu, 0x1D1EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1EA4u;
label_1d1ea4:
    // 0x1d1ea4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1d1ea4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d1ea8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d1ea8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1eac: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d1eacu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1eb0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1d1eb0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1eb4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1d1eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d1eb8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d1eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d1ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1EC4u;
}
