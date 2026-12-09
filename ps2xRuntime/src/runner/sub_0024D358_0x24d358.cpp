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

// Function: sub_0024D358
// Address: 0x24d358 - 0x24d390
void sub_0024D358_0x24d358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D358_0x24d358");
#endif

    switch (ctx->pc) {
        case 0x24d378u: goto label_24d378;
        default: break;
    }

    ctx->pc = 0x24d358u;

    // 0x24d358: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x24d358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24d35c: 0x8c4ffff4  lw          $t7, -0xC($v0)
    ctx->pc = 0x24d35cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967284)));
    // 0x24d360: 0x1e57823  subu        $t7, $t7, $a1
    ctx->pc = 0x24d360u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x24d364: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x24d364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x24d368: 0xcf702b  sltu        $t6, $a2, $t7
    ctx->pc = 0x24d368u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24d36c: 0x1ee300a  movz        $a2, $t7, $t6
    ctx->pc = 0x24d36cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 15));
    // 0x24d370: 0x3e00008  jr          $ra
    ctx->pc = 0x24D370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D370u;
        // 0x24d374: 0x461021  addu        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D378u;
label_24d378:
    // 0x24d378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d37c: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x24d37cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x24d380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d388: 0x807ff43  j           func_1FFD0C
    ctx->pc = 0x24D388u;
    ctx->pc = 0x24D38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D388u;
    // 0x24d38c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    sub_001FFD0C_0x1ffd0c(rdram, ctx, runtime); return;
    ctx->pc = 0x24D390u;
}
