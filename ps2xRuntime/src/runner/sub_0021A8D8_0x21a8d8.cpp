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

// Function: sub_0021A8D8
// Address: 0x21a8d8 - 0x21a910
void sub_0021A8D8_0x21a8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A8D8_0x21a8d8");
#endif

    switch (ctx->pc) {
        case 0x21a8f8u: goto label_21a8f8;
        default: break;
    }

    ctx->pc = 0x21a8d8u;

    // 0x21a8d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a8dc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21a8dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21a8e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21a8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21a8e4: 0x25ef6138  addiu       $t7, $t7, 0x6138
    ctx->pc = 0x21a8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24888));
    // 0x21a8e8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x21a8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x21a8ec: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x21a8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x21a8f0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21A8F0u;
    SET_GPR_U32(ctx, 31, 0x21A8F8u);
    ctx->pc = 0x21A8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A8F0u;
    // 0x21a8f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21A8F0u, 0x21A8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A8F8u;
label_21a8f8:
    // 0x21a8f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21a8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a8fc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x21a8fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21a900: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21a900u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a904: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x21A904u;
    ctx->pc = 0x21A908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A904u;
    // 0x21a908: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x21A90Cu;
    // 0x21a90c: 0x0  nop
    ctx->pc = 0x21a90cu;
    // NOP
    ctx->pc = 0x21a910u;
}
