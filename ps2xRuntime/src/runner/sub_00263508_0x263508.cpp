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

// Function: sub_00263508
// Address: 0x263508 - 0x263540
void sub_00263508_0x263508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263508_0x263508");
#endif

    switch (ctx->pc) {
        case 0x263520u: goto label_263520;
        default: break;
    }

    ctx->pc = 0x263508u;

    // 0x263508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x263508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26350c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26350cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x263510: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x263510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x263514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263518: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x263518u;
    SET_GPR_U32(ctx, 31, 0x263520u);
    ctx->pc = 0x26351Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263518u;
    // 0x26351c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x263518u, 0x263520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263520u;
label_263520:
    // 0x263520: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x263520u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x263524: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x263524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x263528: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x263528u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26352c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x26352cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x263530: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x263530u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263534: 0x3e00008  jr          $ra
    ctx->pc = 0x263534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263534u;
        // 0x263538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26353Cu;
    // 0x26353c: 0x0  nop
    ctx->pc = 0x26353cu;
    // NOP
    ctx->pc = 0x263540u;
}
