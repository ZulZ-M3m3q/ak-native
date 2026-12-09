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

// Function: sub_00248508
// Address: 0x248508 - 0x248538
void sub_00248508_0x248508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248508_0x248508");
#endif

    switch (ctx->pc) {
        case 0x24851cu: goto label_24851c;
        case 0x248524u: goto label_248524;
        default: break;
    }

    ctx->pc = 0x248508u;

    // 0x248508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24850c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24850cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x248510: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x248510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x248514: 0xc08f042  jal         func_23C108
    ctx->pc = 0x248514u;
    SET_GPR_U32(ctx, 31, 0x24851Cu);
    ctx->pc = 0x248518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248514u;
    // 0x248518: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C108u, 0x248514u, 0x24851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24851Cu;
label_24851c:
    // 0x24851c: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x24851Cu;
    SET_GPR_U32(ctx, 31, 0x248524u);
    ctx->pc = 0x248520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24851Cu;
    // 0x248520: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x24851Cu, 0x248524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248524u;
label_248524:
    // 0x248524: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x248524u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248528: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x248528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24852c: 0x3e00008  jr          $ra
    ctx->pc = 0x24852Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24852Cu;
        // 0x248530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24852Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248534u;
    // 0x248534: 0x0  nop
    ctx->pc = 0x248534u;
    // NOP
    ctx->pc = 0x248538u;
}
