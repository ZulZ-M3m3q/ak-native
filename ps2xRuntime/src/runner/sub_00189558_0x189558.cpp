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

// Function: sub_00189558
// Address: 0x189558 - 0x1895f0
void sub_00189558_0x189558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189558_0x189558");
#endif

    switch (ctx->pc) {
        case 0x1895c0u: goto label_1895c0;
        case 0x1895dcu: goto label_1895dc;
        case 0x1895e8u: goto label_1895e8;
        default: break;
    }

    ctx->pc = 0x189558u;

    // 0x189558: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x189558u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18955c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x18955cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x189560: 0x25efb700  addiu       $t7, $t7, -0x4900
    ctx->pc = 0x189560u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948608));
    // 0x189564: 0x240c000f  addiu       $t4, $zero, 0xF
    ctx->pc = 0x189564u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x189568: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x189568u;
    { uint32_t bits = FAST_READ32(0x37B700u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18956c: 0x47e00  sll         $t7, $a0, 24
    ctx->pc = 0x18956cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x189570: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x189570u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x189574: 0x5e0001a  bltz        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x189574u;
    {
        const bool branch_taken_0x189574 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x189578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189574u;
        // 0x189578: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189574) {
            ctx->pc = 0x1895E0u;
            goto label_1895e0;
        }
    }
    ctx->pc = 0x18957Cu;
    // 0x18957c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x18957cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189580: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x189580u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x189584: 0x25efb704  addiu       $t7, $t7, -0x48FC
    ctx->pc = 0x189584u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948612));
    // 0x189588: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x189588u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18958c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18958cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x189590: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x189590u;
    { uint32_t bits = FAST_READ32(0x37B704u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x189594: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x189594u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x189598: 0x0  nop
    ctx->pc = 0x189598u;
    // NOP
    // 0x18959c: 0x0  nop
    ctx->pc = 0x18959cu;
    // NOP
    // 0x1895a0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1895a0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1895a4: 0x25ee3d30  addiu       $t6, $t7, 0x3D30
    ctx->pc = 0x1895a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15664));
    // 0x1895a8: 0x0  nop
    ctx->pc = 0x1895a8u;
    // NOP
    // 0x1895ac: 0x0  nop
    ctx->pc = 0x1895acu;
    // NOP
    // 0x1895b0: 0x46000004  c1          0x4
    ctx->pc = 0x1895b0u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x1895b4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1895b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1895b8: 0x46001041  sub.s       $f1, $f2, $f0
    ctx->pc = 0x1895b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1895bc: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1895bcu;
    { uint32_t bits = FAST_READ32(0x2C3D30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1895c0:
    // 0x1895c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1895c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1895c4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1895C4u;
    {
        const bool branch_taken_0x1895c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1895C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1895C4u;
        // 0x1895c8: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1895c4) {
            ctx->pc = 0x1895E8u;
            goto label_1895e8;
        }
    }
    ctx->pc = 0x1895CCu;
    // 0x1895cc: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1895ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1895d0: 0x29af0010  slti        $t7, $t5, 0x10
    ctx->pc = 0x1895d0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1895d4: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1895D4u;
    {
        const bool branch_taken_0x1895d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1895d4) {
            ctx->pc = 0x1895D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1895D4u;
            // 0x1895d8: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1895C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1895c0;
        }
    }
    ctx->pc = 0x1895DCu;
label_1895dc:
    // 0x1895dc: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x1895dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_1895e0:
    // 0x1895e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1895E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1895E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1895E8u;
label_1895e8:
    // 0x1895e8: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1895E8u;
    {
        const bool branch_taken_0x1895e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1895ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1895E8u;
        // 0x1895ec: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1895e8) {
            ctx->pc = 0x1895DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1895dc;
        }
    }
    ctx->pc = 0x1895F0u;
}
