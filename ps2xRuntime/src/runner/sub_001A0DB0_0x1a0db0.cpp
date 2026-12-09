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

// Function: sub_001A0DB0
// Address: 0x1a0db0 - 0x1a0dd8
void sub_001A0DB0_0x1a0db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0DB0_0x1a0db0");
#endif

    ctx->pc = 0x1a0db0u;

    // 0x1a0db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0db4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a0db8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a0db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a0dbc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a0dbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a0dc0: 0x460c6042  mul.s       $f1, $f12, $f12
    ctx->pc = 0x1a0dc0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x1a0dc4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1a0dc4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1a0dc8: 0x46016316  rsqrt.s     $f12, $f12, $f1
    ctx->pc = 0x1a0dc8u;
    ctx->f[12] = FPU_RSQRT_S(ctx->f[12], ctx->f[1]);
    // 0x1a0dcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0dd0: 0x8068376  j           func_1A0DD8
    ctx->pc = 0x1A0DD0u;
    ctx->pc = 0x1A0DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0DD0u;
    // 0x1a0dd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0DD8u;
    sub_001A0DD8_0x1a0dd8(rdram, ctx, runtime); return;
    ctx->pc = 0x1A0DD8u;
}
