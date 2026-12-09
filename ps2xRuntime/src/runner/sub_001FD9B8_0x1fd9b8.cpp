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

// Function: sub_001FD9B8
// Address: 0x1fd9b8 - 0x1fda18
void sub_001FD9B8_0x1fd9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD9B8_0x1fd9b8");
#endif

    ctx->pc = 0x1fd9b8u;

    // 0x1fd9b8: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x1fd9b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
    // 0x1fd9bc: 0xac870054  sw          $a3, 0x54($a0)
    ctx->pc = 0x1fd9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 7));
    // 0x1fd9c0: 0x3c0e0020  lui         $t6, 0x20
    ctx->pc = 0x1fd9c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32 << 16));
    // 0x1fd9c4: 0xa485000c  sh          $a1, 0xC($a0)
    ctx->pc = 0x1fd9c4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x1fd9c8: 0x25ef11d0  addiu       $t7, $t7, 0x11D0
    ctx->pc = 0x1fd9c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4560));
    // 0x1fd9cc: 0xa486000e  sh          $a2, 0xE($a0)
    ctx->pc = 0x1fd9ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 6));
    // 0x1fd9d0: 0x25ce1230  addiu       $t6, $t6, 0x1230
    ctx->pc = 0x1fd9d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4656));
    // 0x1fd9d4: 0xac8f0020  sw          $t7, 0x20($a0)
    ctx->pc = 0x1fd9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 15));
    // 0x1fd9d8: 0xac8e0024  sw          $t6, 0x24($a0)
    ctx->pc = 0x1fd9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 14));
    // 0x1fd9dc: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x1fd9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
    // 0x1fd9e0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1fd9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1fd9e4: 0x3c0e0020  lui         $t6, 0x20
    ctx->pc = 0x1fd9e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32 << 16));
    // 0x1fd9e8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1fd9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1fd9ec: 0x25ef12b0  addiu       $t7, $t7, 0x12B0
    ctx->pc = 0x1fd9ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4784));
    // 0x1fd9f0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1fd9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1fd9f4: 0x25ce1318  addiu       $t6, $t6, 0x1318
    ctx->pc = 0x1fd9f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4888));
    // 0x1fd9f8: 0xac8f0028  sw          $t7, 0x28($a0)
    ctx->pc = 0x1fd9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 15));
    // 0x1fd9fc: 0xac8e002c  sw          $t6, 0x2C($a0)
    ctx->pc = 0x1fd9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 14));
    // 0x1fda00: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1fda00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1fda04: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1fda04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1fda08: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x1fda08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x1fda0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA0Cu;
        // 0x1fda10: 0xac84001c  sw          $a0, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDA14u;
    // 0x1fda14: 0x0  nop
    ctx->pc = 0x1fda14u;
    // NOP
    ctx->pc = 0x1fda18u;
}
