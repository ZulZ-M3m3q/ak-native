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

// Function: sub_001DBFF0
// Address: 0x1dbff0 - 0x1dc028
void sub_001DBFF0_0x1dbff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBFF0_0x1dbff0");
#endif

    ctx->pc = 0x1dbff0u;

    // 0x1dbff0: 0x3c0d0044  lui         $t5, 0x44
    ctx->pc = 0x1dbff0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)68 << 16));
    // 0x1dbff4: 0x3c0f41c6  lui         $t7, 0x41C6
    ctx->pc = 0x1dbff4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16838 << 16));
    // 0x1dbff8: 0x8dae79a8  lw          $t6, 0x79A8($t5)
    ctx->pc = 0x1dbff8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x4479A8u));
    // 0x1dbffc: 0x35ef4e6d  ori         $t7, $t7, 0x4E6D
    ctx->pc = 0x1dbffcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)20077);
    // 0x1dc000: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1dc000u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1dc004: 0x25ce3039  addiu       $t6, $t6, 0x3039
    ctx->pc = 0x1dc004u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12345));
    // 0x1dc008: 0xe7c02  srl         $t7, $t6, 16
    ctx->pc = 0x1dc008u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 16));
    // 0x1dc00c: 0xadae79a8  sw          $t6, 0x79A8($t5)
    ctx->pc = 0x1dc00cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 31144), GPR_U32(ctx, 14));
    // 0x1dc010: 0x1e4001b  divu        $zero, $t7, $a0
    ctx->pc = 0x1dc010u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x1dc014: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DC014u;
    {
        const bool branch_taken_0x1dc014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc014) {
            ctx->pc = 0x1DC018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC014u;
            // 0x1dc018: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC01Cu;
            goto label_1dc01c;
        }
    }
    ctx->pc = 0x1DC01Cu;
label_1dc01c:
    // 0x1dc01c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC01Cu;
        // 0x1dc020: 0x1010  mfhi        $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC024u;
    // 0x1dc024: 0x0  nop
    ctx->pc = 0x1dc024u;
    // NOP
    ctx->pc = 0x1dc028u;
}
