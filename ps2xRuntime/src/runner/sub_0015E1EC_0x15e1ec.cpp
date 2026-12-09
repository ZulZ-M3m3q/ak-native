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

// Function: sub_0015E1EC
// Address: 0x15e1ec - 0x15e228
void sub_0015E1EC_0x15e1ec(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E1EC_0x15e1ec");
#endif

    switch (ctx->pc) {
        case 0x15e200u: goto label_15e200;
        default: break;
    }

    ctx->pc = 0x15e1ecu;

    // 0x15e1ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e1ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e1f0: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x15e1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x15e1f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15e1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15e1f8: 0xc08004c  jal         func_200130
    ctx->pc = 0x15E1F8u;
    SET_GPR_U32(ctx, 31, 0x15E200u);
    ctx->pc = 0x15E1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E1F8u;
    // 0x15e1fc: 0x3a0f02d  daddu       $fp, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x15E1F8u, 0x15E200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E200u;
label_15e200:
    // 0x15e200: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15e200u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e204: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x15e204u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15e208: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x15e208u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x15e20c: 0xc78192fc  lwc1        $f1, -0x6D04($gp)
    ctx->pc = 0x15e20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15e210: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x15e210u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x15e214: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15e214u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e218: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x15e218u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e21c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e220: 0x3e00008  jr          $ra
    ctx->pc = 0x15E220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E220u;
        // 0x15e224: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E228u;
}
