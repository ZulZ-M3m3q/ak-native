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

// Function: sub_00214328
// Address: 0x214328 - 0x214338
void sub_00214328_0x214328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214328_0x214328");
#endif

    ctx->pc = 0x214328u;

    // 0x214328: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x214328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21432c: 0x3c04b000  lui         $a0, 0xB000
    ctx->pc = 0x21432cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45056 << 16));
    // 0x214330: 0x80850a6  j           func_214298
    ctx->pc = 0x214330u;
    ctx->pc = 0x214334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214330u;
    // 0x214334: 0x34841020  ori         $a0, $a0, 0x1020 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x214298u;
    entry_214298_0x214308(rdram, ctx, runtime); return;
    ctx->pc = 0x214338u;
}
