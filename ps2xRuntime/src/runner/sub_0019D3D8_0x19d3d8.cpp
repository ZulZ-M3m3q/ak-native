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

// Function: sub_0019D3D8
// Address: 0x19d3d8 - 0x19d408
void sub_0019D3D8_0x19d3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D3D8_0x19d3d8");
#endif

    switch (ctx->pc) {
        case 0x19d3e0u: goto label_19d3e0;
        default: break;
    }

    ctx->pc = 0x19d3d8u;

    // 0x19d3d8: 0x24840070  addiu       $a0, $a0, 0x70
    ctx->pc = 0x19d3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
    // 0x19d3dc: 0x240e0009  addiu       $t6, $zero, 0x9
    ctx->pc = 0x19d3dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_19d3e0:
    // 0x19d3e0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19d3e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19d3e4: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x19d3e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x19d3e8: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x19d3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x19d3ec: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x19d3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x19d3f0: 0x0  nop
    ctx->pc = 0x19d3f0u;
    // NOP
    // 0x19d3f4: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19D3F4u;
    {
        const bool branch_taken_0x19d3f4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D3F4u;
        // 0x19d3f8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d3f4) {
            ctx->pc = 0x19D3E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d3e0;
        }
    }
    ctx->pc = 0x19D3FCu;
    // 0x19d3fc: 0x3e00008  jr          $ra
    ctx->pc = 0x19D3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D3FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D404u;
    // 0x19d404: 0x0  nop
    ctx->pc = 0x19d404u;
    // NOP
    ctx->pc = 0x19d408u;
}
