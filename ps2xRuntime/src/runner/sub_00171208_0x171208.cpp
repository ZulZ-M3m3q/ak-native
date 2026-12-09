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

// Function: sub_00171208
// Address: 0x171208 - 0x171240
void sub_00171208_0x171208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171208_0x171208");
#endif

    switch (ctx->pc) {
        case 0x171220u: goto label_171220;
        default: break;
    }

    ctx->pc = 0x171208u;

    // 0x171208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17120c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17120cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x171210: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x171210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x171214: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x171214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171218: 0xc05c14c  jal         func_170530
    ctx->pc = 0x171218u;
    SET_GPR_U32(ctx, 31, 0x171220u);
    ctx->pc = 0x17121Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171218u;
    // 0x17121c: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x171218u, 0x171220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171220u;
label_171220:
    // 0x171220: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x171220u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x171224: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x171228: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x171228u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x17122c: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x17122cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
    // 0x171230: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171230u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171234: 0x3e00008  jr          $ra
    ctx->pc = 0x171234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171234u;
        // 0x171238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17123Cu;
    // 0x17123c: 0x0  nop
    ctx->pc = 0x17123cu;
    // NOP
    ctx->pc = 0x171240u;
}
