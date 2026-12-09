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

// Function: sub_0020BD30
// Address: 0x20bd30 - 0x20bd68
void sub_0020BD30_0x20bd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020BD30_0x20bd30");
#endif

    switch (ctx->pc) {
        case 0x20bd48u: goto label_20bd48;
        case 0x20bd58u: goto label_20bd58;
        default: break;
    }

    ctx->pc = 0x20bd30u;

    // 0x20bd30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20bd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20bd34: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x20bd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20bd38: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20BD38u;
    {
        const bool branch_taken_0x20bd38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20BD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD38u;
        // 0x20bd3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bd38) {
            ctx->pc = 0x20BD58u;
            goto label_20bd58;
        }
    }
    ctx->pc = 0x20BD40u;
    // 0x20bd40: 0xc082f12  jal         func_20BC48
    ctx->pc = 0x20BD40u;
    SET_GPR_U32(ctx, 31, 0x20BD48u);
    ctx->pc = 0x20BD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BD40u;
    // 0x20bd44: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BC48u, 0x20BD40u, 0x20BD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BD48u;
label_20bd48:
    // 0x20bd48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20bd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20bd4c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x20bd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20bd50: 0x8082f12  j           func_20BC48
    ctx->pc = 0x20BD50u;
    ctx->pc = 0x20BD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BD50u;
    // 0x20bd54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BC48u;
    sub_0020BC48_0x20bc48(rdram, ctx, runtime); return;
    ctx->pc = 0x20BD58u;
label_20bd58:
    // 0x20bd58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20bd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20bd5c: 0x8082f12  j           func_20BC48
    ctx->pc = 0x20BD5Cu;
    ctx->pc = 0x20BD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BD5Cu;
    // 0x20bd60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BC48u;
    sub_0020BC48_0x20bc48(rdram, ctx, runtime); return;
    ctx->pc = 0x20BD64u;
    // 0x20bd64: 0x0  nop
    ctx->pc = 0x20bd64u;
    // NOP
    ctx->pc = 0x20bd68u;
}
