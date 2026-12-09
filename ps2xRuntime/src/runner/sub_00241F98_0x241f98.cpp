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

// Function: sub_00241F98
// Address: 0x241f98 - 0x241fc0
void sub_00241F98_0x241f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241F98_0x241f98");
#endif

    ctx->pc = 0x241f98u;

    // 0x241f98: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x241f98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x241f9c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x241f9cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x241fa0: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x241fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
    // 0x241fa4: 0x25ae34c0  addiu       $t6, $t5, 0x34C0
    ctx->pc = 0x241fa4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 13504));
    // 0x241fa8: 0xadaf34c0  sw          $t7, 0x34C0($t5)
    ctx->pc = 0x241fa8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4634C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4634C0u, _value); } while (0);
    // 0x241fac: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x241facu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241fb0: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x241fb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4634C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4634C4u, _value); } while (0);
    // 0x241fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x241FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241FB4u;
        // 0x241fb8: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241FBCu;
    // 0x241fbc: 0x0  nop
    ctx->pc = 0x241fbcu;
    // NOP
    ctx->pc = 0x241fc0u;
}
