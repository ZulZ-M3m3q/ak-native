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

// Function: sub_001B9390
// Address: 0x1b9390 - 0x1b93e0
void sub_001B9390_0x1b9390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9390_0x1b9390");
#endif

    switch (ctx->pc) {
        case 0x1b93b0u: goto label_1b93b0;
        case 0x1b93bcu: goto label_1b93bc;
        default: break;
    }

    ctx->pc = 0x1b9390u;

    // 0x1b9390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9394: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1b9394u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b9398: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b9398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b939c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b939cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b93a0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b93a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b93a4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1b93a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1b93a8: 0xc06e4f8  jal         func_1B93E0
    ctx->pc = 0x1B93A8u;
    SET_GPR_U32(ctx, 31, 0x1B93B0u);
    ctx->pc = 0x1B93ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B93A8u;
    // 0x1b93ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B93E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B93E0u, 0x1B93A8u, 0x1B93B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B93B0u;
label_1b93b0:
    // 0x1b93b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b93b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b93b4: 0xc06e500  jal         func_1B9400
    ctx->pc = 0x1B93B4u;
    SET_GPR_U32(ctx, 31, 0x1B93BCu);
    ctx->pc = 0x1B93B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B93B4u;
    // 0x1b93b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9400u, 0x1B93B4u, 0x1B93BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B93BCu;
label_1b93bc:
    // 0x1b93bc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b93bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b93c0: 0x240effbf  addiu       $t6, $zero, -0x41
    ctx->pc = 0x1b93c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x1b93c4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b93c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b93c8: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1b93c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1b93cc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b93ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b93d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b93d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b93d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B93D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B93D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B93D4u;
        // 0x1b93d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B93D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B93DCu;
    // 0x1b93dc: 0x0  nop
    ctx->pc = 0x1b93dcu;
    // NOP
    ctx->pc = 0x1b93e0u;
}
