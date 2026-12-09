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

// Function: sub_0024A250
// Address: 0x24a250 - 0x24a288
void sub_0024A250_0x24a250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A250_0x24a250");
#endif

    switch (ctx->pc) {
        case 0x24a270u: goto label_24a270;
        default: break;
    }

    ctx->pc = 0x24a250u;

    // 0x24a250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24a250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24a254: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x24a254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x24a258: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24a258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24a25c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x24a25cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a260: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x24a260u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x24a264: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x24a264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a268: 0xc092815  jal         func_24A054
    ctx->pc = 0x24A268u;
    SET_GPR_U32(ctx, 31, 0x24A270u);
    ctx->pc = 0x24A054u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A054u, 0x24A268u, 0x24A270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A270u;
label_24a270:
    // 0x24a270: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x24a270u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a274: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x24a274u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a278: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24a278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24a27c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x24a27cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24a280: 0x3e00008  jr          $ra
    ctx->pc = 0x24A280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A288u;
}
