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

// Function: sub_00141B20
// Address: 0x141b20 - 0x141b40
void sub_00141B20_0x141b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141B20_0x141b20");
#endif

    ctx->pc = 0x141b20u;

    // 0x141b20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x141b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x141b24: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x141b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x141b28: 0x93ad0090  lbu         $t5, 0x90($sp)
    ctx->pc = 0x141b28u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x141b2c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x141b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x141b30: 0xafad0090  sw          $t5, 0x90($sp)
    ctx->pc = 0x141b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 13));
    // 0x141b34: 0x804427c  j           func_1109F0
    ctx->pc = 0x141B34u;
    ctx->pc = 0x141B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141B34u;
    // 0x141b38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1109F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1109F0u, 0x141B34u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x141B3Cu;
    // 0x141b3c: 0x0  nop
    ctx->pc = 0x141b3cu;
    // NOP
    ctx->pc = 0x141b40u;
}
