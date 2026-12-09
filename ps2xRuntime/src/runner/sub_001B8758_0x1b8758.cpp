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

// Function: sub_001B8758
// Address: 0x1b8758 - 0x1b87a0
void sub_001B8758_0x1b8758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8758_0x1b8758");
#endif

    switch (ctx->pc) {
        case 0x1b8774u: goto label_1b8774;
        default: break;
    }

    ctx->pc = 0x1b8758u;

    // 0x1b8758: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b8758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b875c: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x1b875cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8760: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b8760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b8764: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b8764u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8768: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b8768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b876c: 0xc065068  jal         func_1941A0
    ctx->pc = 0x1B876Cu;
    SET_GPR_U32(ctx, 31, 0x1B8774u);
    ctx->pc = 0x1B8770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B876Cu;
    // 0x1b8770: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1941A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1941A0u, 0x1B876Cu, 0x1B8774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8774u;
label_1b8774:
    // 0x1b8774: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b8774u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b8778: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b8778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b877c: 0x25ef9358  addiu       $t7, $t7, -0x6CA8
    ctx->pc = 0x1b877cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939480));
    // 0x1b8780: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1b8780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b8784: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b8784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b8788: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b8788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b878c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b878cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b8790: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b8790u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8794: 0x806dace  j           func_1B6B38
    ctx->pc = 0x1B8794u;
    ctx->pc = 0x1B8798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8794u;
    // 0x1b8798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x1B879Cu;
    // 0x1b879c: 0x0  nop
    ctx->pc = 0x1b879cu;
    // NOP
    ctx->pc = 0x1b87a0u;
}
