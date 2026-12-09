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

// Function: sub_00214318
// Address: 0x214318 - 0x214328
void sub_00214318_0x214318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214318_0x214318");
#endif

    ctx->pc = 0x214318u;

    // 0x214318: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x214318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21431c: 0x3c04b000  lui         $a0, 0xB000
    ctx->pc = 0x21431cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45056 << 16));
    // 0x214320: 0x80850a6  j           func_214298
    ctx->pc = 0x214320u;
    ctx->pc = 0x214324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214320u;
    // 0x214324: 0x34841010  ori         $a0, $a0, 0x1010 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4112);
    ctx->in_delay_slot = false;
    ctx->pc = 0x214298u;
    entry_214298_0x214308(rdram, ctx, runtime); return;
    ctx->pc = 0x214328u;
}
