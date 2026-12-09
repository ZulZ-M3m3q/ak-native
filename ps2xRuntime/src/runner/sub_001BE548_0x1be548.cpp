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

// Function: sub_001BE548
// Address: 0x1be548 - 0x1be590
void sub_001BE548_0x1be548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE548_0x1be548");
#endif

    ctx->pc = 0x1be548u;

    // 0x1be548: 0x240f0040  addiu       $t7, $zero, 0x40
    ctx->pc = 0x1be548u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1be54c: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x1be54cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1be550: 0xac8f002c  sw          $t7, 0x2C($a0)
    ctx->pc = 0x1be550u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 15));
    // 0x1be554: 0x240e00ff  addiu       $t6, $zero, 0xFF
    ctx->pc = 0x1be554u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1be558: 0x240d0010  addiu       $t5, $zero, 0x10
    ctx->pc = 0x1be558u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1be55c: 0xac8e0018  sw          $t6, 0x18($a0)
    ctx->pc = 0x1be55cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 14));
    // 0x1be560: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x1be560u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1be564: 0xa48d000a  sh          $t5, 0xA($a0)
    ctx->pc = 0x1be564u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 13));
    // 0x1be568: 0xac8f001c  sw          $t7, 0x1C($a0)
    ctx->pc = 0x1be568u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 15));
    // 0x1be56c: 0xa4800002  sh          $zero, 0x2($a0)
    ctx->pc = 0x1be56cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x1be570: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1be570u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1be574: 0xa48d0008  sh          $t5, 0x8($a0)
    ctx->pc = 0x1be574u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 13));
    // 0x1be578: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x1be578u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x1be57c: 0xac8e0014  sw          $t6, 0x14($a0)
    ctx->pc = 0x1be57cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 14));
    // 0x1be580: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1be580u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x1be584: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x1be584u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x1be588: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE588u;
        // 0x1be58c: 0xac800028  sw          $zero, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE590u;
}
