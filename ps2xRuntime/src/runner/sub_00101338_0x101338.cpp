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

// Function: sub_00101338
// Address: 0x101338 - 0x101390
void sub_00101338_0x101338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101338_0x101338");
#endif

    switch (ctx->pc) {
        case 0x101354u: goto label_101354;
        case 0x101374u: goto label_101374;
        default: break;
    }

    ctx->pc = 0x101338u;

    // 0x101338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x101338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10133c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10133cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x101340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x101340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x101344: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x101344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101348: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x101348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10134c: 0xc084cfa  jal         func_2133E8
    ctx->pc = 0x10134Cu;
    SET_GPR_U32(ctx, 31, 0x101354u);
    ctx->pc = 0x101350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10134Cu;
    // 0x101350: 0x248434b0  addiu       $a0, $a0, 0x34B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2133E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2133E8u, 0x10134Cu, 0x101354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101354u;
label_101354:
    // 0x101354: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x101354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x101358: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x101358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10135c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10135cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101360: 0x248434c0  addiu       $a0, $a0, 0x34C0
    ctx->pc = 0x101360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13504));
    // 0x101364: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x101364u;
    {
        const bool branch_taken_0x101364 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x101368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101364u;
        // 0x101368: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101364) {
            ctx->pc = 0x10137Cu;
            goto label_10137c;
        }
    }
    ctx->pc = 0x10136Cu;
    // 0x10136c: 0xc084cfa  jal         func_2133E8
    ctx->pc = 0x10136Cu;
    SET_GPR_U32(ctx, 31, 0x101374u);
    ctx->pc = 0x2133E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2133E8u, 0x10136Cu, 0x101374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101374u;
label_101374:
    // 0x101374: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x101374u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x101378: 0x2c4f0001  sltiu       $t7, $v0, 0x1
    ctx->pc = 0x101378u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_10137c:
    // 0x10137c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10137cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x101380: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x101380u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101384: 0x3e00008  jr          $ra
    ctx->pc = 0x101384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101384u;
        // 0x101388: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10138Cu;
    // 0x10138c: 0x0  nop
    ctx->pc = 0x10138cu;
    // NOP
    ctx->pc = 0x101390u;
}
