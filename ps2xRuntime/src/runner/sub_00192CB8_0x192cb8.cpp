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

// Function: sub_00192CB8
// Address: 0x192cb8 - 0x192cf8
void sub_00192CB8_0x192cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192CB8_0x192cb8");
#endif

    switch (ctx->pc) {
        case 0x192cccu: goto label_192ccc;
        default: break;
    }

    ctx->pc = 0x192cb8u;

    // 0x192cb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x192cbc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x192cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192cc0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x192cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x192cc4: 0xc064584  jal         func_191610
    ctx->pc = 0x192CC4u;
    SET_GPR_U32(ctx, 31, 0x192CCCu);
    ctx->pc = 0x192CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192CC4u;
    // 0x192cc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x192CC4u, 0x192CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192CCCu;
label_192ccc:
    // 0x192ccc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192cccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192cd0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x192cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192cd4: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x192cd4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x192cd8: 0x25ef9038  addiu       $t7, $t7, -0x6FC8
    ctx->pc = 0x192cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938680));
    // 0x192cdc: 0x25ce8a70  addiu       $t6, $t6, -0x7590
    ctx->pc = 0x192cdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937200));
    // 0x192ce0: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x192ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
    // 0x192ce4: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x192ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x192ce8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192ce8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192cec: 0x3e00008  jr          $ra
    ctx->pc = 0x192CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192CECu;
        // 0x192cf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192CF4u;
    // 0x192cf4: 0x0  nop
    ctx->pc = 0x192cf4u;
    // NOP
    ctx->pc = 0x192cf8u;
}
