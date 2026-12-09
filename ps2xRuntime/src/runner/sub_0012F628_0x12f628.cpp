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

// Function: sub_0012F628
// Address: 0x12f628 - 0x12f660
void sub_0012F628_0x12f628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F628_0x12f628");
#endif

    switch (ctx->pc) {
        case 0x12f63cu: goto label_12f63c;
        default: break;
    }

    ctx->pc = 0x12f628u;

    // 0x12f628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12f628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12f62c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12f62cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12f630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12f630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12f634: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12F634u;
    SET_GPR_U32(ctx, 31, 0x12F63Cu);
    ctx->pc = 0x12F638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F634u;
    // 0x12f638: 0x2484c088  addiu       $a0, $a0, -0x3F78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12F634u, 0x12F63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F63Cu;
label_12f63c:
    // 0x12f63c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12f63cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12f640: 0x8defa1c8  lw          $t7, -0x5E38($t7)
    ctx->pc = 0x12f640u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1C8u));
    // 0x12f644: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12F644u;
    {
        const bool branch_taken_0x12f644 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F644u;
        // 0x12f648: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f644) {
            ctx->pc = 0x12F658u;
            goto label_12f658;
        }
    }
    ctx->pc = 0x12F64Cu;
    // 0x12f64c: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12f64cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12f650: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12f650u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f654: 0xa1cf0105  sb          $t7, 0x105($t6)
    ctx->pc = 0x12f654u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 261), (uint8_t)GPR_U32(ctx, 15));
label_12f658:
    // 0x12f658: 0x3e00008  jr          $ra
    ctx->pc = 0x12F658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F658u;
        // 0x12f65c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F660u;
}
