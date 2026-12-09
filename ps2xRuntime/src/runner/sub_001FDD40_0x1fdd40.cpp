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

// Function: sub_001FDD40
// Address: 0x1fdd40 - 0x1fdd68
void sub_001FDD40_0x1fdd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDD40_0x1fdd40");
#endif

    ctx->pc = 0x1fdd40u;

    // 0x1fdd40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fdd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fdd44: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1fdd44u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdd48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fdd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fdd4c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1fdd4cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1fdd50: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1fdd50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdd54: 0x8dc44058  lw          $a0, 0x4058($t6)
    ctx->pc = 0x1fdd54u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344058u));
    // 0x1fdd58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fdd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdd5c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1fdd5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdd60: 0x807f716  j           func_1FDC58
    ctx->pc = 0x1FDD60u;
    ctx->pc = 0x1FDD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDD60u;
    // 0x1fdd64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDC58u, 0x1FDD60u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1FDD68u;
}
