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

// Function: sub_00191340
// Address: 0x191340 - 0x191360
void sub_00191340_0x191340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191340_0x191340");
#endif

    ctx->pc = 0x191340u;

    // 0x191340: 0x3c0f1200  lui         $t7, 0x1200
    ctx->pc = 0x191340u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4608 << 16));
    // 0x191344: 0x35ef1000  ori         $t7, $t7, 0x1000
    ctx->pc = 0x191344u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4096);
    // 0x191348: 0xddee0000  ld          $t6, 0x0($t7)
    ctx->pc = 0x191348u;
    SET_GPR_U64(ctx, 14, runtime->Load64(rdram, ctx, 0x12001000u));
    // 0x19134c: 0xe74f8  dsll        $t6, $t6, 19
    ctx->pc = 0x19134cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 19);
    // 0x191350: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x191350u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x191354: 0x31ce0001  andi        $t6, $t6, 0x1
    ctx->pc = 0x191354u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x191358: 0x3e00008  jr          $ra
    ctx->pc = 0x191358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191358u;
        // 0x19135c: 0xac8e0244  sw          $t6, 0x244($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 580), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191360u;
}
