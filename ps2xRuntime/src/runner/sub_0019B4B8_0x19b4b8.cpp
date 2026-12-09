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

// Function: sub_0019B4B8
// Address: 0x19b4b8 - 0x19b4e8
void sub_0019B4B8_0x19b4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B4B8_0x19b4b8");
#endif

    switch (ctx->pc) {
        case 0x19b4d8u: goto label_19b4d8;
        default: break;
    }

    ctx->pc = 0x19b4b8u;

    // 0x19b4b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19b4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19b4bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x19b4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b4c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19b4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19b4c4: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x19b4c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19b4c8: 0x8cc60004  lw          $a2, 0x4($a2)
    ctx->pc = 0x19b4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x19b4cc: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x19b4ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b4d0: 0xc068b04  jal         func_1A2C10
    ctx->pc = 0x19B4D0u;
    SET_GPR_U32(ctx, 31, 0x19B4D8u);
    ctx->pc = 0x19B4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B4D0u;
    // 0x19b4d4: 0xcf3023  subu        $a2, $a2, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2C10u, 0x19B4D0u, 0x19B4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B4D8u;
label_19b4d8:
    // 0x19b4d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19b4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x19B4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B4DCu;
        // 0x19b4e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B4E4u;
    // 0x19b4e4: 0x0  nop
    ctx->pc = 0x19b4e4u;
    // NOP
    ctx->pc = 0x19b4e8u;
}
