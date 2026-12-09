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

// Function: sub_0024A288
// Address: 0x24a288 - 0x24a2c0
void sub_0024A288_0x24a288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A288_0x24a288");
#endif

    switch (ctx->pc) {
        case 0x24a2a8u: goto label_24a2a8;
        default: break;
    }

    ctx->pc = 0x24a288u;

    // 0x24a288: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24a288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24a28c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x24a28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x24a290: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24a290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24a294: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x24a294u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a298: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x24a298u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x24a29c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x24a29cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a2a0: 0xc0928b0  jal         func_24A2C0
    ctx->pc = 0x24A2A0u;
    SET_GPR_U32(ctx, 31, 0x24A2A8u);
    ctx->pc = 0x24A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A2C0u, 0x24A2A0u, 0x24A2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A2A8u;
label_24a2a8:
    // 0x24a2a8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x24a2a8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a2ac: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x24a2acu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a2b0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24a2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24a2b4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x24a2b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24a2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x24A2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A2C0u;
}
