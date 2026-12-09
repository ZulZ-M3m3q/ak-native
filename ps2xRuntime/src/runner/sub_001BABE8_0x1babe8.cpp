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

// Function: sub_001BABE8
// Address: 0x1babe8 - 0x1bac08
void sub_001BABE8_0x1babe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BABE8_0x1babe8");
#endif

    ctx->pc = 0x1babe8u;

    // 0x1babe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1babe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1babec: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1babecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1babf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1babf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1babf4: 0x24a5ac08  addiu       $a1, $a1, -0x53F8
    ctx->pc = 0x1babf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945800));
    // 0x1babf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1babf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1babfc: 0x806eacc  j           func_1BAB30
    ctx->pc = 0x1BABFCu;
    ctx->pc = 0x1BAC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BABFCu;
    // 0x1bac00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAB30u, 0x1BABFCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BAC04u;
    // 0x1bac04: 0x0  nop
    ctx->pc = 0x1bac04u;
    // NOP
    ctx->pc = 0x1bac08u;
}
