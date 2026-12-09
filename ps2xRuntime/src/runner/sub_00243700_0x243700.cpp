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

// Function: sub_00243700
// Address: 0x243700 - 0x243738
void sub_00243700_0x243700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243700_0x243700");
#endif

    switch (ctx->pc) {
        case 0x243710u: goto label_243710;
        default: break;
    }

    ctx->pc = 0x243700u;

    // 0x243700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x243700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x243704: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x243704u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x243708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24370c: 0x248e004c  addiu       $t6, $a0, 0x4C
    ctx->pc = 0x24370cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
label_243710:
    // 0x243710: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x243710u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x243714: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x243714u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x243718: 0x2daf0005  sltiu       $t7, $t5, 0x5
    ctx->pc = 0x243718u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x24371c: 0x0  nop
    ctx->pc = 0x24371cu;
    // NOP
    // 0x243720: 0x0  nop
    ctx->pc = 0x243720u;
    // NOP
    // 0x243724: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x243724u;
    {
        const bool branch_taken_0x243724 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x243728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243724u;
        // 0x243728: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243724) {
            ctx->pc = 0x243710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243710;
        }
    }
    ctx->pc = 0x24372Cu;
    // 0x24372c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24372cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243730: 0x808efc2  j           func_23BF08
    ctx->pc = 0x243730u;
    ctx->pc = 0x243734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243730u;
    // 0x243734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BF08u;
    sub_0023BF08_0x23bf08(rdram, ctx, runtime); return;
    ctx->pc = 0x243738u;
}
