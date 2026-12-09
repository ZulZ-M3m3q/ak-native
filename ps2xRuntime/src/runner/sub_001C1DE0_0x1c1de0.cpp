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

// Function: sub_001C1DE0
// Address: 0x1c1de0 - 0x1c1e28
void sub_001C1DE0_0x1c1de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1DE0_0x1c1de0");
#endif

    switch (ctx->pc) {
        case 0x1c1df8u: goto label_1c1df8;
        default: break;
    }

    ctx->pc = 0x1c1de0u;

    // 0x1c1de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c1de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c1de4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c1de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c1de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c1de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1dec: 0x8070724  j           func_1C1C90
    ctx->pc = 0x1C1DECu;
    ctx->pc = 0x1C1DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1DECu;
    // 0x1c1df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1C90u, 0x1C1DECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C1DF4u;
    // 0x1c1df4: 0x0  nop
    ctx->pc = 0x1c1df4u;
    // NOP
label_1c1df8:
    // 0x1c1df8: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1c1df8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1c1dfc: 0x8c8d0018  lw          $t5, 0x18($a0)
    ctx->pc = 0x1c1dfcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1c1e00: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1c1e00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1c1e04: 0x25cee3d0  addiu       $t6, $t6, -0x1C30
    ctx->pc = 0x1c1e04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294960080));
    // 0x1c1e08: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1c1e08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1c1e0c: 0xada00014  sw          $zero, 0x14($t5)
    ctx->pc = 0x1c1e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 0));
    // 0x1c1e10: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1c1e10u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c1e14: 0xada00010  sw          $zero, 0x10($t5)
    ctx->pc = 0x1c1e14u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 0));
    // 0x1c1e18: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1c1e18u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1c1e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E1Cu;
        // 0x1c1e20: 0xadae0000  sw          $t6, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1E24u;
    // 0x1c1e24: 0x0  nop
    ctx->pc = 0x1c1e24u;
    // NOP
    ctx->pc = 0x1c1e28u;
}
