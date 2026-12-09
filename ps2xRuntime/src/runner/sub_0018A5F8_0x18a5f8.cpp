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

// Function: sub_0018A5F8
// Address: 0x18a5f8 - 0x18a630
void sub_0018A5F8_0x18a5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A5F8_0x18a5f8");
#endif

    switch (ctx->pc) {
        case 0x18a61cu: goto label_18a61c;
        default: break;
    }

    ctx->pc = 0x18a5f8u;

    // 0x18a5f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18a5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18a5fc: 0x8f8f9bc8  lw          $t7, -0x6438($gp)
    ctx->pc = 0x18a5fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941640)));
    // 0x18a600: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x18a600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18a604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18a608: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x18A608u;
    {
        const bool branch_taken_0x18a608 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A608u;
        // 0x18a60c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a608) {
            ctx->pc = 0x18A61Cu;
            goto label_18a61c;
        }
    }
    ctx->pc = 0x18A610u;
    // 0x18a610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a614: 0x8062886  j           func_18A218
    ctx->pc = 0x18A614u;
    ctx->pc = 0x18A618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A614u;
    // 0x18a618: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A218u, 0x18A614u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18A61Cu;
label_18a61c:
    // 0x18a61c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a620: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18a620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18a624: 0x3e00008  jr          $ra
    ctx->pc = 0x18A624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A624u;
        // 0x18a628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A62Cu;
    // 0x18a62c: 0x0  nop
    ctx->pc = 0x18a62cu;
    // NOP
    ctx->pc = 0x18a630u;
}
