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

// Function: sub_001BB598
// Address: 0x1bb598 - 0x1bb5c8
void sub_001BB598_0x1bb598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB598_0x1bb598");
#endif

    ctx->pc = 0x1bb598u;

    // 0x1bb598: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x1bb598u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bb59c: 0x8c8d000c  lw          $t5, 0xC($a0)
    ctx->pc = 0x1bb59cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1bb5a0: 0x91cf0002  lbu         $t7, 0x2($t6)
    ctx->pc = 0x1bb5a0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1bb5a4: 0x25adfffc  addiu       $t5, $t5, -0x4
    ctx->pc = 0x1bb5a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967292));
    // 0x1bb5a8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1bb5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1bb5ac: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x1bb5acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x1bb5b0: 0x1af6823  subu        $t5, $t5, $t7
    ctx->pc = 0x1bb5b0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1bb5b4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1bb5b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bb5b8: 0xac8e0008  sw          $t6, 0x8($a0)
    ctx->pc = 0x1bb5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
    // 0x1bb5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB5BCu;
        // 0x1bb5c0: 0xac8d000c  sw          $t5, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB5C4u;
    // 0x1bb5c4: 0x0  nop
    ctx->pc = 0x1bb5c4u;
    // NOP
    ctx->pc = 0x1bb5c8u;
}
