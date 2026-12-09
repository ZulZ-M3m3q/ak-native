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

// Function: sub_00110CF0
// Address: 0x110cf0 - 0x110d20
void sub_00110CF0_0x110cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110CF0_0x110cf0");
#endif

    switch (ctx->pc) {
        case 0x110d04u: goto label_110d04;
        default: break;
    }

    ctx->pc = 0x110cf0u;

    // 0x110cf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x110cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x110cf4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110cf8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x110cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x110cfc: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x110CFCu;
    SET_GPR_U32(ctx, 31, 0x110D04u);
    ctx->pc = 0x110D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110CFCu;
    // 0x110d00: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x110CFCu, 0x110D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110D04u;
label_110d04:
    // 0x110d04: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x110d04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x110d08: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x110d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x110d0c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x110d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x110d10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110d10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110d14: 0x3e00008  jr          $ra
    ctx->pc = 0x110D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110D14u;
        // 0x110d18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110D1Cu;
    // 0x110d1c: 0x0  nop
    ctx->pc = 0x110d1cu;
    // NOP
    ctx->pc = 0x110d20u;
}
