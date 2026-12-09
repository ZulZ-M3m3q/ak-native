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

// Function: sub_001DFE68
// Address: 0x1dfe68 - 0x1dfeb0
void sub_001DFE68_0x1dfe68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFE68_0x1dfe68");
#endif

    switch (ctx->pc) {
        case 0x1dfe8cu: goto label_1dfe8c;
        case 0x1dfe98u: goto label_1dfe98;
        default: break;
    }

    ctx->pc = 0x1dfe68u;

    // 0x1dfe68: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1dfe68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1dfe6c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1dfe6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfe70: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x1dfe70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x1dfe74: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1dfe74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfe78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dfe78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfe7c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1dfe7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1dfe80: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x1dfe80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x1dfe84: 0xc083386  jal         func_20CE18
    ctx->pc = 0x1DFE84u;
    SET_GPR_U32(ctx, 31, 0x1DFE8Cu);
    ctx->pc = 0x1DFE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFE84u;
    // 0x1dfe88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CE18u, 0x1DFE84u, 0x1DFE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFE8Cu;
label_1dfe8c:
    // 0x1dfe8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dfe8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfe90: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1DFE90u;
    SET_GPR_U32(ctx, 31, 0x1DFE98u);
    ctx->pc = 0x1DFE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFE90u;
    // 0x1dfe94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1DFE90u, 0x1DFE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFE98u;
label_1dfe98:
    // 0x1dfe98: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x1dfe98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1dfe9c: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x1dfe9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1dfea0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFEA0u;
        // 0x1dfea4: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFEA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFEA8u;
    // 0x1dfea8: 0x0  nop
    ctx->pc = 0x1dfea8u;
    // NOP
    // 0x1dfeac: 0x0  nop
    ctx->pc = 0x1dfeacu;
    // NOP
    ctx->pc = 0x1dfeb0u;
}
