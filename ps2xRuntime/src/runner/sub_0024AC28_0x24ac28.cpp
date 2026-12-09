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

// Function: sub_0024AC28
// Address: 0x24ac28 - 0x24ac68
void sub_0024AC28_0x24ac28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024AC28_0x24ac28");
#endif

    switch (ctx->pc) {
        case 0x24ac4cu: goto label_24ac4c;
        default: break;
    }

    ctx->pc = 0x24ac28u;

    // 0x24ac28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ac28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24ac2c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24ac2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24ac30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24ac30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24ac34: 0x25ef8a00  addiu       $t7, $t7, -0x7600
    ctx->pc = 0x24ac34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937088));
    // 0x24ac38: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24ac38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24ac3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24ac3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac40: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24ac40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24ac44: 0xc092ae6  jal         func_24AB98
    ctx->pc = 0x24AC44u;
    SET_GPR_U32(ctx, 31, 0x24AC4Cu);
    ctx->pc = 0x24AC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AC44u;
    // 0x24ac48: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24AB98u, 0x24AC44u, 0x24AC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AC4Cu;
label_24ac4c:
    // 0x24ac4c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24ac4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24ac50: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24ac50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24ac54: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x24ac54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x24ac58: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24ac58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24ac5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24ac5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ac60: 0x3e00008  jr          $ra
    ctx->pc = 0x24AC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AC60u;
        // 0x24ac64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24AC68u;
}
