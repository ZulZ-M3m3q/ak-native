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

// Function: sub_001EA0E8
// Address: 0x1ea0e8 - 0x1ea120
void sub_001EA0E8_0x1ea0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA0E8_0x1ea0e8");
#endif

    switch (ctx->pc) {
        case 0x1ea0f8u: goto label_1ea0f8;
        case 0x1ea11cu: goto label_1ea11c;
        default: break;
    }

    ctx->pc = 0x1ea0e8u;

    // 0x1ea0e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ea0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ea0ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ea0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ea0f0: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EA0F0u;
    SET_GPR_U32(ctx, 31, 0x1EA0F8u);
    ctx->pc = 0x1EA0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA0F0u;
    // 0x1ea0f4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EA0F0u, 0x1EA0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA0F8u;
label_1ea0f8:
    // 0x1ea0f8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ea0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ea0fc: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x1ea0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x1ea100: 0x25ef99a0  addiu       $t7, $t7, -0x6660
    ctx->pc = 0x1ea100u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941088));
    // 0x1ea104: 0x3c06001f  lui         $a2, 0x1F
    ctx->pc = 0x1ea104u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
    // 0x1ea108: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1ea108u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1ea10c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ea10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea110: 0x24a59868  addiu       $a1, $a1, -0x6798
    ctx->pc = 0x1ea110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940776));
    // 0x1ea114: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EA114u;
    SET_GPR_U32(ctx, 31, 0x1EA11Cu);
    ctx->pc = 0x1EA118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA114u;
    // 0x1ea118: 0x24c6bbc8  addiu       $a2, $a2, -0x4438 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EA114u, 0x1EA11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA11Cu;
label_1ea11c:
    // 0x1ea11c: 0x0  nop
    ctx->pc = 0x1ea11cu;
    // NOP
    ctx->pc = 0x1ea120u;
}
