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

// Function: entry_204660
// Address: 0x204660 - 0x20466c
void entry_204660_0x20466c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_204660_0x20466c");
#endif

    ctx->pc = 0x204660u;

    // 0x204660: 0x928d0000  lbu         $t5, 0x0($s4)
    ctx->pc = 0x204660u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x204664: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x204664u;
    {
        const bool branch_taken_0x204664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204664u;
        // 0x204668: 0x37de0080  ori         $fp, $fp, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x204664) {
            ctx->pc = 0x20454Cu;
            return;
        }
    }
    ctx->pc = 0x20466Cu;
}
