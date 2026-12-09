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

// Function: sub_0020D570
// Address: 0x20d570 - 0x20d5b0
void sub_0020D570_0x20d570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020D570_0x20d570");
#endif

    switch (ctx->pc) {
        case 0x20d5a0u: goto label_20d5a0;
        default: break;
    }

    ctx->pc = 0x20d570u;

    // 0x20d570: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x20d570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d574: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x20d574u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d578: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x20d578u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d57c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20d57cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20d580: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x20d580u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d584: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x20d584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20d588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20d58c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x20d58cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d590: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x20d590u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d594: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x20d594u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d598: 0xc0834fe  jal         func_20D3F8
    ctx->pc = 0x20D598u;
    SET_GPR_U32(ctx, 31, 0x20D5A0u);
    ctx->pc = 0x20D59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D598u;
    // 0x20d59c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D3F8u, 0x20D598u, 0x20D5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D5A0u;
label_20d5a0:
    // 0x20d5a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20d5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20d5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x20D5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D5A4u;
        // 0x20d5a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D5ACu;
    // 0x20d5ac: 0x0  nop
    ctx->pc = 0x20d5acu;
    // NOP
    ctx->pc = 0x20d5b0u;
}
