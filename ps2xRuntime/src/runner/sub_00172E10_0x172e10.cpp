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

// Function: sub_00172E10
// Address: 0x172e10 - 0x172e50
void sub_00172E10_0x172e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172E10_0x172e10");
#endif

    ctx->pc = 0x172e10u;

    // 0x172e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172e14: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x172e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172e1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x172e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x172e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172e24: 0x805af22  j           func_16BC88
    ctx->pc = 0x172E24u;
    ctx->pc = 0x172E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172E24u;
    // 0x172e28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    sub_0016BC88_0x16bc88(rdram, ctx, runtime); return;
    ctx->pc = 0x172E2Cu;
    // 0x172e2c: 0x0  nop
    ctx->pc = 0x172e2cu;
    // NOP
    // 0x172e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172e34: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x172e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172e3c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x172e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x172e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172e44: 0x805af22  j           func_16BC88
    ctx->pc = 0x172E44u;
    ctx->pc = 0x172E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172E44u;
    // 0x172e48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    sub_0016BC88_0x16bc88(rdram, ctx, runtime); return;
    ctx->pc = 0x172E4Cu;
    // 0x172e4c: 0x0  nop
    ctx->pc = 0x172e4cu;
    // NOP
    ctx->pc = 0x172e50u;
}
