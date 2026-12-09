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

// Function: sub_0024A6E8
// Address: 0x24a6e8 - 0x24a728
void sub_0024A6E8_0x24a6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A6E8_0x24a6e8");
#endif

    switch (ctx->pc) {
        case 0x24a70cu: goto label_24a70c;
        default: break;
    }

    ctx->pc = 0x24a6e8u;

    // 0x24a6e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24a6ec: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a6f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24a6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24a6f4: 0x25ef8828  addiu       $t7, $t7, -0x77D8
    ctx->pc = 0x24a6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936616));
    // 0x24a6f8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24a6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24a6fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24a6fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a700: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a704: 0xc0929b6  jal         func_24A6D8
    ctx->pc = 0x24A704u;
    SET_GPR_U32(ctx, 31, 0x24A70Cu);
    ctx->pc = 0x24A708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A704u;
    // 0x24a708: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A6D8u, 0x24A704u, 0x24A70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A70Cu;
label_24a70c:
    // 0x24a70c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a70cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a710: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24a710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24a714: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x24a714u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x24a718: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a718u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a71c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24a71cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a720: 0x3e00008  jr          $ra
    ctx->pc = 0x24A720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A720u;
        // 0x24a724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A728u;
}
