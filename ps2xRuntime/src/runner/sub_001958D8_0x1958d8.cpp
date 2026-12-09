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

// Function: sub_001958D8
// Address: 0x1958d8 - 0x195908
void sub_001958D8_0x1958d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001958D8_0x1958d8");
#endif

    ctx->pc = 0x1958d8u;

    // 0x1958d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1958d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1958dc: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1958dcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1958e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1958e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1958e4: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x1958e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1958e8: 0xfde00000  sd          $zero, 0x0($t7)
    ctx->pc = 0x1958e8u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 0));
    // 0x1958ec: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x1958ecu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x1958f0: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x1958f0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x1958f4: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x1958f4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x1958f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1958f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1958fc: 0x8066c6a  j           func_19B1A8
    ctx->pc = 0x1958FCu;
    ctx->pc = 0x195900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1958FCu;
    // 0x195900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B1A8u;
    sub_0019B1A8_0x19b1a8(rdram, ctx, runtime); return;
    ctx->pc = 0x195904u;
    // 0x195904: 0x0  nop
    ctx->pc = 0x195904u;
    // NOP
    ctx->pc = 0x195908u;
}
