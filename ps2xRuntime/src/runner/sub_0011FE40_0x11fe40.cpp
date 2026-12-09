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

// Function: sub_0011FE40
// Address: 0x11fe40 - 0x11fe68
void sub_0011FE40_0x11fe40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FE40_0x11fe40");
#endif

    switch (ctx->pc) {
        case 0x11fe54u: goto label_11fe54;
        default: break;
    }

    ctx->pc = 0x11fe40u;

    // 0x11fe40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11fe40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11fe44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11fe44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11fe48: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11fe48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11fe4c: 0xc04144e  jal         func_105138
    ctx->pc = 0x11FE4Cu;
    SET_GPR_U32(ctx, 31, 0x11FE54u);
    ctx->pc = 0x11FE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FE4Cu;
    // 0x11fe50: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105138u, 0x11FE4Cu, 0x11FE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FE54u;
label_11fe54:
    // 0x11fe54: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x11fe54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x11fe58: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11fe58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11fe5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11fe5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fe60: 0x3e00008  jr          $ra
    ctx->pc = 0x11FE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE60u;
        // 0x11fe64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FE68u;
}
