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

// Function: entry_204ecc
// Address: 0x204ecc - 0x204ed4
void entry_204ecc_0x204ed4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_204ecc_0x204ed4");
#endif

    ctx->pc = 0x204eccu;

    // 0x204ecc: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x204ECCu;
    {
        const bool branch_taken_0x204ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204ECCu;
        // 0x204ed0: 0x928d0000  lbu         $t5, 0x0($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204ecc) {
            ctx->pc = 0x204E30u;
            return;
        }
    }
    ctx->pc = 0x204ED4u;
}
