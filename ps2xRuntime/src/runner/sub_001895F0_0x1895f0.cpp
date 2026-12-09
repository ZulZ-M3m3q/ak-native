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

// Function: sub_001895F0
// Address: 0x1895f0 - 0x189680
void sub_001895F0_0x1895f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001895F0_0x1895f0");
#endif

    switch (ctx->pc) {
        case 0x189644u: goto label_189644;
        case 0x18966cu: goto label_18966c;
        case 0x189678u: goto label_189678;
        default: break;
    }

    ctx->pc = 0x1895f0u;

    // 0x1895f0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1895f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1895f4: 0x240c000f  addiu       $t4, $zero, 0xF
    ctx->pc = 0x1895f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1895f8: 0x47e00  sll         $t7, $a0, 24
    ctx->pc = 0x1895f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1895fc: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x1895fcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x189600: 0x5e0001b  bltz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x189600u;
    {
        const bool branch_taken_0x189600 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x189604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189600u;
        // 0x189604: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189600) {
            ctx->pc = 0x189670u;
            goto label_189670;
        }
    }
    ctx->pc = 0x189608u;
    // 0x189608: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x189608u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18960c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x18960cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189610: 0x25efb708  addiu       $t7, $t7, -0x48F8
    ctx->pc = 0x189610u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948616));
    // 0x189614: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x189614u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189618: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x189618u;
    { uint32_t bits = FAST_READ32(0x37B708u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18961c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18961cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x189620: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x189620u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x189624: 0x25efb70c  addiu       $t7, $t7, -0x48F4
    ctx->pc = 0x189624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948620));
    // 0x189628: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x189628u;
    { uint32_t bits = FAST_READ32(0x37B70Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18962c: 0x0  nop
    ctx->pc = 0x18962cu;
    // NOP
    // 0x189630: 0x0  nop
    ctx->pc = 0x189630u;
    // NOP
    // 0x189634: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x189634u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x189638: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x189638u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x18963c: 0x25ee3d70  addiu       $t6, $t7, 0x3D70
    ctx->pc = 0x18963cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15728));
    // 0x189640: 0x85cf0000  lh          $t7, 0x0($t6)
    ctx->pc = 0x189640u;
    SET_GPR_S32(ctx, 15, (int16_t)FAST_READ16(0x2C3D70u));
label_189644:
    // 0x189644: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x189644u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189648: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x189648u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18964c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x18964cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x189650: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x189650u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x189654: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x189654u;
    {
        const bool branch_taken_0x189654 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x189658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189654u;
        // 0x189658: 0x25ce0002  addiu       $t6, $t6, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189654) {
            ctx->pc = 0x189678u;
            goto label_189678;
        }
    }
    ctx->pc = 0x18965Cu;
    // 0x18965c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x18965cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x189660: 0x29af0010  slti        $t7, $t5, 0x10
    ctx->pc = 0x189660u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x189664: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x189664u;
    {
        const bool branch_taken_0x189664 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x189664) {
            ctx->pc = 0x189668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x189664u;
            // 0x189668: 0x85cf0000  lh          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x189644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189644;
        }
    }
    ctx->pc = 0x18966Cu;
label_18966c:
    // 0x18966c: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x18966cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_189670:
    // 0x189670: 0x3e00008  jr          $ra
    ctx->pc = 0x189670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189678u;
label_189678:
    // 0x189678: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x189678u;
    {
        const bool branch_taken_0x189678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189678u;
        // 0x18967c: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189678) {
            ctx->pc = 0x18966Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18966c;
        }
    }
    ctx->pc = 0x189680u;
}
