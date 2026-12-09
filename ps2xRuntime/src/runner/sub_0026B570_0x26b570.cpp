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

// Function: sub_0026B570
// Address: 0x26b570 - 0x26b5a0
void sub_0026B570_0x26b570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026B570_0x26b570");
#endif

    switch (ctx->pc) {
        case 0x26b590u: goto label_26b590;
        default: break;
    }

    ctx->pc = 0x26b570u;

    // 0x26b570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26b570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26b574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26b574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26b578: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x26b578u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26b57c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26b57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b580: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26b580u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26b584: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x26b584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x26b588: 0x809ad16  j           func_26B458
    ctx->pc = 0x26B588u;
    ctx->pc = 0x26B58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B588u;
    // 0x26b58c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B458u;
    sub_0026B458_0x26b458(rdram, ctx, runtime); return;
    ctx->pc = 0x26B590u;
label_26b590:
    // 0x26b590: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x26b590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x26b594: 0x3e00008  jr          $ra
    ctx->pc = 0x26B594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B594u;
        // 0x26b598: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B59Cu;
    // 0x26b59c: 0x0  nop
    ctx->pc = 0x26b59cu;
    // NOP
    ctx->pc = 0x26b5a0u;
}
