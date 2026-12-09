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

// Function: sub_0012EF50
// Address: 0x12ef50 - 0x12ef98
void sub_0012EF50_0x12ef50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EF50_0x12ef50");
#endif

    switch (ctx->pc) {
        case 0x12ef78u: goto label_12ef78;
        default: break;
    }

    ctx->pc = 0x12ef50u;

    // 0x12ef50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12ef50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12ef54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12ef54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12ef58: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12ef58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12ef5c: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x12ef5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x12ef60: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12ef60u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1D0u));
    // 0x12ef64: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x12EF64u;
    {
        const bool branch_taken_0x12ef64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ef64) {
            ctx->pc = 0x12EF68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12EF64u;
            // 0x12ef68: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12EF8Cu;
            goto label_12ef8c;
        }
    }
    ctx->pc = 0x12EF6Cu;
    // 0x12ef6c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12ef6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12ef70: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12EF70u;
    SET_GPR_U32(ctx, 31, 0x12EF78u);
    ctx->pc = 0x12EF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EF70u;
    // 0x12ef74: 0x2484bdc8  addiu       $a0, $a0, -0x4238 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12EF70u, 0x12EF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EF78u;
label_12ef78:
    // 0x12ef78: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12ef78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12ef7c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x12ef7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ef80: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x12ef80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12ef84: 0xa1ae000c  sb          $t6, 0xC($t5)
    ctx->pc = 0x12ef84u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 12), (uint8_t)GPR_U32(ctx, 14));
    // 0x12ef88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12ef88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12ef8c:
    // 0x12ef8c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12ef8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12ef90: 0x3e00008  jr          $ra
    ctx->pc = 0x12EF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EF90u;
        // 0x12ef94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EF98u;
}
