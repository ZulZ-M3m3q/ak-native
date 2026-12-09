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

// Function: sub_001920C8
// Address: 0x1920c8 - 0x1920f8
void sub_001920C8_0x1920c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001920C8_0x1920c8");
#endif

    switch (ctx->pc) {
        case 0x1920dcu: goto label_1920dc;
        default: break;
    }

    ctx->pc = 0x1920c8u;

    // 0x1920c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1920c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1920cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1920ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1920d0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1920d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1920d4: 0xc0647fc  jal         func_191FF0
    ctx->pc = 0x1920D4u;
    SET_GPR_U32(ctx, 31, 0x1920DCu);
    ctx->pc = 0x1920D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1920D4u;
    // 0x1920d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191FF0u, 0x1920D4u, 0x1920DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1920DCu;
label_1920dc:
    // 0x1920dc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1920dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1920e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1920e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1920e4: 0x25ef8748  addiu       $t7, $t7, -0x78B8
    ctx->pc = 0x1920e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936392));
    // 0x1920e8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1920e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1920ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1920ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1920f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1920F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1920F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1920F0u;
        // 0x1920f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1920F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1920F8u;
}
