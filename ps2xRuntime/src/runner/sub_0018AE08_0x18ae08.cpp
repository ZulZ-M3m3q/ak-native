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

// Function: sub_0018AE08
// Address: 0x18ae08 - 0x18ae40
void sub_0018AE08_0x18ae08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AE08_0x18ae08");
#endif

    ctx->pc = 0x18ae08u;

    // 0x18ae08: 0x18a0000a  blez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x18AE08u;
    {
        const bool branch_taken_0x18ae08 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x18AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AE08u;
        // 0x18ae0c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ae08) {
            ctx->pc = 0x18AE34u;
            goto label_18ae34;
        }
    }
    ctx->pc = 0x18AE10u;
    // 0x18ae10: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x18ae10u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18ae14: 0x25efb74c  addiu       $t7, $t7, -0x48B4
    ctx->pc = 0x18ae14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948684));
    // 0x18ae18: 0xac801144  sw          $zero, 0x1144($a0)
    ctx->pc = 0x18ae18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4420), GPR_U32(ctx, 0));
    // 0x18ae1c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18ae1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18ae20: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18ae20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ae24: 0x0  nop
    ctx->pc = 0x18ae24u;
    // NOP
    // 0x18ae28: 0x0  nop
    ctx->pc = 0x18ae28u;
    // NOP
    // 0x18ae2c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x18ae2cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x18ae30: 0xe4801148  swc1        $f0, 0x1148($a0)
    ctx->pc = 0x18ae30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4424), bits); }
label_18ae34:
    // 0x18ae34: 0x3e00008  jr          $ra
    ctx->pc = 0x18AE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AE34u;
        // 0x18ae38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AE3Cu;
    // 0x18ae3c: 0x0  nop
    ctx->pc = 0x18ae3cu;
    // NOP
    ctx->pc = 0x18ae40u;
}
