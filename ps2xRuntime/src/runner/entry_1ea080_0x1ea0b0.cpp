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

// Function: entry_1ea080
// Address: 0x1ea080 - 0x1ea0b0
void entry_1ea080_0x1ea0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_1ea080_0x1ea0b0");
#endif

    ctx->pc = 0x1ea080u;

    // 0x1ea080: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x1ea080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x1ea084: 0xac621358  sw          $v0, 0x1358($v1)
    ctx->pc = 0x1ea084u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x341358u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x341358u, _value); } while (0);
    // 0x1ea088: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ea088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea08c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1ea08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ea090: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1ea090u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ea094: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1ea094u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ea098: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1ea098u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ea09c: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1ea09cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea0a0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ea0a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA0A4u;
        // 0x1ea0a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA0ACu;
    // 0x1ea0ac: 0x0  nop
    ctx->pc = 0x1ea0acu;
    // NOP
    ctx->pc = 0x1ea0b0u;
}
