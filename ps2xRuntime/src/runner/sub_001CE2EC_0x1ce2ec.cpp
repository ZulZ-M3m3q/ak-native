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

// Function: sub_001CE2EC
// Address: 0x1ce2ec - 0x1ce380
void sub_001CE2EC_0x1ce2ec(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE2EC_0x1ce2ec");
#endif

    switch (ctx->pc) {
        case 0x1ce314u: goto label_1ce314;
        case 0x1ce334u: goto label_1ce334;
        case 0x1ce34cu: goto label_1ce34c;
        case 0x1ce364u: goto label_1ce364;
        default: break;
    }

    ctx->pc = 0x1ce2ecu;

    // 0x1ce2ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ce2ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ce2f0: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1ce2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1ce2f4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce2f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce2f8: 0x8f8fa3c8  lw          $t7, -0x5C38($gp)
    ctx->pc = 0x1ce2f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943688)));
    // 0x1ce2fc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1ce2fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce300: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce300u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce304: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1ce304u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce308: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ce308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ce30c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE314u;
label_1ce314:
    // 0x1ce314: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ce314u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ce318: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1ce318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1ce31c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ce31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ce320: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce320u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce324: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ce324u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ce328: 0xaf8fa3c8  sw          $t7, -0x5C38($gp)
    ctx->pc = 0x1ce328u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943688), GPR_U32(ctx, 15));
    // 0x1ce32c: 0xc073cd6  jal         func_1CF358
    ctx->pc = 0x1CE32Cu;
    SET_GPR_U32(ctx, 31, 0x1CE334u);
    ctx->pc = 0x1CF358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF358u, 0x1CE32Cu, 0x1CE334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE334u;
label_1ce334:
    // 0x1ce334: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce334u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce338: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1ce338u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce33c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ce33cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ce340: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ce340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ce344: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE34Cu;
label_1ce34c:
    // 0x1ce34c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ce34cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ce350: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1ce350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1ce354: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ce354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ce358: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce358u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce35c: 0xc073d3c  jal         func_1CF4F0
    ctx->pc = 0x1CE35Cu;
    SET_GPR_U32(ctx, 31, 0x1CE364u);
    ctx->pc = 0x1CF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF4F0u, 0x1CE35Cu, 0x1CE364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE364u;
label_1ce364:
    // 0x1ce364: 0xaf80a3c8  sw          $zero, -0x5C38($gp)
    ctx->pc = 0x1ce364u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943688), GPR_U32(ctx, 0));
    // 0x1ce368: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce368u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce36c: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1ce36cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce370: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ce370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ce374: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ce374u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ce378: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE380u;
}
