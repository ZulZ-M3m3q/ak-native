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

// Function: sub_00184AF0
// Address: 0x184af0 - 0x184b10
void sub_00184AF0_0x184af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184AF0_0x184af0");
#endif

    ctx->pc = 0x184af0u;

    // 0x184af0: 0x3c0f001f  lui         $t7, 0x1F
    ctx->pc = 0x184af0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)31 << 16));
    // 0x184af4: 0x278ea304  addiu       $t6, $gp, -0x5CFC
    ctx->pc = 0x184af4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943492));
    // 0x184af8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x184af8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x184afc: 0x240d5010  addiu       $t5, $zero, 0x5010
    ctx->pc = 0x184afcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 20496));
    // 0x184b00: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x184b00u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x184b04: 0x3e00008  jr          $ra
    ctx->pc = 0x184B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184B04u;
        // 0x184b08: 0xaf8da300  sw          $t5, -0x5D00($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943488), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184B0Cu;
    // 0x184b0c: 0x0  nop
    ctx->pc = 0x184b0cu;
    // NOP
    ctx->pc = 0x184b10u;
}
