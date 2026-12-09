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

// Function: sub_00186508
// Address: 0x186508 - 0x186550
void sub_00186508_0x186508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186508_0x186508");
#endif

    ctx->pc = 0x186508u;

    // 0x186508: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x186508u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x18650c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18650cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186510: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x186510u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x186514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x186514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x186518: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x186518u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18651c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18651cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x186520: 0x25efb67c  addiu       $t7, $t7, -0x4984
    ctx->pc = 0x186520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948476));
    // 0x186524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x186524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186528: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x186528u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x18652c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18652cu;
    { uint32_t bits = FAST_READ32(0x37B67Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186530: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x186530u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x186534: 0x0  nop
    ctx->pc = 0x186534u;
    // NOP
    // 0x186538: 0x0  nop
    ctx->pc = 0x186538u;
    // NOP
    // 0x18653c: 0x46006b43  div.s       $f13, $f13, $f0
    ctx->pc = 0x18653cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[13], ctx->f[0]); }
    // 0x186540: 0x25efb680  addiu       $t7, $t7, -0x4980
    ctx->pc = 0x186540u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948480));
    // 0x186544: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x186544u;
    { uint32_t bits = FAST_READ32(0x37B680u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x186548: 0x807cc62  j           func_1F3188
    ctx->pc = 0x186548u;
    ctx->pc = 0x18654Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186548u;
    // 0x18654c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3188u;
    sub_001F3188_0x1f3188(rdram, ctx, runtime); return;
    ctx->pc = 0x186550u;
}
