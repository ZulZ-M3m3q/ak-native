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

// Function: sub_001B65F0
// Address: 0x1b65f0 - 0x1b6628
void sub_001B65F0_0x1b65f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B65F0_0x1b65f0");
#endif

    switch (ctx->pc) {
        case 0x1b6610u: goto label_1b6610;
        default: break;
    }

    ctx->pc = 0x1b65f0u;

    // 0x1b65f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b65f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b65f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b65f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b65f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b65f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b65fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b65fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6600: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b6600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b6604: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b6604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6608: 0xc067ed6  jal         func_19FB58
    ctx->pc = 0x1B6608u;
    SET_GPR_U32(ctx, 31, 0x1B6610u);
    ctx->pc = 0x1B660Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6608u;
    // 0x1b660c: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB58u, 0x1B6608u, 0x1B6610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6610u;
label_1b6610:
    // 0x1b6610: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1b6610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1b6614: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b6614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b6618: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b6618u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b661c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B661Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B661Cu;
        // 0x1b6620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B661Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6624u;
    // 0x1b6624: 0x0  nop
    ctx->pc = 0x1b6624u;
    // NOP
    ctx->pc = 0x1b6628u;
}
