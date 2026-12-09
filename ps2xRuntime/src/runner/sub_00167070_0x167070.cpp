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

// Function: sub_00167070
// Address: 0x167070 - 0x1670c0
void sub_00167070_0x167070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167070_0x167070");
#endif

    switch (ctx->pc) {
        case 0x1670a0u: goto label_1670a0;
        case 0x1670a4u: goto label_1670a4;
        case 0x1670b0u: goto label_1670b0;
        case 0x1670b8u: goto label_1670b8;
        default: break;
    }

    ctx->pc = 0x167070u;

    // 0x167070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x167070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x167074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x167074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x167078: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x167078u;
    {
        const bool branch_taken_0x167078 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x16707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167078u;
        // 0x16707c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167078) {
            ctx->pc = 0x1670A4u;
            goto label_1670a4;
        }
    }
    ctx->pc = 0x167080u;
    // 0x167080: 0x90af0004  lbu         $t7, 0x4($a1)
    ctx->pc = 0x167080u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x167084: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x167084u;
    {
        const bool branch_taken_0x167084 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x167088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167084u;
        // 0x167088: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167084) {
            ctx->pc = 0x1670A8u;
            goto label_1670a8;
        }
    }
    ctx->pc = 0x16708Cu;
    // 0x16708c: 0x94af0008  lhu         $t7, 0x8($a1)
    ctx->pc = 0x16708cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x167090: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x167090u;
    {
        const bool branch_taken_0x167090 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x167090) {
            ctx->pc = 0x1670B0u;
            goto label_1670b0;
        }
    }
    ctx->pc = 0x167098u;
    // 0x167098: 0xc059bb8  jal         func_166EE0
    ctx->pc = 0x167098u;
    SET_GPR_U32(ctx, 31, 0x1670A0u);
    ctx->pc = 0x166EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166EE0u, 0x167098u, 0x1670A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1670A0u;
label_1670a0:
    // 0x1670a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1670a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1670a4:
    // 0x1670a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1670a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1670a8:
    // 0x1670a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1670A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1670ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670A8u;
        // 0x1670ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1670A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1670B0u;
label_1670b0:
    // 0x1670b0: 0xc059be2  jal         func_166F88
    ctx->pc = 0x1670B0u;
    SET_GPR_U32(ctx, 31, 0x1670B8u);
    ctx->pc = 0x166F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166F88u, 0x1670B0u, 0x1670B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1670B8u;
label_1670b8:
    // 0x1670b8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1670B8u;
    {
        const bool branch_taken_0x1670b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1670BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670B8u;
        // 0x1670bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1670b8) {
            ctx->pc = 0x1670A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1670a4;
        }
    }
    ctx->pc = 0x1670C0u;
}
