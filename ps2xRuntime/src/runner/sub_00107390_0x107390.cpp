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

// Function: sub_00107390
// Address: 0x107390 - 0x1073a8
void sub_00107390_0x107390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107390_0x107390");
#endif

    ctx->pc = 0x107390u;

    // 0x107390: 0x3c0f003c  lui         $t7, 0x3C
    ctx->pc = 0x107390u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)60 << 16));
    // 0x107394: 0x340e8000  ori         $t6, $zero, 0x8000
    ctx->pc = 0x107394u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x107398: 0x25ef7250  addiu       $t7, $t7, 0x7250
    ctx->pc = 0x107398u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29264));
    // 0x10739c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10739cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1073a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1073A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1073A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073A0u;
        // 0x1073a4: 0xade42a08  sw          $a0, 0x2A08($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 10760), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1073A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1073A8u;
}
