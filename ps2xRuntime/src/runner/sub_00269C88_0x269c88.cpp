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

// Function: sub_00269C88
// Address: 0x269c88 - 0x269cb8
void sub_00269C88_0x269c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269C88_0x269c88");
#endif

    switch (ctx->pc) {
        case 0x269ca8u: goto label_269ca8;
        default: break;
    }

    ctx->pc = 0x269c88u;

    // 0x269c88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x269c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x269c8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x269c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x269c90: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x269c90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x269c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x269c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269c98: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x269c98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269c9c: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x269c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x269ca0: 0x809a6f6  j           func_269BD8
    ctx->pc = 0x269CA0u;
    ctx->pc = 0x269CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269CA0u;
    // 0x269ca4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269BD8u;
    sub_00269BD8_0x269bd8(rdram, ctx, runtime); return;
    ctx->pc = 0x269CA8u;
label_269ca8:
    // 0x269ca8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x269ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x269cac: 0x3e00008  jr          $ra
    ctx->pc = 0x269CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269CACu;
        // 0x269cb0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269CB4u;
    // 0x269cb4: 0x0  nop
    ctx->pc = 0x269cb4u;
    // NOP
    ctx->pc = 0x269cb8u;
}
