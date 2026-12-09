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

// Function: sub_00261708
// Address: 0x261708 - 0x261738
void sub_00261708_0x261708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261708_0x261708");
#endif

    switch (ctx->pc) {
        case 0x261728u: goto label_261728;
        default: break;
    }

    ctx->pc = 0x261708u;

    // 0x261708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x261708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26170c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26170cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x261710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x261714: 0x8c8f004c  lw          $t7, 0x4C($a0)
    ctx->pc = 0x261714u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x261718: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x261718u;
    {
        const bool branch_taken_0x261718 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261718u;
        // 0x26171c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261718) {
            ctx->pc = 0x261728u;
            goto label_261728;
        }
    }
    ctx->pc = 0x261720u;
    // 0x261720: 0xc07c87a  jal         func_1F21E8
    ctx->pc = 0x261720u;
    SET_GPR_U32(ctx, 31, 0x261728u);
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x261720u, 0x261728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261728u;
label_261728:
    // 0x261728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x261728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26172c: 0x3e00008  jr          $ra
    ctx->pc = 0x26172Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26172Cu;
        // 0x261730: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26172Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261734u;
    // 0x261734: 0x0  nop
    ctx->pc = 0x261734u;
    // NOP
    ctx->pc = 0x261738u;
}
