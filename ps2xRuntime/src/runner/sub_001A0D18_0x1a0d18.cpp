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

// Function: sub_001A0D18
// Address: 0x1a0d18 - 0x1a0d80
void sub_001A0D18_0x1a0d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0D18_0x1a0d18");
#endif

    ctx->pc = 0x1a0d18u;

    // 0x1a0d18: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a0d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a0d1c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1a0d1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a0d20: 0x460c6082  mul.s       $f2, $f12, $f12
    ctx->pc = 0x1a0d20u;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x1a0d24: 0x460c181a  mula.s      $f3, $f12
    ctx->pc = 0x1a0d24u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[12]));
    // 0x1a0d28: 0x460c1102  mul.s       $f4, $f2, $f12
    ctx->pc = 0x1a0d28u;
    ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x1a0d2c: 0x3c02beaa  lui         $v0, 0xBEAA
    ctx->pc = 0x1a0d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48810 << 16));
    // 0x1a0d30: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1a0d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1a0d34: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1a0d34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a0d38: 0x4603201e  madda.s     $f4, $f3
    ctx->pc = 0x1a0d38u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3])));
    // 0x1a0d3c: 0x46022102  mul.s       $f4, $f4, $f2
    ctx->pc = 0x1a0d3cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x1a0d40: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1a0d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1a0d44: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a0d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a0d48: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1a0d48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a0d4c: 0x4603201e  madda.s     $f4, $f3
    ctx->pc = 0x1a0d4cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3])));
    // 0x1a0d50: 0x46022102  mul.s       $f4, $f4, $f2
    ctx->pc = 0x1a0d50u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x1a0d54: 0x3c02be12  lui         $v0, 0xBE12
    ctx->pc = 0x1a0d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48658 << 16));
    // 0x1a0d58: 0x34424925  ori         $v0, $v0, 0x4925
    ctx->pc = 0x1a0d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18725);
    // 0x1a0d5c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1a0d5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a0d60: 0x4603201e  madda.s     $f4, $f3
    ctx->pc = 0x1a0d60u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3])));
    // 0x1a0d64: 0x46022102  mul.s       $f4, $f4, $f2
    ctx->pc = 0x1a0d64u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x1a0d68: 0x3c023de3  lui         $v0, 0x3DE3
    ctx->pc = 0x1a0d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15843 << 16));
    // 0x1a0d6c: 0x34428e39  ori         $v0, $v0, 0x8E39
    ctx->pc = 0x1a0d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36409);
    // 0x1a0d70: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1a0d70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a0d74: 0x4603201c  madd.s      $f0, $f4, $f3
    ctx->pc = 0x1a0d74u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x1a0d78: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0D80u;
}
