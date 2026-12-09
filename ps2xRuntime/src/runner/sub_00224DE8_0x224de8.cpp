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

// Function: sub_00224DE8
// Address: 0x224de8 - 0x224e18
void sub_00224DE8_0x224de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224DE8_0x224de8");
#endif

    switch (ctx->pc) {
        case 0x224e08u: goto label_224e08;
        default: break;
    }

    ctx->pc = 0x224de8u;

    // 0x224de8: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x224de8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x224dec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224decu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224df0: 0x25ce63f0  addiu       $t6, $t6, 0x63F0
    ctx->pc = 0x224df0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 25584));
    // 0x224df4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x224df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x224df8: 0x25cd0048  addiu       $t5, $t6, 0x48
    ctx->pc = 0x224df8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 72));
    // 0x224dfc: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x224dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x224e00: 0xc04e21e  jal         func_138878
    ctx->pc = 0x224E00u;
    SET_GPR_U32(ctx, 31, 0x224E08u);
    ctx->pc = 0x224E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224E00u;
    // 0x224e04: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x224E00u, 0x224E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224E08u;
label_224e08:
    // 0x224e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x224e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x224E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E0Cu;
        // 0x224e10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224E14u;
    // 0x224e14: 0x0  nop
    ctx->pc = 0x224e14u;
    // NOP
    ctx->pc = 0x224e18u;
}
