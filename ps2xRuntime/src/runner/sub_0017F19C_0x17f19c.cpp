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

// Function: sub_0017F19C
// Address: 0x17f19c - 0x17f220
void sub_0017F19C_0x17f19c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F19C_0x17f19c");
#endif

    switch (ctx->pc) {
        case 0x17f1c0u: goto label_17f1c0;
        case 0x17f1e4u: goto label_17f1e4;
        case 0x17f1f0u: goto label_17f1f0;
        default: break;
    }

    ctx->pc = 0x17f19cu;

    // 0x17f19c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f19cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f1a0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17f1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17f1a4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17f1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17f1a8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f1a8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f1ac: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f1acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f1b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f1b4: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17f1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17f1b8: 0xc082918  jal         func_20A460
    ctx->pc = 0x17F1B8u;
    SET_GPR_U32(ctx, 31, 0x17F1C0u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17F1B8u, 0x17F1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F1C0u;
label_17f1c0:
    // 0x17f1c0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f1c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f1c4: 0x8def009c  lw          $t7, 0x9C($t7)
    ctx->pc = 0x17f1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 156)));
    // 0x17f1c8: 0x29ef0001  slti        $t7, $t7, 0x1
    ctx->pc = 0x17f1c8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x17f1cc: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x17f1ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x17f1d0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17f1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17f1d4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f1d8: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17f1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17f1dc: 0xc082910  jal         func_20A440
    ctx->pc = 0x17F1DCu;
    SET_GPR_U32(ctx, 31, 0x17F1E4u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17F1DCu, 0x17F1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F1E4u;
label_17f1e4:
    // 0x17f1e4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17f1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f1e8: 0xc05fee0  jal         func_17FB80
    ctx->pc = 0x17F1E8u;
    SET_GPR_U32(ctx, 31, 0x17F1F0u);
    ctx->pc = 0x17FB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FB80u, 0x17F1E8u, 0x17F1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F1F0u;
label_17f1f0:
    // 0x17f1f0: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x17f1f0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f1f4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17f1f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17f1f8: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x17f1f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x17f1fc: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17f1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17f200: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17f200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17f204: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17f204u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f208: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f208u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f20c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17f20cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f210: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17f210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17f214: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17f214u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17f218: 0x3e00008  jr          $ra
    ctx->pc = 0x17F218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F220u;
}
