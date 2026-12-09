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

// Function: sub_0024D688
// Address: 0x24d688 - 0x24d6c0
void sub_0024D688_0x24d688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D688_0x24d688");
#endif

    switch (ctx->pc) {
        case 0x24d6b0u: goto label_24d6b0;
        default: break;
    }

    ctx->pc = 0x24d688u;

    // 0x24d688: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24d688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24d68c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x24d68cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x24d690: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24d690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24d694: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x24d694u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
    // 0x24d698: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x24d698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d69c: 0x25e5000c  addiu       $a1, $t7, 0xC
    ctx->pc = 0x24d69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x24d6a0: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x24d6a0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x463768u));
    // 0x24d6a4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x24d6a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x24d6a8: 0xc093590  jal         func_24D640
    ctx->pc = 0x24D6A8u;
    SET_GPR_U32(ctx, 31, 0x24D6B0u);
    ctx->pc = 0x24D6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D6A8u;
    // 0x24d6ac: 0xadee0008  sw          $t6, 0x8($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24D6A8u, 0x24D6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D6B0u;
label_24d6b0:
    // 0x24d6b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24d6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x24D6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D6B4u;
        // 0x24d6b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D6BCu;
    // 0x24d6bc: 0x0  nop
    ctx->pc = 0x24d6bcu;
    // NOP
    ctx->pc = 0x24d6c0u;
}
