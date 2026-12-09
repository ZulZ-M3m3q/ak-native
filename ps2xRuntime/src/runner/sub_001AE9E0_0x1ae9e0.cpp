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

// Function: sub_001AE9E0
// Address: 0x1ae9e0 - 0x1aea30
void sub_001AE9E0_0x1ae9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AE9E0_0x1ae9e0");
#endif

    switch (ctx->pc) {
        case 0x1aea1cu: goto label_1aea1c;
        default: break;
    }

    ctx->pc = 0x1ae9e0u;

    // 0x1ae9e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ae9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ae9e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ae9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ae9e8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ae9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ae9ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ae9ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae9f0: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x1ae9f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1ae9f4: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1ae9f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ae9f8: 0x2dce0001  sltiu       $t6, $t6, 0x1
    ctx->pc = 0x1ae9f8u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1ae9fc: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x1ae9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x1aea00: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x1aea00u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1aea04: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1aea04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1aea08: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x1aea08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1aea0c: 0x1cd6821  addu        $t5, $t6, $t5
    ctx->pc = 0x1aea0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1aea10: 0xac8e0014  sw          $t6, 0x14($a0)
    ctx->pc = 0x1aea10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 14));
    // 0x1aea14: 0xc06baee  jal         func_1AEBB8
    ctx->pc = 0x1AEA14u;
    SET_GPR_U32(ctx, 31, 0x1AEA1Cu);
    ctx->pc = 0x1AEA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEA14u;
    // 0x1aea18: 0xac8d0018  sw          $t5, 0x18($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEBB8u, 0x1AEA14u, 0x1AEA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEA1Cu;
label_1aea1c:
    // 0x1aea1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aea1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea20: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1aea20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1aea24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1aea24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aea28: 0x806bb66  j           func_1AED98
    ctx->pc = 0x1AEA28u;
    ctx->pc = 0x1AEA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEA28u;
    // 0x1aea2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AED98u;
    sub_001AED98_0x1aed98(rdram, ctx, runtime); return;
    ctx->pc = 0x1AEA30u;
}
