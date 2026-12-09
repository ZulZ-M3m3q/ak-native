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

// Function: sub_001C987C
// Address: 0x1c987c - 0x1c98e4
void sub_001C987C_0x1c987c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C987C_0x1c987c");
#endif

    switch (ctx->pc) {
        case 0x1c98a4u: goto label_1c98a4;
        case 0x1c98c4u: goto label_1c98c4;
        default: break;
    }

    ctx->pc = 0x1c987cu;

    // 0x1c987c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c987cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c9880: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1c9880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1c9884: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1c9884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1c9888: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c9888u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c988c: 0x3c040041  lui         $a0, 0x41
    ctx->pc = 0x1c988cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65 << 16));
    // 0x1c9890: 0x248422c8  addiu       $a0, $a0, 0x22C8
    ctx->pc = 0x1c9890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8904));
    // 0x1c9894: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c9894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9898: 0x24060084  addiu       $a2, $zero, 0x84
    ctx->pc = 0x1c9898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x1c989c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1C989Cu;
    SET_GPR_U32(ctx, 31, 0x1C98A4u);
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1C989Cu, 0x1C98A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C98A4u;
label_1c98a4:
    // 0x1c98a4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1c98a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c98a8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c98a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c98ac: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c98acu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c98b0: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1c98b0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c98b4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1c98b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c98b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c98b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c98bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C98BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C98BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C98C4u;
label_1c98c4:
    // 0x1c98c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c98c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c98c8: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1c98c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1c98cc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c98ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c98d0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c98d0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c98d4: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1c98d4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c98d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c98d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c98dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C98DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C98DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C98E4u;
}
