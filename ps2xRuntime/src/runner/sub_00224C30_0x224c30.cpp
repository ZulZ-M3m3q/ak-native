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

// Function: sub_00224C30
// Address: 0x224c30 - 0x224c68
void sub_00224C30_0x224c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224C30_0x224c30");
#endif

    switch (ctx->pc) {
        case 0x224c50u: goto label_224c50;
        default: break;
    }

    ctx->pc = 0x224c30u;

    // 0x224c30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224c34: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x224c34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x224c38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x224c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x224c3c: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x224c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x224c40: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x224c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x224c44: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x224c44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x224c48: 0xc04e21e  jal         func_138878
    ctx->pc = 0x224C48u;
    SET_GPR_U32(ctx, 31, 0x224C50u);
    ctx->pc = 0x224C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224C48u;
    // 0x224c4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x224C48u, 0x224C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224C50u;
label_224c50:
    // 0x224c50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x224c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224c54: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x224c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x224c58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x224c58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224c5c: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x224C5Cu;
    ctx->pc = 0x224C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224C5Cu;
    // 0x224c60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x224C64u;
    // 0x224c64: 0x0  nop
    ctx->pc = 0x224c64u;
    // NOP
    ctx->pc = 0x224c68u;
}
