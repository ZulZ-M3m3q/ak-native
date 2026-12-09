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

// Function: sub_0010A780
// Address: 0x10a780 - 0x10a7c0
void sub_0010A780_0x10a780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A780_0x10a780");
#endif

    switch (ctx->pc) {
        case 0x10a7acu: goto label_10a7ac;
        default: break;
    }

    ctx->pc = 0x10a780u;

    // 0x10a780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10a780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10a784: 0x8f8f8288  lw          $t7, -0x7D78($gp)
    ctx->pc = 0x10a784u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935176)));
    // 0x10a788: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x10a788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a78c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10a78cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10a790: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x10A790u;
    {
        const bool branch_taken_0x10a790 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A790u;
        // 0x10a794: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a790) {
            ctx->pc = 0x10A7ACu;
            goto label_10a7ac;
        }
    }
    ctx->pc = 0x10A798u;
    // 0x10a798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10a798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a79c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10a79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a7a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10a7a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a7a4: 0x8059d6c  j           func_1675B0
    ctx->pc = 0x10A7A4u;
    ctx->pc = 0x10A7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A7A4u;
    // 0x10a7a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1675B0u;
    sub_001675B0_0x1675b0(rdram, ctx, runtime); return;
    ctx->pc = 0x10A7ACu;
label_10a7ac:
    // 0x10a7ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10a7acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a7b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10a7b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a7b4: 0x3e00008  jr          $ra
    ctx->pc = 0x10A7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A7B4u;
        // 0x10a7b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A7BCu;
    // 0x10a7bc: 0x0  nop
    ctx->pc = 0x10a7bcu;
    // NOP
    ctx->pc = 0x10a7c0u;
}
