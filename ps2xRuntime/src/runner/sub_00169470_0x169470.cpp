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

// Function: sub_00169470
// Address: 0x169470 - 0x1694b0
void sub_00169470_0x169470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169470_0x169470");
#endif

    switch (ctx->pc) {
        case 0x169490u: goto label_169490;
        default: break;
    }

    ctx->pc = 0x169470u;

    // 0x169470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x169470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x169474: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x169474u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x169478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x169478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16947c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16947cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169480: 0x2484a978  addiu       $a0, $a0, -0x5688
    ctx->pc = 0x169480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945144));
    // 0x169484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x169484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x169488: 0x805a8e2  j           func_16A388
    ctx->pc = 0x169488u;
    ctx->pc = 0x16948Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169488u;
    // 0x16948c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A388u, 0x169488u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x169490u;
label_169490:
    // 0x169490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x169490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x169494: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x169494u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x169498: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x169498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16949c: 0x2484a978  addiu       $a0, $a0, -0x5688
    ctx->pc = 0x16949cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945144));
    // 0x1694a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1694a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1694a4: 0x805a920  j           func_16A480
    ctx->pc = 0x1694A4u;
    ctx->pc = 0x1694A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1694A4u;
    // 0x1694a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A480u, 0x1694A4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1694ACu;
    // 0x1694ac: 0x0  nop
    ctx->pc = 0x1694acu;
    // NOP
    ctx->pc = 0x1694b0u;
}
