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

// Function: sub_00224F38
// Address: 0x224f38 - 0x224f68
void sub_00224F38_0x224f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224F38_0x224f38");
#endif

    switch (ctx->pc) {
        case 0x224f58u: goto label_224f58;
        default: break;
    }

    ctx->pc = 0x224f38u;

    // 0x224f38: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x224f38u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x224f3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224f3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224f40: 0x25ce6230  addiu       $t6, $t6, 0x6230
    ctx->pc = 0x224f40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 25136));
    // 0x224f44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x224f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x224f48: 0x25cd0050  addiu       $t5, $t6, 0x50
    ctx->pc = 0x224f48u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 80));
    // 0x224f4c: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x224f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x224f50: 0xc04e21e  jal         func_138878
    ctx->pc = 0x224F50u;
    SET_GPR_U32(ctx, 31, 0x224F58u);
    ctx->pc = 0x224F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224F50u;
    // 0x224f54: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x224F50u, 0x224F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224F58u;
label_224f58:
    // 0x224f58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x224f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x224F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F5Cu;
        // 0x224f60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224F64u;
    // 0x224f64: 0x0  nop
    ctx->pc = 0x224f64u;
    // NOP
    ctx->pc = 0x224f68u;
}
