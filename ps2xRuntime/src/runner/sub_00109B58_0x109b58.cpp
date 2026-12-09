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

// Function: sub_00109B58
// Address: 0x109b58 - 0x109b98
void sub_00109B58_0x109b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109B58_0x109b58");
#endif

    switch (ctx->pc) {
        case 0x109b78u: goto label_109b78;
        default: break;
    }

    ctx->pc = 0x109b58u;

    // 0x109b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x109b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x109b5c: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x109b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x109b60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x109b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x109b64: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x109b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x109b68: 0x24841c60  addiu       $a0, $a0, 0x1C60
    ctx->pc = 0x109b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7264));
    // 0x109b6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x109b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x109b70: 0x8041d48  j           func_107520
    ctx->pc = 0x109B70u;
    ctx->pc = 0x109B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109B70u;
    // 0x109b74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107520u, 0x109B70u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x109B78u;
label_109b78:
    // 0x109b78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x109b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x109b7c: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x109b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x109b80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x109b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x109b84: 0x24841c60  addiu       $a0, $a0, 0x1C60
    ctx->pc = 0x109b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7264));
    // 0x109b88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x109b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x109b8c: 0x8041e18  j           func_107860
    ctx->pc = 0x109B8Cu;
    ctx->pc = 0x109B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109B8Cu;
    // 0x109b90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107860u;
    sub_00107860_0x107860(rdram, ctx, runtime); return;
    ctx->pc = 0x109B94u;
    // 0x109b94: 0x0  nop
    ctx->pc = 0x109b94u;
    // NOP
    ctx->pc = 0x109b98u;
}
