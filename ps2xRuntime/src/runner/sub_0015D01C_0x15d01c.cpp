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

// Function: sub_0015D01C
// Address: 0x15d01c - 0x15d060
void sub_0015D01C_0x15d01c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D01C_0x15d01c");
#endif

    ctx->pc = 0x15d01cu;

    // 0x15d01c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x15d01cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x15d020: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15d020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15d024: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15d024u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d028: 0xffc50028  sd          $a1, 0x28($fp)
    ctx->pc = 0x15d028u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 40), GPR_U64(ctx, 5));
    // 0x15d02c: 0xffc60030  sd          $a2, 0x30($fp)
    ctx->pc = 0x15d02cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 6));
    // 0x15d030: 0xffc70038  sd          $a3, 0x38($fp)
    ctx->pc = 0x15d030u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 56), GPR_U64(ctx, 7));
    // 0x15d034: 0xffc80040  sd          $t0, 0x40($fp)
    ctx->pc = 0x15d034u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 64), GPR_U64(ctx, 8));
    // 0x15d038: 0xffc90048  sd          $t1, 0x48($fp)
    ctx->pc = 0x15d038u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 72), GPR_U64(ctx, 9));
    // 0x15d03c: 0xffca0050  sd          $t2, 0x50($fp)
    ctx->pc = 0x15d03cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 80), GPR_U64(ctx, 10));
    // 0x15d040: 0xffcb0058  sd          $t3, 0x58($fp)
    ctx->pc = 0x15d040u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 88), GPR_U64(ctx, 11));
    // 0x15d044: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15d044u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15d048: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x15d048u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d04c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15d04cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d050: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15d050u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d054: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15d054u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15d058: 0x3e00008  jr          $ra
    ctx->pc = 0x15D058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D058u;
        // 0x15d05c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D060u;
}
