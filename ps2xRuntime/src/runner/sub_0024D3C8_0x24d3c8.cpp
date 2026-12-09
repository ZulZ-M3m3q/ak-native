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

// Function: sub_0024D3C8
// Address: 0x24d3c8 - 0x24d408
void sub_0024D3C8_0x24d3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D3C8_0x24d3c8");
#endif

    switch (ctx->pc) {
        case 0x24d3d8u: goto label_24d3d8;
        default: break;
    }

    ctx->pc = 0x24d3c8u;

    // 0x24d3c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d3cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d3d0: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x24D3D0u;
    SET_GPR_U32(ctx, 31, 0x24D3D8u);
    ctx->pc = 0x24D3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D3D0u;
    // 0x24d3d4: 0xc53023  subu        $a2, $a2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x24D3D0u, 0x24D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D3D8u;
label_24d3d8:
    // 0x24d3d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x24D3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D3DCu;
        // 0x24d3e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D3E4u;
    // 0x24d3e4: 0x0  nop
    ctx->pc = 0x24d3e4u;
    // NOP
    // 0x24d3e8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x24d3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24d3ec: 0x3e00008  jr          $ra
    ctx->pc = 0x24D3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D3ECu;
        // 0x24d3f0: 0x2102a  slt         $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D3F4u;
    // 0x24d3f4: 0x0  nop
    ctx->pc = 0x24d3f4u;
    // NOP
    // 0x24d3f8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24d3f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24d3fc: 0x3e00008  jr          $ra
    ctx->pc = 0x24D3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D3FCu;
        // 0x24d400: 0x8de2fff8  lw          $v0, -0x8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967288)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D3FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D404u;
    // 0x24d404: 0x0  nop
    ctx->pc = 0x24d404u;
    // NOP
    ctx->pc = 0x24d408u;
}
