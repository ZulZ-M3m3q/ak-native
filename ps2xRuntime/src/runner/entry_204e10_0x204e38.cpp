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

// Function: entry_204e10
// Address: 0x204e10 - 0x204e38
void entry_204e10_0x204e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_204e10_0x204e38");
#endif

    switch (ctx->pc) {
        case 0x204e30u: goto label_204e30;
        default: break;
    }

    ctx->pc = 0x204e10u;

    // 0x204e10: 0x928d0000  lbu         $t5, 0x0($s4)
    ctx->pc = 0x204e10u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x204e14: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x204e14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x204e18: 0xd7600  sll         $t6, $t5, 24
    ctx->pc = 0x204e18u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x204e1c: 0xe7603  sra         $t6, $t6, 24
    ctx->pc = 0x204e1cu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 24));
    // 0x204e20: 0x15cffdca  bne         $t6, $t7, . + 4 + (-0x236 << 2)
    ctx->pc = 0x204E20u;
    {
        const bool branch_taken_0x204e20 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x204E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E20u;
        // 0x204e24: 0x37de0010  ori         $fp, $fp, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e20) {
            ctx->pc = 0x20454Cu;
            return;
        }
    }
    ctx->pc = 0x204E28u;
    // 0x204e28: 0x1000fdd8  b           . + 4 + (-0x228 << 2)
    ctx->pc = 0x204E28u;
    {
        const bool branch_taken_0x204e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E28u;
        // 0x204e2c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e28) {
            ctx->pc = 0x20458Cu;
            return;
        }
    }
    ctx->pc = 0x204E30u;
label_204e30:
    // 0x204e30: 0x1000fdc6  b           . + 4 + (-0x23A << 2)
    ctx->pc = 0x204E30u;
    {
        const bool branch_taken_0x204e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E30u;
        // 0x204e34: 0x37de0010  ori         $fp, $fp, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e30) {
            ctx->pc = 0x20454Cu;
            return;
        }
    }
    ctx->pc = 0x204E38u;
}
