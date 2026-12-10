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

// Function: entry_2045dc
// Address: 0x2045dc - 0x2045e4
void entry_2045dc_0x2045e4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_2045dc_0x2045e4");
#endif

    ctx->pc = 0x2045dcu;

    // 0x2045dc: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2045DCu;
    {
        const bool branch_taken_0x2045dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2045E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2045DCu;
        // 0x2045e0: 0x240e002b  addiu       $t6, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2045dc) {
            ctx->pc = 0x204594u;
            return;
        }
    }
    ctx->pc = 0x2045E4u;
}
