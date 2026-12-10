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

// Function: sub_00225B78
// Address: 0x225b78 - 0x225bb8
void sub_00225B78_0x225b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225B78_0x225b78");
#endif

    switch (ctx->pc) {
        case 0x225b88u: goto label_225b88;
        default: break;
    }

    ctx->pc = 0x225b78u;

    // 0x225b78: 0x90af0000  lbu         $t7, 0x0($a1)
    ctx->pc = 0x225b78u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x225b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x225B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225B7Cu;
        // 0x225b80: 0xa08f00d7  sb          $t7, 0xD7($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 215), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225B84u;
    // 0x225b84: 0x0  nop
    ctx->pc = 0x225b84u;
    // NOP
label_225b88:
    // 0x225b88: 0x248e0040  addiu       $t6, $a0, 0x40
    ctx->pc = 0x225b88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x225b8c: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x225b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x225b90: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x225b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x225b94: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x225b94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225b98: 0xc5c00040  lwc1        $f0, 0x40($t6)
    ctx->pc = 0x225b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x225b9c: 0xc5c10044  lwc1        $f1, 0x44($t6)
    ctx->pc = 0x225b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x225ba0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x225ba0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x225ba4: 0xa08f0040  sb          $t7, 0x40($a0)
    ctx->pc = 0x225ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 64), (uint8_t)GPR_U32(ctx, 15));
    // 0x225ba8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x225ba8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x225bac: 0xe5c00040  swc1        $f0, 0x40($t6)
    ctx->pc = 0x225bacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 64), bits); }
    // 0x225bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x225BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225BB0u;
        // 0x225bb4: 0xe5c10044  swc1        $f1, 0x44($t6) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 68), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225BB8u;
}
