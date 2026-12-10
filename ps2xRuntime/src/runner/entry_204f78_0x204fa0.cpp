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

// Function: entry_204f78
// Address: 0x204f78 - 0x204fa0
void entry_204f78_0x204fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_204f78_0x204fa0");
#endif

    ctx->pc = 0x204f78u;

    // 0x204f78: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x204f78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x204f7c: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x204F7Cu;
    {
        const bool branch_taken_0x204f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F7Cu;
        // 0x204f80: 0x25ef54c8  addiu       $t7, $t7, 0x54C8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f7c) {
            ctx->pc = 0x204D7Cu;
            return;
        }
    }
    ctx->pc = 0x204F84u;
    // 0x204f84: 0x0  nop
    ctx->pc = 0x204f84u;
    // NOP
    // 0x204f88: 0x8faf00a0  lw          $t7, 0xA0($sp)
    ctx->pc = 0x204f88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x204f8c: 0x15f1fd49  bne         $t7, $s1, . + 4 + (-0x2B7 << 2)
    ctx->pc = 0x204F8Cu;
    {
        const bool branch_taken_0x204f8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        ctx->pc = 0x204F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F8Cu;
        // 0x204f90: 0x290a021  addu        $s4, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f8c) {
            ctx->pc = 0x2044B4u;
            return;
        }
    }
    ctx->pc = 0x204F94u;
    // 0x204f94: 0x1000fd4f  b           . + 4 + (-0x2B1 << 2)
    ctx->pc = 0x204F94u;
    {
        const bool branch_taken_0x204f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F94u;
        // 0x204f98: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f94) {
            ctx->pc = 0x2044D4u;
            return;
        }
    }
    ctx->pc = 0x204F9Cu;
    // 0x204f9c: 0x0  nop
    ctx->pc = 0x204f9cu;
    // NOP
    ctx->pc = 0x204fa0u;
}
