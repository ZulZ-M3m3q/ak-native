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

// Function: sub_001D8A18
// Address: 0x1d8a18 - 0x1d8a60
void sub_001D8A18_0x1d8a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8A18_0x1d8a18");
#endif

    switch (ctx->pc) {
        case 0x1d8a30u: goto label_1d8a30;
        default: break;
    }

    ctx->pc = 0x1d8a18u;

    // 0x1d8a18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d8a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d8a1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d8a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d8a20: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d8a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d8a24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d8a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8a28: 0xc0829b4  jal         func_20A6D0
    ctx->pc = 0x1D8A28u;
    SET_GPR_U32(ctx, 31, 0x1D8A30u);
    ctx->pc = 0x1D8A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8A28u;
    // 0x1d8a2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6D0u, 0x1D8A28u, 0x1D8A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8A30u;
label_1d8a30:
    // 0x1d8a30: 0x340f8000  ori         $t7, $zero, 0x8000
    ctx->pc = 0x1d8a30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1d8a34: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d8a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d8a38: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1d8a38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1d8a3c: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x1d8a3cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x1d8a40: 0x8ded0100  lw          $t5, 0x100($t7)
    ctx->pc = 0x1d8a40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 256)));
    // 0x1d8a44: 0x20e8021  addu        $s0, $s0, $t6
    ctx->pc = 0x1d8a44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1d8a48: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1d8a48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1d8a4c: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1d8a4cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1d8a50: 0xae0d0200  sw          $t5, 0x200($s0)
    ctx->pc = 0x1d8a50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 512), GPR_U32(ctx, 13));
    // 0x1d8a54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d8a54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d8a58: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8A58u;
        // 0x1d8a5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8A60u;
}
