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

// Function: sub_001BC568
// Address: 0x1bc568 - 0x1bc588
void sub_001BC568_0x1bc568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC568_0x1bc568");
#endif

    ctx->pc = 0x1bc568u;

    // 0x1bc568: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1bc568u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bc56c: 0x3c0e6000  lui         $t6, 0x6000
    ctx->pc = 0x1bc56cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)24576 << 16));
    // 0x1bc570: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x1bc570u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x1bc574: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1bc574u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1bc578: 0x7cae0000  sq          $t6, 0x0($a1)
    ctx->pc = 0x1bc578u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 14));
    // 0x1bc57c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1bc57cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1bc580: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC580u;
        // 0x1bc584: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC588u;
}
