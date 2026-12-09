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

// Function: sub_001133E8
// Address: 0x1133e8 - 0x113420
void sub_001133E8_0x1133e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001133E8_0x1133e8");
#endif

    ctx->pc = 0x1133e8u;

    // 0x1133e8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1133e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1133ec: 0x240d003c  addiu       $t5, $zero, 0x3C
    ctx->pc = 0x1133ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1133f0: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1133f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1133f4: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1133f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1133f8: 0x8caf0584  lw          $t7, 0x584($a1)
    ctx->pc = 0x1133f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1412)));
    // 0x1133fc: 0x8cae0580  lw          $t6, 0x580($a1)
    ctx->pc = 0x1133fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1408)));
    // 0x113400: 0xacad05a0  sw          $t5, 0x5A0($a1)
    ctx->pc = 0x113400u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1440), GPR_U32(ctx, 13));
    // 0x113404: 0xacaf0598  sw          $t7, 0x598($a1)
    ctx->pc = 0x113404u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1432), GPR_U32(ctx, 15));
    // 0x113408: 0xacae0594  sw          $t6, 0x594($a1)
    ctx->pc = 0x113408u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1428), GPR_U32(ctx, 14));
    // 0x11340c: 0xaca0059c  sw          $zero, 0x59C($a1)
    ctx->pc = 0x11340cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1436), GPR_U32(ctx, 0));
    // 0x113410: 0xacaf0590  sw          $t7, 0x590($a1)
    ctx->pc = 0x113410u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1424), GPR_U32(ctx, 15));
    // 0x113414: 0xacae058c  sw          $t6, 0x58C($a1)
    ctx->pc = 0x113414u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1420), GPR_U32(ctx, 14));
    // 0x113418: 0x3e00008  jr          $ra
    ctx->pc = 0x113418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113418u;
        // 0x11341c: 0xacad05a4  sw          $t5, 0x5A4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 1444), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113420u;
}
