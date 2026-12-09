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

// Function: sub_001156B8
// Address: 0x1156b8 - 0x1156d8
void sub_001156B8_0x1156b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001156B8_0x1156b8");
#endif

    ctx->pc = 0x1156b8u;

    // 0x1156b8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1156b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1156bc: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1156bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1156c0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1156c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1156c4: 0x8caf0348  lw          $t7, 0x348($a1)
    ctx->pc = 0x1156c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 840)));
    // 0x1156c8: 0x51e60001  beql        $t7, $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x1156C8u;
    {
        const bool branch_taken_0x1156c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 6));
        if (branch_taken_0x1156c8) {
            ctx->pc = 0x1156CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1156C8u;
            // 0x1156cc: 0xa0a0034c  sb          $zero, 0x34C($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 844), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1156D0u;
            goto label_1156d0;
        }
    }
    ctx->pc = 0x1156D0u;
label_1156d0:
    // 0x1156d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1156D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1156D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1156D8u;
}
