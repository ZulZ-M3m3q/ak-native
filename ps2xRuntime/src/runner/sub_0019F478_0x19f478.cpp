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

// Function: sub_0019F478
// Address: 0x19f478 - 0x19f4b8
void sub_0019F478_0x19f478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F478_0x19f478");
#endif

    switch (ctx->pc) {
        case 0x19f498u: goto label_19f498;
        default: break;
    }

    ctx->pc = 0x19f478u;

    // 0x19f478: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f47c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x19f47cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f484: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x19f484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x19f488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f48c: 0x8067ccc  j           func_19F330
    ctx->pc = 0x19F48Cu;
    ctx->pc = 0x19F490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F48Cu;
    // 0x19f490: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F330u;
    sub_0019F330_0x19f330(rdram, ctx, runtime); return;
    ctx->pc = 0x19F494u;
    // 0x19f494: 0x0  nop
    ctx->pc = 0x19f494u;
    // NOP
label_19f498:
    // 0x19f498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f49c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x19f49cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f4a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f4a4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x19f4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19f4a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f4a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f4ac: 0x8067ccc  j           func_19F330
    ctx->pc = 0x19F4ACu;
    ctx->pc = 0x19F4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F4ACu;
    // 0x19f4b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F330u;
    sub_0019F330_0x19f330(rdram, ctx, runtime); return;
    ctx->pc = 0x19F4B4u;
    // 0x19f4b4: 0x0  nop
    ctx->pc = 0x19f4b4u;
    // NOP
    ctx->pc = 0x19f4b8u;
}
