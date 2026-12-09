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

// Function: sub_0021A910
// Address: 0x21a910 - 0x21a938
void sub_0021A910_0x21a910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A910_0x21a910");
#endif

    switch (ctx->pc) {
        case 0x21a928u: goto label_21a928;
        default: break;
    }

    ctx->pc = 0x21a910u;

    // 0x21a910: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21a910u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21a914: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a914u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a918: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x21a918u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x21a91c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a920: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21A920u;
    SET_GPR_U32(ctx, 31, 0x21A928u);
    ctx->pc = 0x21A924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A920u;
    // 0x21a924: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21A920u, 0x21A928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A928u;
label_21a928:
    // 0x21a928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a92c: 0x3e00008  jr          $ra
    ctx->pc = 0x21A92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A92Cu;
        // 0x21a930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A934u;
    // 0x21a934: 0x0  nop
    ctx->pc = 0x21a934u;
    // NOP
    ctx->pc = 0x21a938u;
}
