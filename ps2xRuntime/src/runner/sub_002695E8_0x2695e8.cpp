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

// Function: sub_002695E8
// Address: 0x2695e8 - 0x269618
void sub_002695E8_0x2695e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002695E8_0x2695e8");
#endif

    switch (ctx->pc) {
        case 0x269608u: goto label_269608;
        default: break;
    }

    ctx->pc = 0x2695e8u;

    // 0x2695e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2695e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2695ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2695ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2695f0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2695f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2695f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2695f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2695f8: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2695f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x2695fc: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x2695fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x269600: 0x809a54e  j           func_269538
    ctx->pc = 0x269600u;
    ctx->pc = 0x269604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269600u;
    // 0x269604: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269538u;
    sub_00269538_0x269538(rdram, ctx, runtime); return;
    ctx->pc = 0x269608u;
label_269608:
    // 0x269608: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x269608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x26960c: 0x3e00008  jr          $ra
    ctx->pc = 0x26960Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26960Cu;
        // 0x269610: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26960Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269614u;
    // 0x269614: 0x0  nop
    ctx->pc = 0x269614u;
    // NOP
    ctx->pc = 0x269618u;
}
