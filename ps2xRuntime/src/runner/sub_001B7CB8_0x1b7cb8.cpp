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

// Function: sub_001B7CB8
// Address: 0x1b7cb8 - 0x1b7d00
void sub_001B7CB8_0x1b7cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7CB8_0x1b7cb8");
#endif

    switch (ctx->pc) {
        case 0x1b7cc0u: goto label_1b7cc0;
        case 0x1b7cd4u: goto label_1b7cd4;
        default: break;
    }

    ctx->pc = 0x1b7cb8u;

    // 0x1b7cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7CC0u;
label_1b7cc0:
    // 0x1b7cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b7cc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b7cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b7cc8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b7cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b7ccc: 0xc06e184  jal         func_1B8610
    ctx->pc = 0x1B7CCCu;
    SET_GPR_U32(ctx, 31, 0x1B7CD4u);
    ctx->pc = 0x1B7CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7CCCu;
    // 0x1b7cd0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8610u, 0x1B7CCCu, 0x1B7CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7CD4u;
label_1b7cd4:
    // 0x1b7cd4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b7cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b7cd8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b7cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b7cdc: 0x25ef92d0  addiu       $t7, $t7, -0x6D30
    ctx->pc = 0x1b7cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939344));
    // 0x1b7ce0: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1b7ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b7ce4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b7ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b7ce8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b7ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7cec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b7cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7cf0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b7cf0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7cf4: 0x806dace  j           func_1B6B38
    ctx->pc = 0x1B7CF4u;
    ctx->pc = 0x1B7CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7CF4u;
    // 0x1b7cf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x1B7CFCu;
    // 0x1b7cfc: 0x0  nop
    ctx->pc = 0x1b7cfcu;
    // NOP
    ctx->pc = 0x1b7d00u;
}
