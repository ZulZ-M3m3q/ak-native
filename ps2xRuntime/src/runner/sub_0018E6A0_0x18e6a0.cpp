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

// Function: sub_0018E6A0
// Address: 0x18e6a0 - 0x18e6f0
void sub_0018E6A0_0x18e6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E6A0_0x18e6a0");
#endif

    switch (ctx->pc) {
        case 0x18e6b0u: goto label_18e6b0;
        case 0x18e6b8u: goto label_18e6b8;
        default: break;
    }

    ctx->pc = 0x18e6a0u;

    // 0x18e6a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18e6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18e6a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18e6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18e6a8: 0xc0639bc  jal         func_18E6F0
    ctx->pc = 0x18E6A8u;
    SET_GPR_U32(ctx, 31, 0x18E6B0u);
    ctx->pc = 0x18E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E6F0u, 0x18E6A8u, 0x18E6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E6B0u;
label_18e6b0:
    // 0x18e6b0: 0xc063ba6  jal         func_18EE98
    ctx->pc = 0x18E6B0u;
    SET_GPR_U32(ctx, 31, 0x18E6B8u);
    ctx->pc = 0x18E6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E6B0u;
    // 0x18e6b4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE98u, 0x18E6B0u, 0x18E6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E6B8u;
label_18e6b8:
    // 0x18e6b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18e6b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18e6bc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18e6bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18e6c0: 0x25efb7dc  addiu       $t7, $t7, -0x4824
    ctx->pc = 0x18e6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948828));
    // 0x18e6c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18e6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e6c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18e6c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18e6cc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x18e6ccu;
    { uint32_t bits = FAST_READ32(0x37B7DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e6d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18e6d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18e6d4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18e6d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18e6d8: 0x25efb7e0  addiu       $t7, $t7, -0x4820
    ctx->pc = 0x18e6d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948832));
    // 0x18e6dc: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x18e6dcu;
    { uint32_t bits = FAST_READ32(0x37B7E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e6e0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x18e6e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x18e6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x18E6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E6E4u;
        // 0x18e6e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E6ECu;
    // 0x18e6ec: 0x0  nop
    ctx->pc = 0x18e6ecu;
    // NOP
    ctx->pc = 0x18e6f0u;
}
