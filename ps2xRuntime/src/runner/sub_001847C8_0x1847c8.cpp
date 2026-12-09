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

// Function: sub_001847C8
// Address: 0x1847c8 - 0x184810
void sub_001847C8_0x1847c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001847C8_0x1847c8");
#endif

    switch (ctx->pc) {
        case 0x1847e8u: goto label_1847e8;
        default: break;
    }

    ctx->pc = 0x1847c8u;

    // 0x1847c8: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1847c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1847cc: 0xaf809aa8  sw          $zero, -0x6558($gp)
    ctx->pc = 0x1847ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941352), GPR_U32(ctx, 0));
    // 0x1847d0: 0xf7c3a  dsrl        $t7, $t7, 16
    ctx->pc = 0x1847d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 16);
    // 0x1847d4: 0x240e002f  addiu       $t6, $zero, 0x2F
    ctx->pc = 0x1847d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x1847d8: 0xff8f9ab0  sd          $t7, -0x6550($gp)
    ctx->pc = 0x1847d8u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294941360), GPR_U64(ctx, 15));
    // 0x1847dc: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1847dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1847e0: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x1847e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x1847e4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1847e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1847e8:
    // 0x1847e8: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x1847e8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1847ec: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1847ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1847f0: 0x0  nop
    ctx->pc = 0x1847f0u;
    // NOP
    // 0x1847f4: 0x0  nop
    ctx->pc = 0x1847f4u;
    // NOP
    // 0x1847f8: 0x0  nop
    ctx->pc = 0x1847f8u;
    // NOP
    // 0x1847fc: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1847FCu;
    {
        const bool branch_taken_0x1847fc = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x184800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1847FCu;
        // 0x184800: 0x25ef006c  addiu       $t7, $t7, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1847fc) {
            ctx->pc = 0x1847E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1847e8;
        }
    }
    ctx->pc = 0x184804u;
    // 0x184804: 0x3e00008  jr          $ra
    ctx->pc = 0x184804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18480Cu;
    // 0x18480c: 0x0  nop
    ctx->pc = 0x18480cu;
    // NOP
    ctx->pc = 0x184810u;
}
