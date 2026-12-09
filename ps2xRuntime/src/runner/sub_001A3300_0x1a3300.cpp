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

// Function: sub_001A3300
// Address: 0x1a3300 - 0x1a3350
void sub_001A3300_0x1a3300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3300_0x1a3300");
#endif

    switch (ctx->pc) {
        case 0x1a3328u: goto label_1a3328;
        default: break;
    }

    ctx->pc = 0x1a3300u;

    // 0x1a3300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a3304: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1a3304u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a330c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a330cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3310: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1a3310u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1a3314: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1a3314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a331c: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x1a331cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x1a3320: 0x8064350  j           func_190D40
    ctx->pc = 0x1A3320u;
    ctx->pc = 0x1A3324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3320u;
    // 0x1a3324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190D40u, 0x1A3320u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A3328u;
label_1a3328:
    // 0x1a3328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a332c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1a332cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3330: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a3334: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a3334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3338: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1a3338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1a333c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1a333cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3344: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x1a3344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x1a3348: 0x8064356  j           func_190D58
    ctx->pc = 0x1A3348u;
    ctx->pc = 0x1A334Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3348u;
    // 0x1a334c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190D58u, 0x1A3348u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A3350u;
}
