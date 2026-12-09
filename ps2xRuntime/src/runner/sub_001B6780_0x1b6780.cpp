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

// Function: sub_001B6780
// Address: 0x1b6780 - 0x1b67b8
void sub_001B6780_0x1b6780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6780_0x1b6780");
#endif

    switch (ctx->pc) {
        case 0x1b67a0u: goto label_1b67a0;
        default: break;
    }

    ctx->pc = 0x1b6780u;

    // 0x1b6780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b6780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b6784: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b6784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6788: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b6788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b678c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b678cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6790: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b6790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b6794: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b6794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6798: 0xc093178  jal         func_24C5E0
    ctx->pc = 0x1B6798u;
    SET_GPR_U32(ctx, 31, 0x1B67A0u);
    ctx->pc = 0x1B679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6798u;
    // 0x1b679c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C5E0u, 0x1B6798u, 0x1B67A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B67A0u;
label_1b67a0:
    // 0x1b67a0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1b67a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1b67a4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1b67a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1b67a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b67a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b67ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b67acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b67b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B67B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B67B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B67B0u;
        // 0x1b67b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B67B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B67B8u;
}
