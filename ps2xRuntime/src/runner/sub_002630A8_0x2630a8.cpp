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

// Function: sub_002630A8
// Address: 0x2630a8 - 0x2630e0
void sub_002630A8_0x2630a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002630A8_0x2630a8");
#endif

    switch (ctx->pc) {
        case 0x2630c8u: goto label_2630c8;
        default: break;
    }

    ctx->pc = 0x2630a8u;

    // 0x2630a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2630a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2630ac: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x2630acu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2630b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2630b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2630b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2630b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2630b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2630b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2630bc: 0x8c9000c0  lw          $s0, 0xC0($a0)
    ctx->pc = 0x2630bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x2630c0: 0xc098b96  jal         func_262E58
    ctx->pc = 0x2630C0u;
    SET_GPR_U32(ctx, 31, 0x2630C8u);
    ctx->pc = 0x2630C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2630C0u;
    // 0x2630c4: 0xac8e00c0  sw          $t6, 0xC0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 192), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2630C0u, 0x2630C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2630C8u;
label_2630c8:
    // 0x2630c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2630c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2630cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2630ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2630d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2630d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2630d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2630D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2630D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2630D4u;
        // 0x2630d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2630D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2630DCu;
    // 0x2630dc: 0x0  nop
    ctx->pc = 0x2630dcu;
    // NOP
    ctx->pc = 0x2630e0u;
}
