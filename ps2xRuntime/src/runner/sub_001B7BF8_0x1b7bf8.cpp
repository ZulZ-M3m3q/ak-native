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

// Function: sub_001B7BF8
// Address: 0x1b7bf8 - 0x1b7c38
void sub_001B7BF8_0x1b7bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7BF8_0x1b7bf8");
#endif

    switch (ctx->pc) {
        case 0x1b7c0cu: goto label_1b7c0c;
        default: break;
    }

    ctx->pc = 0x1b7bf8u;

    // 0x1b7bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b7bfc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b7bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b7c00: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b7c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b7c04: 0xc064e3e  jal         func_1938F8
    ctx->pc = 0x1B7C04u;
    SET_GPR_U32(ctx, 31, 0x1B7C0Cu);
    ctx->pc = 0x1B7C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7C04u;
    // 0x1b7c08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1938F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1938F8u, 0x1B7C04u, 0x1B7C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7C0Cu;
label_1b7c0c:
    // 0x1b7c0c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b7c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b7c10: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b7c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b7c14: 0x25ef9280  addiu       $t7, $t7, -0x6D80
    ctx->pc = 0x1b7c14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939264));
    // 0x1b7c18: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1b7c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b7c1c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b7c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b7c20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b7c20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7c24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b7c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7c28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b7c28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7c2c: 0x806dace  j           func_1B6B38
    ctx->pc = 0x1B7C2Cu;
    ctx->pc = 0x1B7C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7C2Cu;
    // 0x1b7c30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x1B7C34u;
    // 0x1b7c34: 0x0  nop
    ctx->pc = 0x1b7c34u;
    // NOP
    ctx->pc = 0x1b7c38u;
}
