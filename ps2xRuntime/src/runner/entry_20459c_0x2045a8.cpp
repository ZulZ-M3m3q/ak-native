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

// Function: entry_20459c
// Address: 0x20459c - 0x2045a8
void entry_20459c_0x2045a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_20459c_0x2045a8");
#endif

    ctx->pc = 0x20459cu;

    // 0x20459c: 0x928d0000  lbu         $t5, 0x0($s4)
    ctx->pc = 0x20459cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2045a0: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2045A0u;
    {
        const bool branch_taken_0x2045a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2045A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2045A0u;
        // 0x2045a4: 0x37de0001  ori         $fp, $fp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2045a0) {
            ctx->pc = 0x20454Cu;
            return;
        }
    }
    ctx->pc = 0x2045A8u;
}
