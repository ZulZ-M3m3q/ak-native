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

// Function: sub_0013D680
// Address: 0x13d680 - 0x13d6b0
void sub_0013D680_0x13d680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D680_0x13d680");
#endif

    ctx->pc = 0x13d680u;

    // 0x13d680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13d680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13d684: 0x30adffff  andi        $t5, $a1, 0xFFFF
    ctx->pc = 0x13d684u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x13d688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13d688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13d68c: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x13d68cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x13d690: 0x1af6818  mult        $t5, $t5, $t7
    ctx->pc = 0x13d690u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x13d694: 0x8c8e003c  lw          $t6, 0x3C($a0)
    ctx->pc = 0x13d694u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13d698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13d698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d69c: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x13d69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x13d6a0: 0x8d2021  addu        $a0, $a0, $t5
    ctx->pc = 0x13d6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x13d6a4: 0x804f108  j           func_13C420
    ctx->pc = 0x13D6A4u;
    ctx->pc = 0x13D6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D6A4u;
    // 0x13d6a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C420u, 0x13D6A4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13D6ACu;
    // 0x13d6ac: 0x0  nop
    ctx->pc = 0x13d6acu;
    // NOP
    ctx->pc = 0x13d6b0u;
}
