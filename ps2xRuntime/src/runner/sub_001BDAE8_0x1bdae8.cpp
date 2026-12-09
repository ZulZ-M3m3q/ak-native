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

// Function: sub_001BDAE8
// Address: 0x1bdae8 - 0x1bdb20
void sub_001BDAE8_0x1bdae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDAE8_0x1bdae8");
#endif

    ctx->pc = 0x1bdae8u;

    // 0x1bdae8: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1bdae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bdaec: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x1bdaecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1bdaf0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1bdaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1bdaf4: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bdaf4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bdaf8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1bdaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1bdafc: 0x240efff7  addiu       $t6, $zero, -0x9
    ctx->pc = 0x1bdafcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1bdb00: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bdb00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bdb04: 0x240effef  addiu       $t6, $zero, -0x11
    ctx->pc = 0x1bdb04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1bdb08: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bdb08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bdb0c: 0x240effdf  addiu       $t6, $zero, -0x21
    ctx->pc = 0x1bdb0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1bdb10: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bdb10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bdb14: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB14u;
        // 0x1bdb18: 0xac8f0008  sw          $t7, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDB1Cu;
    // 0x1bdb1c: 0x0  nop
    ctx->pc = 0x1bdb1cu;
    // NOP
    ctx->pc = 0x1bdb20u;
}
