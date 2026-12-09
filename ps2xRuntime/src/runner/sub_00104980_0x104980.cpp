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

// Function: sub_00104980
// Address: 0x104980 - 0x1049c0
void sub_00104980_0x104980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104980_0x104980");
#endif

    switch (ctx->pc) {
        case 0x104998u: goto label_104998;
        default: break;
    }

    ctx->pc = 0x104980u;

    // 0x104980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x104980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x104984: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104988: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x104988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10498c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10498cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104990: 0xc040b50  jal         func_102D40
    ctx->pc = 0x104990u;
    SET_GPR_U32(ctx, 31, 0x104998u);
    ctx->pc = 0x104994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104990u;
    // 0x104994: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102D40u, 0x104990u, 0x104998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104998u;
label_104998:
    // 0x104998: 0x8e0f0050  lw          $t7, 0x50($s0)
    ctx->pc = 0x104998u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x10499c: 0x4f001b  divu        $zero, $v0, $t7
    ctx->pc = 0x10499cu;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1049a0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1049A0u;
    {
        const bool branch_taken_0x1049a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1049a0) {
            ctx->pc = 0x1049A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1049A0u;
            // 0x1049a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1049A8u;
            goto label_1049a8;
        }
    }
    ctx->pc = 0x1049A8u;
label_1049a8:
    // 0x1049a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1049a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1049ac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1049acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1049b0: 0x1010  mfhi        $v0
    ctx->pc = 0x1049b0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1049b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1049B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1049B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1049B4u;
        // 0x1049b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1049B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1049BCu;
    // 0x1049bc: 0x0  nop
    ctx->pc = 0x1049bcu;
    // NOP
    ctx->pc = 0x1049c0u;
}
