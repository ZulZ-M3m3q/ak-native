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

// Function: sub_0014E738
// Address: 0x14e738 - 0x14e788
void sub_0014E738_0x14e738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E738_0x14e738");
#endif

    switch (ctx->pc) {
        case 0x14e750u: goto label_14e750;
        case 0x14e774u: goto label_14e774;
        default: break;
    }

    ctx->pc = 0x14e738u;

    // 0x14e738: 0x57842  srl         $t7, $a1, 1
    ctx->pc = 0x14e738u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x14e73c: 0x30ae0001  andi        $t6, $a1, 0x1
    ctx->pc = 0x14e73cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x14e740: 0x4a0000c  bltz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x14E740u;
    {
        const bool branch_taken_0x14e740 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x14E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E740u;
        // 0x14e744: 0x1cf7025  or          $t6, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e740) {
            ctx->pc = 0x14E774u;
            goto label_14e774;
        }
    }
    ctx->pc = 0x14E748u;
    // 0x14e748: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x14e748u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x14e74c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x14e74cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_14e750:
    // 0x14e750: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14e750u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14e754: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x14e754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14e758: 0x25efaaf4  addiu       $t7, $t7, -0x550C
    ctx->pc = 0x14e758u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945524));
    // 0x14e75c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e760: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14e760u;
    { uint32_t bits = FAST_READ32(0x37AAF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14e764: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x14e764u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x14e768: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x14e768u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x14e76c: 0x3e00008  jr          $ra
    ctx->pc = 0x14E76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E76Cu;
        // 0x14e770: 0xe4800018  swc1        $f0, 0x18($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E774u;
label_14e774:
    // 0x14e774: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x14e774u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x14e778: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x14e778u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x14e77c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x14E77Cu;
    {
        const bool branch_taken_0x14e77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E77Cu;
        // 0x14e780: 0x46021080  add.s       $f2, $f2, $f2 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e77c) {
            ctx->pc = 0x14E750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e750;
        }
    }
    ctx->pc = 0x14E784u;
    // 0x14e784: 0x0  nop
    ctx->pc = 0x14e784u;
    // NOP
    ctx->pc = 0x14e788u;
}
