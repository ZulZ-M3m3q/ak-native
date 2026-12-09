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

// Function: sub_001897E8
// Address: 0x1897e8 - 0x189820
void sub_001897E8_0x1897e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001897E8_0x1897e8");
#endif

    ctx->pc = 0x1897e8u;

    // 0x1897e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1897e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1897ec: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x1897ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1897f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1897f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1897f4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1897f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1897f8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1897f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1897fc: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x1897fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x189800: 0x84c60014  lh          $a2, 0x14($a2)
    ctx->pc = 0x189800u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x189804: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x189804u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189808: 0x8547001c  lh          $a3, 0x1C($t2)
    ctx->pc = 0x189808u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 28)));
    // 0x18980c: 0xc54c0010  lwc1        $f12, 0x10($t2)
    ctx->pc = 0x18980cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x189810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189814: 0x8061d1e  j           func_187478
    ctx->pc = 0x189814u;
    ctx->pc = 0x189818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189814u;
    // 0x189818: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187478u, 0x189814u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18981Cu;
    // 0x18981c: 0x0  nop
    ctx->pc = 0x18981cu;
    // NOP
    ctx->pc = 0x189820u;
}
