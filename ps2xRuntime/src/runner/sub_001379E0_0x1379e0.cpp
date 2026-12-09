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

// Function: sub_001379E0
// Address: 0x1379e0 - 0x137a10
void sub_001379E0_0x1379e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001379E0_0x1379e0");
#endif

    switch (ctx->pc) {
        case 0x1379f4u: goto label_1379f4;
        default: break;
    }

    ctx->pc = 0x1379e0u;

    // 0x1379e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1379e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1379e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1379e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1379e8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1379e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1379ec: 0xc04deca  jal         func_137B28
    ctx->pc = 0x1379ECu;
    SET_GPR_U32(ctx, 31, 0x1379F4u);
    ctx->pc = 0x1379F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1379ECu;
    // 0x1379f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x1379ECu, 0x1379F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1379F4u;
label_1379f4:
    // 0x1379f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1379f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1379f8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1379f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1379fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1379fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137a00: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x137a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137a04: 0x804de60  j           func_137980
    ctx->pc = 0x137A04u;
    ctx->pc = 0x137A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137A04u;
    // 0x137a08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137980u, 0x137A04u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x137A0Cu;
    // 0x137a0c: 0x0  nop
    ctx->pc = 0x137a0cu;
    // NOP
    ctx->pc = 0x137a10u;
}
