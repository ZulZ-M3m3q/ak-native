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

// Function: sub_0017F280
// Address: 0x17f280 - 0x17f2d8
void sub_0017F280_0x17f280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F280_0x17f280");
#endif

    switch (ctx->pc) {
        case 0x17f2a4u: goto label_17f2a4;
        case 0x17f2c0u: goto label_17f2c0;
        default: break;
    }

    ctx->pc = 0x17f280u;

    // 0x17f280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f284: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17f284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17f288: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17f288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17f28c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f28cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f290: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f290u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f294: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f298: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17f298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17f29c: 0xc082918  jal         func_20A460
    ctx->pc = 0x17F29Cu;
    SET_GPR_U32(ctx, 31, 0x17F2A4u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17F29Cu, 0x17F2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F2A4u;
label_17f2a4:
    // 0x17f2a4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f2a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f2a8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17f2a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17f2ac: 0xadcf0070  sw          $t7, 0x70($t6)
    ctx->pc = 0x17f2acu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 112), GPR_U32(ctx, 15));
    // 0x17f2b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f2b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f2b4: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17f2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17f2b8: 0xc082910  jal         func_20A440
    ctx->pc = 0x17F2B8u;
    SET_GPR_U32(ctx, 31, 0x17F2C0u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17F2B8u, 0x17F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F2C0u;
label_17f2c0:
    // 0x17f2c0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f2c0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f2c4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17f2c4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f2c8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17f2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17f2cc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17f2ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17f2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x17F2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F2D8u;
}
