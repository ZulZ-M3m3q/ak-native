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

// Function: sub_0020B768
// Address: 0x20b768 - 0x20b7a8
void sub_0020B768_0x20b768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020B768_0x20b768");
#endif

    ctx->pc = 0x20b768u;

    // 0x20b768: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x20b768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b76c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x20b76cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x20b770: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x20b770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x20b774: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x20b774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20b778: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x20b778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x20b77c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x20b77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x20b780: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x20b780u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x20b784: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x20b784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x20b788: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x20b788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x20b78c: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B78Cu;
    {
        const bool branch_taken_0x20b78c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x20B790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B78Cu;
        // 0x20b790: 0xaca40008  sw          $a0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b78c) {
            ctx->pc = 0x20B79Cu;
            goto label_20b79c;
        }
    }
    ctx->pc = 0x20B794u;
    // 0x20b794: 0x24a20010  addiu       $v0, $a1, 0x10
    ctx->pc = 0x20b794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x20b798: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x20b798u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
label_20b79c:
    // 0x20b79c: 0x3e00008  jr          $ra
    ctx->pc = 0x20B79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B7A4u;
    // 0x20b7a4: 0x0  nop
    ctx->pc = 0x20b7a4u;
    // NOP
    ctx->pc = 0x20b7a8u;
}
