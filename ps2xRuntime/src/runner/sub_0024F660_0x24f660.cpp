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

// Function: sub_0024F660
// Address: 0x24f660 - 0x24f688
void sub_0024F660_0x24f660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F660_0x24f660");
#endif

    switch (ctx->pc) {
        case 0x24f678u: goto label_24f678;
        default: break;
    }

    ctx->pc = 0x24f660u;

    // 0x24f660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f664: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24f664u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24f668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f66c: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x24f66cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x24f670: 0xc093c90  jal         func_24F240
    ctx->pc = 0x24F670u;
    SET_GPR_U32(ctx, 31, 0x24F678u);
    ctx->pc = 0x24F674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F670u;
    // 0x24f674: 0xae2823  subu        $a1, $a1, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F240u, 0x24F670u, 0x24F678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F678u;
label_24f678:
    // 0x24f678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f67c: 0x3e00008  jr          $ra
    ctx->pc = 0x24F67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F67Cu;
        // 0x24f680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F684u;
    // 0x24f684: 0x0  nop
    ctx->pc = 0x24f684u;
    // NOP
    ctx->pc = 0x24f688u;
}
