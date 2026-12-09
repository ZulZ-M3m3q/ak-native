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

// Function: sub_0018AE40
// Address: 0x18ae40 - 0x18aec0
void sub_0018AE40_0x18ae40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AE40_0x18ae40");
#endif

    ctx->pc = 0x18ae40u;

    // 0x18ae40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18ae40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18ae44: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18ae44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18ae48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18ae48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18ae4c: 0x25efb750  addiu       $t7, $t7, -0x48B0
    ctx->pc = 0x18ae4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948688));
    // 0x18ae50: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x18ae50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x18ae54: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x18ae54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18ae58: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18ae58u;
    { uint32_t bits = FAST_READ32(0x37B750u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ae5c: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x18ae5cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18ae60: 0xac8e116c  sw          $t6, 0x116C($a0)
    ctx->pc = 0x18ae60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4460), GPR_U32(ctx, 14));
    // 0x18ae64: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x18ae64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18ae68: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x18ae68u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ae6c: 0xa48d1170  sh          $t5, 0x1170($a0)
    ctx->pc = 0x18ae6cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4464), (uint16_t)GPR_U32(ctx, 13));
    // 0x18ae70: 0xadec1154  sw          $t4, 0x1154($t7)
    ctx->pc = 0x18ae70u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4436), GPR_U32(ctx, 12));
    // 0x18ae74: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18ae74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18ae78: 0xe5e00014  swc1        $f0, 0x14($t7)
    ctx->pc = 0x18ae78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 20), bits); }
    // 0x18ae7c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x18ae7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x18ae80: 0xe5e01184  swc1        $f0, 0x1184($t7)
    ctx->pc = 0x18ae80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 4484), bits); }
    // 0x18ae84: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18ae84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18ae88: 0xadec1168  sw          $t4, 0x1168($t7)
    ctx->pc = 0x18ae88u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4456), GPR_U32(ctx, 12));
    // 0x18ae8c: 0xade0113c  sw          $zero, 0x113C($t7)
    ctx->pc = 0x18ae8cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4412), GPR_U32(ctx, 0));
    // 0x18ae90: 0xe5e01140  swc1        $f0, 0x1140($t7)
    ctx->pc = 0x18ae90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 4416), bits); }
    // 0x18ae94: 0xe5e01144  swc1        $f0, 0x1144($t7)
    ctx->pc = 0x18ae94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 4420), bits); }
    // 0x18ae98: 0xade01148  sw          $zero, 0x1148($t7)
    ctx->pc = 0x18ae98u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4424), GPR_U32(ctx, 0));
    // 0x18ae9c: 0xade0001c  sw          $zero, 0x1C($t7)
    ctx->pc = 0x18ae9cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 28), GPR_U32(ctx, 0));
    // 0x18aea0: 0xade00018  sw          $zero, 0x18($t7)
    ctx->pc = 0x18aea0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 0));
    // 0x18aea4: 0xa1e01005  sb          $zero, 0x1005($t7)
    ctx->pc = 0x18aea4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4101), (uint8_t)GPR_U32(ctx, 0));
    // 0x18aea8: 0xa1e01006  sb          $zero, 0x1006($t7)
    ctx->pc = 0x18aea8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4102), (uint8_t)GPR_U32(ctx, 0));
    // 0x18aeac: 0xa1e01007  sb          $zero, 0x1007($t7)
    ctx->pc = 0x18aeacu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4103), (uint8_t)GPR_U32(ctx, 0));
    // 0x18aeb0: 0x8de50004  lw          $a1, 0x4($t7)
    ctx->pc = 0x18aeb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x18aeb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18aeb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18aeb8: 0x80609fe  j           func_1827F8
    ctx->pc = 0x18AEB8u;
    ctx->pc = 0x18AEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AEB8u;
    // 0x18aebc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    sub_001827F8_0x1827f8(rdram, ctx, runtime); return;
    ctx->pc = 0x18AEC0u;
}
