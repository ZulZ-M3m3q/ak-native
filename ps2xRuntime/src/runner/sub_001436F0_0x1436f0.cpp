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

// Function: sub_001436F0
// Address: 0x1436f0 - 0x143720
void sub_001436F0_0x1436f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001436F0_0x1436f0");
#endif

    switch (ctx->pc) {
        case 0x143704u: goto label_143704;
        case 0x14370cu: goto label_14370c;
        default: break;
    }

    ctx->pc = 0x1436f0u;

    // 0x1436f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1436f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1436f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1436f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1436f8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1436f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1436fc: 0xc063ede  jal         func_18FB78
    ctx->pc = 0x1436FCu;
    SET_GPR_U32(ctx, 31, 0x143704u);
    ctx->pc = 0x143700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1436FCu;
    // 0x143700: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x1436FCu, 0x143704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143704u;
label_143704:
    // 0x143704: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x143704u;
    SET_GPR_U32(ctx, 31, 0x14370Cu);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x143704u, 0x14370Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14370Cu;
label_14370c:
    // 0x14370c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14370cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143710: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x143710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x143714: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x143714u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143718: 0x8050d3e  j           func_1434F8
    ctx->pc = 0x143718u;
    ctx->pc = 0x14371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143718u;
    // 0x14371c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1434F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1434F8u, 0x143718u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x143720u;
}
