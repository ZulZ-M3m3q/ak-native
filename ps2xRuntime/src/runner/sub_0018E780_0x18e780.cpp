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

// Function: sub_0018E780
// Address: 0x18e780 - 0x18e7c0
void sub_0018E780_0x18e780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E780_0x18e780");
#endif

    ctx->pc = 0x18e780u;

    // 0x18e780: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x18e780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18e784: 0x2c4f0064  sltiu       $t7, $v0, 0x64
    ctx->pc = 0x18e784u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x18e788: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x18E788u;
    {
        const bool branch_taken_0x18e788 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E788u;
        // 0x18e78c: 0x3c0f0041  lui         $t7, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e788) {
            ctx->pc = 0x18E7B4u;
            goto label_18e7b4;
        }
    }
    ctx->pc = 0x18E790u;
    // 0x18e790: 0xc5e0dc5c  lwc1        $f0, -0x23A4($t7)
    ctx->pc = 0x18e790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294958172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e794: 0x0  nop
    ctx->pc = 0x18e794u;
    // NOP
    // 0x18e798: 0x0  nop
    ctx->pc = 0x18e798u;
    // NOP
    // 0x18e79c: 0x46006003  div.s       $f0, $f12, $f0
    ctx->pc = 0x18e79cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x18e7a0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18e7a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x18e7a4: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x18e7a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18e7a8: 0x4f1023  subu        $v0, $v0, $t7
    ctx->pc = 0x18e7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x18e7ac: 0x284e0000  slti        $t6, $v0, 0x0
    ctx->pc = 0x18e7acu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x18e7b0: 0xe100b  movn        $v0, $zero, $t6
    ctx->pc = 0x18e7b0u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_18e7b4:
    // 0x18e7b4: 0x3e00008  jr          $ra
    ctx->pc = 0x18E7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E7B4u;
        // 0x18e7b8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E7BCu;
    // 0x18e7bc: 0x0  nop
    ctx->pc = 0x18e7bcu;
    // NOP
    ctx->pc = 0x18e7c0u;
}
