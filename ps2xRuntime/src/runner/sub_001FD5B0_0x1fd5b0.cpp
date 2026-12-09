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

// Function: sub_001FD5B0
// Address: 0x1fd5b0 - 0x1fd5e0
void sub_001FD5B0_0x1fd5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD5B0_0x1fd5b0");
#endif

    switch (ctx->pc) {
        case 0x1fd5d8u: goto label_1fd5d8;
        default: break;
    }

    ctx->pc = 0x1fd5b0u;

    // 0x1fd5b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fd5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fd5b4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1fd5b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1fd5b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fd5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fd5bc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1fd5bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd5c0: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x1fd5c0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x344058u));
    // 0x1fd5c4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x1fd5c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd5c8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1fd5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1fd5cc: 0x8dc4000c  lw          $a0, 0xC($t6)
    ctx->pc = 0x1fd5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x1fd5d0: 0xc07f708  jal         func_1FDC20
    ctx->pc = 0x1FD5D0u;
    SET_GPR_U32(ctx, 31, 0x1FD5D8u);
    ctx->pc = 0x1FD5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD5D0u;
    // 0x1fd5d4: 0x24a54e68  addiu       $a1, $a1, 0x4E68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDC20u, 0x1FD5D0u, 0x1FD5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD5D8u;
label_1fd5d8:
    // 0x1fd5d8: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1FD5D8u;
    SET_GPR_U32(ctx, 31, 0x1FD5E0u);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1FD5D8u, 0x1FD5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD5E0u;
}
