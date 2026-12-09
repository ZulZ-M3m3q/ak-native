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

// Function: sub_0018E6F0
// Address: 0x18e6f0 - 0x18e780
void sub_0018E6F0_0x18e6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E6F0_0x18e6f0");
#endif

    switch (ctx->pc) {
        case 0x18e714u: goto label_18e714;
        case 0x18e720u: goto label_18e720;
        case 0x18e750u: goto label_18e750;
        default: break;
    }

    ctx->pc = 0x18e6f0u;

    // 0x18e6f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18e6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18e6f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18e6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18e6f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18e6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18e6fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18e6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18e700: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x18e700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e704: 0xe7b5001c  swc1        $f21, 0x1C($sp)
    ctx->pc = 0x18e704u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x18e708: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x18e708u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x18e70c: 0xc063b8e  jal         func_18EE38
    ctx->pc = 0x18E70Cu;
    SET_GPR_U32(ctx, 31, 0x18E714u);
    ctx->pc = 0x18E710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E70Cu;
    // 0x18e710: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE38u, 0x18E70Cu, 0x18E714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E714u;
label_18e714:
    // 0x18e714: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x18e714u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x18e718: 0xc063b8e  jal         func_18EE38
    ctx->pc = 0x18E718u;
    SET_GPR_U32(ctx, 31, 0x18E720u);
    ctx->pc = 0x18E71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E718u;
    // 0x18e71c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE38u, 0x18E718u, 0x18E720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E720u;
label_18e720:
    // 0x18e720: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x18e720u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x18e724: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18e724u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18e728: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x18e728u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18e72c: 0x25efb7e4  addiu       $t7, $t7, -0x481C
    ctx->pc = 0x18e72cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948836));
    // 0x18e730: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x18e730u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e734: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x18E734u;
    {
        const bool branch_taken_0x18e734 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18E738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E734u;
        // 0x18e738: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e734) {
            ctx->pc = 0x18E760u;
            goto label_18e760;
        }
    }
    ctx->pc = 0x18E73Cu;
    // 0x18e73c: 0x46151034  c.lt.s      $f2, $f21
    ctx->pc = 0x18e73cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e740: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x18E740u;
    {
        const bool branch_taken_0x18e740 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E740u;
        // 0x18e744: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e740) {
            ctx->pc = 0x18E760u;
            goto label_18e760;
        }
    }
    ctx->pc = 0x18E748u;
    // 0x18e748: 0xc063b9a  jal         func_18EE68
    ctx->pc = 0x18E748u;
    SET_GPR_U32(ctx, 31, 0x18E750u);
    ctx->pc = 0x18E74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E748u;
    // 0x18e74c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EE68u, 0x18E748u, 0x18E750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E750u;
label_18e750:
    // 0x18e750: 0x4615a042  mul.s       $f1, $f20, $f21
    ctx->pc = 0x18e750u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x18e754: 0x0  nop
    ctx->pc = 0x18e754u;
    // NOP
    // 0x18e758: 0x0  nop
    ctx->pc = 0x18e758u;
    // NOP
    // 0x18e75c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x18e75cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_18e760:
    // 0x18e760: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18e760u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e764: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18e764u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18e768: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18e768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e76c: 0xc7b5001c  lwc1        $f21, 0x1C($sp)
    ctx->pc = 0x18e76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18e770: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x18e770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18e774: 0x3e00008  jr          $ra
    ctx->pc = 0x18E774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E774u;
        // 0x18e778: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E77Cu;
    // 0x18e77c: 0x0  nop
    ctx->pc = 0x18e77cu;
    // NOP
    ctx->pc = 0x18e780u;
}
