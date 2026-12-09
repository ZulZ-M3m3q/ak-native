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

// Function: sub_001B65B8
// Address: 0x1b65b8 - 0x1b65f0
void sub_001B65B8_0x1b65b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B65B8_0x1b65b8");
#endif

    switch (ctx->pc) {
        case 0x1b65d8u: goto label_1b65d8;
        default: break;
    }

    ctx->pc = 0x1b65b8u;

    // 0x1b65b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b65b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b65bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b65bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b65c0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b65c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b65c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b65c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b65c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b65c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b65cc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b65ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b65d0: 0xc067ed6  jal         func_19FB58
    ctx->pc = 0x1B65D0u;
    SET_GPR_U32(ctx, 31, 0x1B65D8u);
    ctx->pc = 0x1B65D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B65D0u;
    // 0x1b65d4: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB58u, 0x1B65D0u, 0x1B65D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B65D8u;
label_1b65d8:
    // 0x1b65d8: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1b65d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x1b65dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b65dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b65e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b65e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b65e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b65e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b65e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B65E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B65ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B65E8u;
        // 0x1b65ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B65E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B65F0u;
}
