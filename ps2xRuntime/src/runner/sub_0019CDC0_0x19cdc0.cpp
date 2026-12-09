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

// Function: sub_0019CDC0
// Address: 0x19cdc0 - 0x19ce00
void sub_0019CDC0_0x19cdc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CDC0_0x19cdc0");
#endif

    ctx->pc = 0x19cdc0u;

    // 0x19cdc0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19cdc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19cdc4: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x19cdc4u;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x19cdc8: 0x25efb870  addiu       $t7, $t7, -0x4790
    ctx->pc = 0x19cdc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948976));
    // 0x19cdcc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19cdccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19cdd0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19cdd0u;
    { uint32_t bits = FAST_READ32(0x37B870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19cdd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19cdd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19cdd8: 0x460d0001  sub.s       $f0, $f0, $f13
    ctx->pc = 0x19cdd8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
    // 0x19cddc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x19cddcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19cde0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19cde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19cde4: 0x0  nop
    ctx->pc = 0x19cde4u;
    // NOP
    // 0x19cde8: 0x0  nop
    ctx->pc = 0x19cde8u;
    // NOP
    // 0x19cdec: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x19cdecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x19cdf0: 0x46000b46  mov.s       $f13, $f1
    ctx->pc = 0x19cdf0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[1]);
    // 0x19cdf4: 0x8067380  j           func_19CE00
    ctx->pc = 0x19CDF4u;
    ctx->pc = 0x19CDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CDF4u;
    // 0x19cdf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CE00u;
    sub_0019CE00_0x19ce00(rdram, ctx, runtime); return;
    ctx->pc = 0x19CDFCu;
    // 0x19cdfc: 0x0  nop
    ctx->pc = 0x19cdfcu;
    // NOP
    ctx->pc = 0x19ce00u;
}
