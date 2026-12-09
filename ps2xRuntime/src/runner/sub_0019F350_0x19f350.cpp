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

// Function: sub_0019F350
// Address: 0x19f350 - 0x19f370
void sub_0019F350_0x19f350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F350_0x19f350");
#endif

    ctx->pc = 0x19f350u;

    // 0x19f350: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x19f350u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x19f354: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x19f354u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x19f358: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x19f358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f35c: 0xadee0004  sw          $t6, 0x4($t7)
    ctx->pc = 0x19f35cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 14));
    // 0x19f360: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x19f360u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x19f364: 0xaca50004  sw          $a1, 0x4($a1)
    ctx->pc = 0x19f364u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 5));
    // 0x19f368: 0x3e00008  jr          $ra
    ctx->pc = 0x19F368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F368u;
        // 0x19f36c: 0xaca50000  sw          $a1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F370u;
}
