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

// Function: sub_0023EF90
// Address: 0x23ef90 - 0x23efb8
void sub_0023EF90_0x23ef90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023EF90_0x23ef90");
#endif

    ctx->pc = 0x23ef90u;

    // 0x23ef90: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23ef90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23ef94: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x23ef94u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x23ef98: 0x25ef7820  addiu       $t7, $t7, 0x7820
    ctx->pc = 0x23ef98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30752));
    // 0x23ef9c: 0x25ae3750  addiu       $t6, $t5, 0x3750
    ctx->pc = 0x23ef9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 14160));
    // 0x23efa0: 0xadaf3750  sw          $t7, 0x3750($t5)
    ctx->pc = 0x23efa0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x463750u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463750u, _value); } while (0);
    // 0x23efa4: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x23efa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23efa8: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x23efa8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x463754u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463754u, _value); } while (0);
    // 0x23efac: 0x3e00008  jr          $ra
    ctx->pc = 0x23EFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EFACu;
        // 0x23efb0: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EFB4u;
    // 0x23efb4: 0x0  nop
    ctx->pc = 0x23efb4u;
    // NOP
    ctx->pc = 0x23efb8u;
}
