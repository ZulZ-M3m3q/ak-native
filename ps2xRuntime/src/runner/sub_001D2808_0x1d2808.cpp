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

// Function: sub_001D2808
// Address: 0x1d2808 - 0x1d2840
void sub_001D2808_0x1d2808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2808_0x1d2808");
#endif

    switch (ctx->pc) {
        case 0x1d281cu: goto label_1d281c;
        default: break;
    }

    ctx->pc = 0x1d2808u;

    // 0x1d2808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d2808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d280c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d280cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d2810: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d2810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d2814: 0xc07491a  jal         func_1D2468
    ctx->pc = 0x1D2814u;
    SET_GPR_U32(ctx, 31, 0x1D281Cu);
    ctx->pc = 0x1D2818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2814u;
    // 0x1d2818: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2468u, 0x1D2814u, 0x1D281Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D281Cu;
label_1d281c:
    // 0x1d281c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d281cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2820: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d2820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d2824: 0x9202003f  lbu         $v0, 0x3F($s0)
    ctx->pc = 0x1d2824u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 63)));
    // 0x1d2828: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d2828u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d282c: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x1d282cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x1d2830: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1d2830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1d2834: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2834u;
        // 0x1d2838: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D283Cu;
    // 0x1d283c: 0x0  nop
    ctx->pc = 0x1d283cu;
    // NOP
    ctx->pc = 0x1d2840u;
}
