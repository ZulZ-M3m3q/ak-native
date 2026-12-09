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

// Function: sub_0020D948
// Address: 0x20d948 - 0x20d970
void sub_0020D948_0x20d948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020D948_0x20d948");
#endif

    switch (ctx->pc) {
        case 0x20d958u: goto label_20d958;
        default: break;
    }

    ctx->pc = 0x20d948u;

    // 0x20d948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20d948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20d94c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20d94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20d950: 0xc0834b2  jal         func_20D2C8
    ctx->pc = 0x20D950u;
    SET_GPR_U32(ctx, 31, 0x20D958u);
    ctx->pc = 0x20D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D2C8u, 0x20D950u, 0x20D958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D958u;
label_20d958:
    // 0x20d958: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x20d958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x20d95c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20d95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20d960: 0xac4044ec  sw          $zero, 0x44EC($v0)
    ctx->pc = 0x20d960u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3444ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3444ECu, _value); } while (0);
    // 0x20d964: 0x3e00008  jr          $ra
    ctx->pc = 0x20D964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D964u;
        // 0x20d968: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D96Cu;
    // 0x20d96c: 0x0  nop
    ctx->pc = 0x20d96cu;
    // NOP
    ctx->pc = 0x20d970u;
}
