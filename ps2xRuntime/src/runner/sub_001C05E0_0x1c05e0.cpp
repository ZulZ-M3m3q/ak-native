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

// Function: sub_001C05E0
// Address: 0x1c05e0 - 0x1c0600
void sub_001C05E0_0x1c05e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C05E0_0x1c05e0");
#endif

    ctx->pc = 0x1c05e0u;

    // 0x1c05e0: 0x24c600ff  addiu       $a2, $a2, 0xFF
    ctx->pc = 0x1c05e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 255));
    // 0x1c05e4: 0x63202  srl         $a2, $a2, 8
    ctx->pc = 0x1c05e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
    // 0x1c05e8: 0x678c0  sll         $t7, $a2, 3
    ctx->pc = 0x1c05e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1c05ec: 0x1e67823  subu        $t7, $t7, $a2
    ctx->pc = 0x1c05ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x1c05f0: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1c05f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1c05f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C05F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C05F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C05F4u;
        // 0x1c05f8: 0xa48f0014  sh          $t7, 0x14($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C05F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C05FCu;
    // 0x1c05fc: 0x0  nop
    ctx->pc = 0x1c05fcu;
    // NOP
    ctx->pc = 0x1c0600u;
}
