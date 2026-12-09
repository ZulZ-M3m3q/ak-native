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

// Function: sub_00131160
// Address: 0x131160 - 0x131180
void sub_00131160_0x131160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131160_0x131160");
#endif

    ctx->pc = 0x131160u;

    // 0x131160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x131160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x131164: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x131164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x131168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x131168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13116c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13116cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131170: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x131170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x131174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131178: 0x804fb22  j           func_13EC88
    ctx->pc = 0x131178u;
    ctx->pc = 0x13117Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131178u;
    // 0x13117c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EC88u;
    sub_0013EC88_0x13ec88(rdram, ctx, runtime); return;
    ctx->pc = 0x131180u;
}
