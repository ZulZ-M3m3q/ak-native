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

// Function: sub_001A0120
// Address: 0x1a0120 - 0x1a0160
void sub_001A0120_0x1a0120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0120_0x1a0120");
#endif

    ctx->pc = 0x1a0120u;

    // 0x1a0120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0124: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x1a0124u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a012c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1a012cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0130: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x1a0130u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0134: 0xe0682d  daddu       $t5, $a3, $zero
    ctx->pc = 0x1a0134u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0138: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x1a0138u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a013c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a013cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0140: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1a0140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1a0144: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x1a0144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0148: 0x24843780  addiu       $a0, $a0, 0x3780
    ctx->pc = 0x1a0148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
    // 0x1a014c: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x1a014cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0150: 0x1a0402d  daddu       $t0, $t5, $zero
    ctx->pc = 0x1a0150u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0154: 0x80680de  j           func_1A0378
    ctx->pc = 0x1A0154u;
    ctx->pc = 0x1A0158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0154u;
    // 0x1a0158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0378u, 0x1A0154u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A015Cu;
    // 0x1a015c: 0x0  nop
    ctx->pc = 0x1a015cu;
    // NOP
    ctx->pc = 0x1a0160u;
}
