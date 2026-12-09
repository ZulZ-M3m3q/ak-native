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

// Function: sub_001AE958
// Address: 0x1ae958 - 0x1ae978
void sub_001AE958_0x1ae958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AE958_0x1ae958");
#endif

    ctx->pc = 0x1ae958u;

    // 0x1ae958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ae958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ae95c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ae95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ae960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ae964: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1ae964u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1ae968: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ae968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ae96c: 0x806b7a8  j           func_1ADEA0
    ctx->pc = 0x1AE96Cu;
    ctx->pc = 0x1AE970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE96Cu;
    // 0x1ae970: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADEA0u, 0x1AE96Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1AE974u;
    // 0x1ae974: 0x0  nop
    ctx->pc = 0x1ae974u;
    // NOP
    ctx->pc = 0x1ae978u;
}
