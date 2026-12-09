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

// Function: sub_0021AAB0
// Address: 0x21aab0 - 0x21aae8
void sub_0021AAB0_0x21aab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021AAB0_0x21aab0");
#endif

    switch (ctx->pc) {
        case 0x21aac0u: goto label_21aac0;
        case 0x21aac8u: goto label_21aac8;
        case 0x21aad0u: goto label_21aad0;
        default: break;
    }

    ctx->pc = 0x21aab0u;

    // 0x21aab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21aab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21aab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21aab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21aab8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x21AAB8u;
    SET_GPR_U32(ctx, 31, 0x21AAC0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x21AAB8u, 0x21AAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AAC0u;
label_21aac0:
    // 0x21aac0: 0xc040e86  jal         func_103A18
    ctx->pc = 0x21AAC0u;
    SET_GPR_U32(ctx, 31, 0x21AAC8u);
    ctx->pc = 0x21AAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AAC0u;
    // 0x21aac4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103A18u, 0x21AAC0u, 0x21AAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AAC8u;
label_21aac8:
    // 0x21aac8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x21AAC8u;
    SET_GPR_U32(ctx, 31, 0x21AAD0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x21AAC8u, 0x21AAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AAD0u;
label_21aad0:
    // 0x21aad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21aad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21aad4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21aad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aad8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21aad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21aadc: 0x8041390  j           func_104E40
    ctx->pc = 0x21AADCu;
    ctx->pc = 0x21AAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AADCu;
    // 0x21aae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104E40u;
    sub_00104E40_0x104e40(rdram, ctx, runtime); return;
    ctx->pc = 0x21AAE4u;
    // 0x21aae4: 0x0  nop
    ctx->pc = 0x21aae4u;
    // NOP
    ctx->pc = 0x21aae8u;
}
