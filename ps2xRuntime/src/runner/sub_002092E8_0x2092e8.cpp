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

// Function: sub_002092E8
// Address: 0x2092e8 - 0x209320
void sub_002092E8_0x2092e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002092E8_0x2092e8");
#endif

    switch (ctx->pc) {
        case 0x209300u: goto label_209300;
        default: break;
    }

    ctx->pc = 0x2092e8u;

    // 0x2092e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2092e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2092ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2092ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2092f0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2092f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2092f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2092f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2092f8: 0xc0823a6  jal         func_208E98
    ctx->pc = 0x2092F8u;
    SET_GPR_U32(ctx, 31, 0x209300u);
    ctx->pc = 0x2092FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2092F8u;
    // 0x2092fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E98u, 0x2092F8u, 0x209300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209300u;
label_209300:
    // 0x209300: 0xac500014  sw          $s0, 0x14($v0)
    ctx->pc = 0x209300u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 16));
    // 0x209304: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x209304u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209308: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x209308u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
    // 0x20930c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20930cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209310: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x209310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x209314: 0x3e00008  jr          $ra
    ctx->pc = 0x209314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209314u;
        // 0x209318: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20931Cu;
    // 0x20931c: 0x0  nop
    ctx->pc = 0x20931cu;
    // NOP
    ctx->pc = 0x209320u;
}
