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

// Function: sub_0024A398
// Address: 0x24a398 - 0x24a3e8
void sub_0024A398_0x24a398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A398_0x24a398");
#endif

    switch (ctx->pc) {
        case 0x24a3c8u: goto label_24a3c8;
        default: break;
    }

    ctx->pc = 0x24a398u;

    // 0x24a398: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24a39c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a39cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a3a0: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x24a3a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x24a3a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24a3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24a3a8: 0x25ef8828  addiu       $t7, $t7, -0x77D8
    ctx->pc = 0x24a3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936616));
    // 0x24a3ac: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24a3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24a3b0: 0x25ce8ff0  addiu       $t6, $t6, -0x7010
    ctx->pc = 0x24a3b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938608));
    // 0x24a3b4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24a3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24a3b8: 0xac8e0050  sw          $t6, 0x50($a0)
    ctx->pc = 0x24a3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 14));
    // 0x24a3bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24a3bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a3c0: 0xc0929b2  jal         func_24A6C8
    ctx->pc = 0x24A3C0u;
    SET_GPR_U32(ctx, 31, 0x24A3C8u);
    ctx->pc = 0x24A3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A3C0u;
    // 0x24a3c4: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A6C8u, 0x24A3C0u, 0x24A3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A3C8u;
label_24a3c8:
    // 0x24a3c8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24a3c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24a3cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24a3ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24a3d0: 0x25ef8668  addiu       $t7, $t7, -0x7998
    ctx->pc = 0x24a3d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936168));
    // 0x24a3d4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24a3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24a3d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24a3d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x24A3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A3DCu;
        // 0x24a3e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A3E4u;
    // 0x24a3e4: 0x0  nop
    ctx->pc = 0x24a3e4u;
    // NOP
    ctx->pc = 0x24a3e8u;
}
