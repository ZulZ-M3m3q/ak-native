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

// Function: sub_001BA870
// Address: 0x1ba870 - 0x1ba8b0
void sub_001BA870_0x1ba870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA870_0x1ba870");
#endif

    switch (ctx->pc) {
        case 0x1ba88cu: goto label_1ba88c;
        case 0x1ba898u: goto label_1ba898;
        default: break;
    }

    ctx->pc = 0x1ba870u;

    // 0x1ba870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ba870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ba874: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ba874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ba878: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ba878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ba87c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ba87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ba880: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ba880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba884: 0xc06ea8c  jal         func_1BAA30
    ctx->pc = 0x1BA884u;
    SET_GPR_U32(ctx, 31, 0x1BA88Cu);
    ctx->pc = 0x1BA888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA884u;
    // 0x1ba888: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAA30u, 0x1BA884u, 0x1BA88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA88Cu;
label_1ba88c:
    // 0x1ba88c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ba88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba890: 0xc06eaa2  jal         func_1BAA88
    ctx->pc = 0x1BA890u;
    SET_GPR_U32(ctx, 31, 0x1BA898u);
    ctx->pc = 0x1BA894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA890u;
    // 0x1ba894: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAA88u, 0x1BA890u, 0x1BA898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA898u;
label_1ba898:
    // 0x1ba898: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba898u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba89c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ba89cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba8a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ba8a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ba8a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ba8a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA8A8u;
        // 0x1ba8ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA8B0u;
}
