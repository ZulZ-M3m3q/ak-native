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

// Function: sub_0016D3E0
// Address: 0x16d3e0 - 0x16d420
void sub_0016D3E0_0x16d3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D3E0_0x16d3e0");
#endif

    switch (ctx->pc) {
        case 0x16d404u: goto label_16d404;
        default: break;
    }

    ctx->pc = 0x16d3e0u;

label_16d3e0:
    // 0x16d3e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d3e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16d3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16d3e8: 0x8c8f01ac  lw          $t7, 0x1AC($a0)
    ctx->pc = 0x16d3e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 428)));
    // 0x16d3ec: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x16D3ECu;
    {
        const bool branch_taken_0x16d3ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16d3ec) {
            ctx->pc = 0x16D3F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D3ECu;
            // 0x16d3f0: 0x8c8f0028  lw          $t7, 0x28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D404u;
            goto label_16d404;
        }
    }
    ctx->pc = 0x16D3F4u;
    // 0x16d3f4: 0x8de400f4  lw          $a0, 0xF4($t7)
    ctx->pc = 0x16d3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 244)));
    // 0x16d3f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d3f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d3fc: 0x805b4f8  j           func_16D3E0
    ctx->pc = 0x16D3FCu;
    ctx->pc = 0x16D400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D3FCu;
    // 0x16d400: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D3E0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_16d3e0;
    ctx->pc = 0x16D404u;
label_16d404:
    // 0x16d404: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x16d404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x16d408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d40c: 0x4f1023  subu        $v0, $v0, $t7
    ctx->pc = 0x16d40cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x16d410: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x16d410u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x16d414: 0x3e00008  jr          $ra
    ctx->pc = 0x16D414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D414u;
        // 0x16d418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D41Cu;
    // 0x16d41c: 0x0  nop
    ctx->pc = 0x16d41cu;
    // NOP
    ctx->pc = 0x16d420u;
}
