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

// Function: sub_0021A708
// Address: 0x21a708 - 0x21a738
void sub_0021A708_0x21a708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A708_0x21a708");
#endif

    switch (ctx->pc) {
        case 0x21a708u: goto label_21a708;
        case 0x21a70cu: goto label_21a70c;
        case 0x21a710u: goto label_21a710;
        case 0x21a714u: goto label_21a714;
        case 0x21a718u: goto label_21a718;
        case 0x21a71cu: goto label_21a71c;
        case 0x21a720u: goto label_21a720;
        case 0x21a724u: goto label_21a724;
        case 0x21a728u: goto label_21a728;
        case 0x21a72cu: goto label_21a72c;
        case 0x21a730u: goto label_21a730;
        case 0x21a734u: goto label_21a734;
        default: break;
    }

    ctx->pc = 0x21a708u;

label_21a708:
    // 0x21a708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_21a70c:
    // 0x21a70c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x21a70cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_21a710:
    // 0x21a710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_21a714:
    // 0x21a714: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x21a714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_21a718:
    // 0x21a718: 0x40f809  jalr        $v0
label_21a71c:
    if (ctx->pc == 0x21A71Cu) {
        ctx->pc = 0x21A71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A718u;
        // 0x21a71c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21A720u;
        goto label_21a720;
    }
    ctx->pc = 0x21A718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x21A720u);
        ctx->pc = 0x21A71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A718u;
        // 0x21a71c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A718u, 0x21A720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21A720u;
label_21a720:
    // 0x21a720: 0x3842002a  xori        $v0, $v0, 0x2A
    ctx->pc = 0x21a720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)42);
label_21a724:
    // 0x21a724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_21a728:
    // 0x21a728: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x21a728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_21a72c:
    // 0x21a72c: 0x3e00008  jr          $ra
label_21a730:
    if (ctx->pc == 0x21A730u) {
        ctx->pc = 0x21A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A72Cu;
        // 0x21a730: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21A734u;
        goto label_21a734;
    }
    ctx->pc = 0x21A72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A72Cu;
        // 0x21a730: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A734u;
label_21a734:
    // 0x21a734: 0x0  nop
    ctx->pc = 0x21a734u;
    // NOP
    ctx->pc = 0x21a738u;
}
