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

// Function: sub_001CE244
// Address: 0x1ce244 - 0x1ce2c4
void sub_001CE244_0x1ce244(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE244_0x1ce244");
#endif

    switch (ctx->pc) {
        case 0x1ce26cu: goto label_1ce26c;
        case 0x1ce2acu: goto label_1ce2ac;
        default: break;
    }

    ctx->pc = 0x1ce244u;

    // 0x1ce244: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ce244u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ce248: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1ce248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1ce24c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce24cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce250: 0x278fa3d0  addiu       $t7, $gp, -0x5C30
    ctx->pc = 0x1ce250u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943696));
    // 0x1ce254: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1ce254u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce258: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce258u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce25c: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1ce25cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce260: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ce260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ce264: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE26Cu;
label_1ce26c:
    // 0x1ce26c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ce26cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ce270: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1ce270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1ce274: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ce274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ce278: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce278u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce27c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ce27cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1ce280: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ce280u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1ce284: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ce284u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ce288: 0xaf8fa3d8  sw          $t7, -0x5C28($gp)
    ctx->pc = 0x1ce288u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943704), GPR_U32(ctx, 15));
    // 0x1ce28c: 0x278ea3dc  addiu       $t6, $gp, -0x5C24
    ctx->pc = 0x1ce28cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943708));
    // 0x1ce290: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ce290u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ce294: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1ce294u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1ce298: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ce298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ce29c: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x1ce29cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1ce2a0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1ce2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce2a4: 0xc073d59  jal         func_1CF564
    ctx->pc = 0x1CE2A4u;
    SET_GPR_U32(ctx, 31, 0x1CE2ACu);
    ctx->pc = 0x1CF564u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF564u, 0x1CE2A4u, 0x1CE2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE2ACu;
label_1ce2ac:
    // 0x1ce2ac: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce2acu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce2b0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1ce2b0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce2b4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ce2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ce2b8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ce2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ce2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE2C4u;
}
