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

// Function: sub_00225068
// Address: 0x225068 - 0x2250a8
void sub_00225068_0x225068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225068_0x225068");
#endif

    switch (ctx->pc) {
        case 0x225090u: goto label_225090;
        default: break;
    }

    ctx->pc = 0x225068u;

    // 0x225068: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x225068u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x22506c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22506cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x225070: 0x25ef6290  addiu       $t7, $t7, 0x6290
    ctx->pc = 0x225070u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25232));
    // 0x225074: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x225074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x225078: 0x25ee004c  addiu       $t6, $t7, 0x4C
    ctx->pc = 0x225078u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 76));
    // 0x22507c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x22507cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x225080: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x225080u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x225084: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x225084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225088: 0xc04e21e  jal         func_138878
    ctx->pc = 0x225088u;
    SET_GPR_U32(ctx, 31, 0x225090u);
    ctx->pc = 0x22508Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225088u;
    // 0x22508c: 0xac8e0010  sw          $t6, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x225088u, 0x225090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225090u;
label_225090:
    // 0x225090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x225090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225094: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x225094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x225098: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x225098u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22509c: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x22509Cu;
    ctx->pc = 0x2250A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22509Cu;
    // 0x2250a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x2250A4u;
    // 0x2250a4: 0x0  nop
    ctx->pc = 0x2250a4u;
    // NOP
    ctx->pc = 0x2250a8u;
}
