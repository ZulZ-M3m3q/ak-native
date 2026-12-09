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

// Function: sub_0026B5D0
// Address: 0x26b5d0 - 0x26b608
void sub_0026B5D0_0x26b5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026B5D0_0x26b5d0");
#endif

    switch (ctx->pc) {
        case 0x26b5ecu: goto label_26b5ec;
        default: break;
    }

    ctx->pc = 0x26b5d0u;

    // 0x26b5d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26b5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26b5d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26b5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26b5d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x26b5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x26b5dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26b5dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b5e0: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x26b5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x26b5e4: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x26B5E4u;
    SET_GPR_U32(ctx, 31, 0x26B5ECu);
    ctx->pc = 0x26B5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B5E4u;
    // 0x26b5e8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x26B5E4u, 0x26B5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B5ECu;
label_26b5ec:
    // 0x26b5ec: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x26b5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x26b5f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b5f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x26b5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26b5f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26b5f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b5fc: 0x809827e  j           func_2609F8
    ctx->pc = 0x26B5FCu;
    ctx->pc = 0x26B600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B5FCu;
    // 0x26b600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2609F8u;
    sub_002609F8_0x2609f8(rdram, ctx, runtime); return;
    ctx->pc = 0x26B604u;
    // 0x26b604: 0x0  nop
    ctx->pc = 0x26b604u;
    // NOP
    ctx->pc = 0x26b608u;
}
