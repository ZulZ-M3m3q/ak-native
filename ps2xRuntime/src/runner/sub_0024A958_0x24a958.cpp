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

// Function: sub_0024A958
// Address: 0x24a958 - 0x24a998
void sub_0024A958_0x24a958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A958_0x24a958");
#endif

    switch (ctx->pc) {
        case 0x24a97cu: goto label_24a97c;
        default: break;
    }

    ctx->pc = 0x24a958u;

    // 0x24a958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24a95c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a95cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a960: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24a960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24a964: 0x25ef8a00  addiu       $t7, $t7, -0x7600
    ctx->pc = 0x24a964u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937088));
    // 0x24a968: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24a968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24a96c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24a96cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a970: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a974: 0xc092ae6  jal         func_24AB98
    ctx->pc = 0x24A974u;
    SET_GPR_U32(ctx, 31, 0x24A97Cu);
    ctx->pc = 0x24A978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A974u;
    // 0x24a978: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24AB98u, 0x24A974u, 0x24A97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A97Cu;
label_24a97c:
    // 0x24a97c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a97cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a980: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24a980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24a984: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x24a984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x24a988: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a98c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24a98cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a990: 0x3e00008  jr          $ra
    ctx->pc = 0x24A990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A990u;
        // 0x24a994: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A998u;
}
