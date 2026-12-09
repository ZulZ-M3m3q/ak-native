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

// Function: sub_0010A998
// Address: 0x10a998 - 0x10a9d0
void sub_0010A998_0x10a998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A998_0x10a998");
#endif

    switch (ctx->pc) {
        case 0x10a9b4u: goto label_10a9b4;
        default: break;
    }

    ctx->pc = 0x10a998u;

    // 0x10a998: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10a998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10a99c: 0x8f8f8288  lw          $t7, -0x7D78($gp)
    ctx->pc = 0x10a99cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935176)));
    // 0x10a9a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10a9a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10a9a4: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x10A9A4u;
    {
        const bool branch_taken_0x10a9a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A9A4u;
        // 0x10a9a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a9a4) {
            ctx->pc = 0x10A9C4u;
            goto label_10a9c4;
        }
    }
    ctx->pc = 0x10A9ACu;
    // 0x10a9ac: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x10A9ACu;
    SET_GPR_U32(ctx, 31, 0x10A9B4u);
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x10A9ACu, 0x10A9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A9B4u;
label_10a9b4:
    // 0x10a9b4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x10A9B4u;
    {
        const bool branch_taken_0x10a9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A9B4u;
        // 0x10a9b8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a9b4) {
            ctx->pc = 0x10A9C0u;
            goto label_10a9c0;
        }
    }
    ctx->pc = 0x10A9BCu;
    // 0x10a9bc: 0xa04f015b  sb          $t7, 0x15B($v0)
    ctx->pc = 0x10a9bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 347), (uint8_t)GPR_U32(ctx, 15));
label_10a9c0:
    // 0x10a9c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10a9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10a9c4:
    // 0x10a9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x10A9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A9C4u;
        // 0x10a9c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A9CCu;
    // 0x10a9cc: 0x0  nop
    ctx->pc = 0x10a9ccu;
    // NOP
    ctx->pc = 0x10a9d0u;
}
