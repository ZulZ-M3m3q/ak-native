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

// Function: sub_001D0CE4
// Address: 0x1d0ce4 - 0x1d0da8
void sub_001D0CE4_0x1d0ce4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0CE4_0x1d0ce4");
#endif

    switch (ctx->pc) {
        case 0x1d0d08u: goto label_1d0d08;
        case 0x1d0d60u: goto label_1d0d60;
        case 0x1d0d70u: goto label_1d0d70;
        case 0x1d0d88u: goto label_1d0d88;
        default: break;
    }

    ctx->pc = 0x1d0ce4u;

    // 0x1d0ce4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d0ce4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d0ce8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1d0ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1d0cec: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1d0cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1d0cf0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d0cf0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0cf4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d0cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d0cf8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1d0cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1d0cfc: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d0cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d0d00: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D0D00u;
    SET_GPR_U32(ctx, 31, 0x1D0D08u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D0D00u, 0x1D0D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0D08u;
label_1d0d08:
    // 0x1d0d08: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1d0d08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0d0c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1d0d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1d0d10: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0d10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d0d14: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d0d14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d0d18: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1d0d18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d0d1c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d0d1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d0d20: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1d0d20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1d0d24: 0x1af7021  addu        $t6, $t5, $t7
    ctx->pc = 0x1d0d24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d0d28: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1d0d28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1d0d2c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1d0d2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1d0d30: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d0d30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d0d34: 0x25ef37c0  addiu       $t7, $t7, 0x37C0
    ctx->pc = 0x1d0d34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14272));
    // 0x1d0d38: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d0d38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d0d3c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d0d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1d0d40: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1d0d40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d0d44: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1d0d44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1d0d48: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D0D48u;
    {
        const bool branch_taken_0x1d0d48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0d48) {
            ctx->pc = 0x1D0D70u;
            goto label_1d0d70;
        }
    }
    ctx->pc = 0x1D0D50u;
    // 0x1d0d50: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d0d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0d54: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1d0d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d0d58: 0xc0742c1  jal         func_1D0B04
    ctx->pc = 0x1D0D58u;
    SET_GPR_U32(ctx, 31, 0x1D0D60u);
    ctx->pc = 0x1D0B04u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0B04u, 0x1D0D58u, 0x1D0D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0D60u;
label_1d0d60:
    // 0x1d0d60: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d0d60u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0d64: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d0d64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1d0d68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0D68u;
    {
        const bool branch_taken_0x1d0d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0d68) {
            ctx->pc = 0x1D0D7Cu;
            goto label_1d0d7c;
        }
    }
    ctx->pc = 0x1D0D70u;
label_1d0d70:
    // 0x1d0d70: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0d70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0d74: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d0d74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d0d78: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d0d78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1d0d7c:
    // 0x1d0d7c: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d0d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d0d80: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D0D80u;
    SET_GPR_U32(ctx, 31, 0x1D0D88u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D0D80u, 0x1D0D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0D88u;
label_1d0d88:
    // 0x1d0d88: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1d0d88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d0d8c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d0d8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0d90: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d0d90u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0d94: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1d0d94u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d0d98: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1d0d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d0d9c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d0d9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d0da0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0DA8u;
}
