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

// Function: sub_00200000
// Address: 0x200000 - 0x200010
void sub_00200000_0x200000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200000_0x200000");
#endif

    ctx->pc = 0x200000u;

    // 0x200000: 0xadcf44c0  sw          $t7, 0x44C0($t6)
    ctx->pc = 0x200000u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17600), GPR_U32(ctx, 15));
    // 0x200004: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x200004u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x200008: 0x8dcf44c4  lw          $t7, 0x44C4($t6)
    ctx->pc = 0x200008u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3444C4u));
    // 0x20000c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x20000Cu;
    {
        const bool branch_taken_0x20000c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x200010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20000Cu;
        // 0x200010: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20000c) {
            ctx->pc = 0x200024u;
            return;
        }
    }
    ctx->pc = 0x200014u;
}
