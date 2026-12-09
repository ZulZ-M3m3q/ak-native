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

// Function: sub_0021A9D8
// Address: 0x21a9d8 - 0x21aa08
void sub_0021A9D8_0x21a9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A9D8_0x21a9d8");
#endif

    switch (ctx->pc) {
        case 0x21a9f8u: goto label_21a9f8;
        default: break;
    }

    ctx->pc = 0x21a9d8u;

    // 0x21a9d8: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x21a9d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x21a9dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a9dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a9e0: 0x25ce5da0  addiu       $t6, $t6, 0x5DA0
    ctx->pc = 0x21a9e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23968));
    // 0x21a9e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a9e8: 0x25cd0050  addiu       $t5, $t6, 0x50
    ctx->pc = 0x21a9e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 80));
    // 0x21a9ec: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x21a9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x21a9f0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21A9F0u;
    SET_GPR_U32(ctx, 31, 0x21A9F8u);
    ctx->pc = 0x21A9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A9F0u;
    // 0x21a9f4: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21A9F0u, 0x21A9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A9F8u;
label_21a9f8:
    // 0x21a9f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a9f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x21A9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A9FCu;
        // 0x21aa00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AA04u;
    // 0x21aa04: 0x0  nop
    ctx->pc = 0x21aa04u;
    // NOP
    ctx->pc = 0x21aa08u;
}
