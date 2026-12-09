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

// Function: sub_0018A5C8
// Address: 0x18a5c8 - 0x18a5f8
void sub_0018A5C8_0x18a5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A5C8_0x18a5c8");
#endif

    switch (ctx->pc) {
        case 0x18a5e8u: goto label_18a5e8;
        default: break;
    }

    ctx->pc = 0x18a5c8u;

    // 0x18a5c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18a5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18a5cc: 0x8f8f9bc8  lw          $t7, -0x6438($gp)
    ctx->pc = 0x18a5ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941640)));
    // 0x18a5d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18a5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18a5d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18a5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18a5d8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x18A5D8u;
    {
        const bool branch_taken_0x18a5d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A5D8u;
        // 0x18a5dc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a5d8) {
            ctx->pc = 0x18A5ECu;
            goto label_18a5ec;
        }
    }
    ctx->pc = 0x18A5E0u;
    // 0x18a5e0: 0xc062882  jal         func_18A208
    ctx->pc = 0x18A5E0u;
    SET_GPR_U32(ctx, 31, 0x18A5E8u);
    ctx->pc = 0x18A208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A208u, 0x18A5E0u, 0x18A5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A5E8u;
label_18a5e8:
    // 0x18a5e8: 0xaf809bc8  sw          $zero, -0x6438($gp)
    ctx->pc = 0x18a5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941640), GPR_U32(ctx, 0));
label_18a5ec:
    // 0x18a5ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a5ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x18A5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A5F0u;
        // 0x18a5f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A5F8u;
}
