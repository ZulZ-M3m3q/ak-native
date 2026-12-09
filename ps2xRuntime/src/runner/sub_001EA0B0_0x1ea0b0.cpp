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

// Function: sub_001EA0B0
// Address: 0x1ea0b0 - 0x1ea0e8
void sub_001EA0B0_0x1ea0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA0B0_0x1ea0b0");
#endif

    switch (ctx->pc) {
        case 0x1ea0c0u: goto label_1ea0c0;
        case 0x1ea0e4u: goto label_1ea0e4;
        default: break;
    }

    ctx->pc = 0x1ea0b0u;

    // 0x1ea0b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ea0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ea0b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ea0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ea0b8: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EA0B8u;
    SET_GPR_U32(ctx, 31, 0x1EA0C0u);
    ctx->pc = 0x1EA0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA0B8u;
    // 0x1ea0bc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EA0B8u, 0x1EA0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA0C0u;
label_1ea0c0:
    // 0x1ea0c0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ea0c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ea0c4: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x1ea0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x1ea0c8: 0x25ef9970  addiu       $t7, $t7, -0x6690
    ctx->pc = 0x1ea0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941040));
    // 0x1ea0cc: 0x3c06001f  lui         $a2, 0x1F
    ctx->pc = 0x1ea0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
    // 0x1ea0d0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1ea0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1ea0d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ea0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea0d8: 0x24a59878  addiu       $a1, $a1, -0x6788
    ctx->pc = 0x1ea0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940792));
    // 0x1ea0dc: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EA0DCu;
    SET_GPR_U32(ctx, 31, 0x1EA0E4u);
    ctx->pc = 0x1EA0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA0DCu;
    // 0x1ea0e0: 0x24c6af58  addiu       $a2, $a2, -0x50A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EA0DCu, 0x1EA0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA0E4u;
label_1ea0e4:
    // 0x1ea0e4: 0x0  nop
    ctx->pc = 0x1ea0e4u;
    // NOP
    ctx->pc = 0x1ea0e8u;
}
