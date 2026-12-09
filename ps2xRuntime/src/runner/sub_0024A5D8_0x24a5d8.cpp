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

// Function: sub_0024A5D8
// Address: 0x24a5d8 - 0x24a628
void sub_0024A5D8_0x24a5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A5D8_0x24a5d8");
#endif

    switch (ctx->pc) {
        case 0x24a608u: goto label_24a608;
        default: break;
    }

    ctx->pc = 0x24a5d8u;

    // 0x24a5d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24a5dc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a5dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a5e0: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x24a5e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x24a5e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24a5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24a5e8: 0x25ef8828  addiu       $t7, $t7, -0x77D8
    ctx->pc = 0x24a5e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936616));
    // 0x24a5ec: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24a5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24a5f0: 0x25ce8ff0  addiu       $t6, $t6, -0x7010
    ctx->pc = 0x24a5f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938608));
    // 0x24a5f4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24a5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24a5f8: 0xac8e0050  sw          $t6, 0x50($a0)
    ctx->pc = 0x24a5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 14));
    // 0x24a5fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24a5fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a600: 0xc0929b2  jal         func_24A6C8
    ctx->pc = 0x24A600u;
    SET_GPR_U32(ctx, 31, 0x24A608u);
    ctx->pc = 0x24A604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A600u;
    // 0x24a604: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A6C8u, 0x24A600u, 0x24A608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A608u;
label_24a608:
    // 0x24a608: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a608u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a60c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24a60cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24a610: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x24a610u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x24a614: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a618: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24a618u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a61c: 0x3e00008  jr          $ra
    ctx->pc = 0x24A61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A61Cu;
        // 0x24a620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A624u;
    // 0x24a624: 0x0  nop
    ctx->pc = 0x24a624u;
    // NOP
    ctx->pc = 0x24a628u;
}
