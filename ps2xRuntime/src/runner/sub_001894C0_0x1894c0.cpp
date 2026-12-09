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

// Function: sub_001894C0
// Address: 0x1894c0 - 0x189558
void sub_001894C0_0x1894c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001894C0_0x1894c0");
#endif

    switch (ctx->pc) {
        case 0x189528u: goto label_189528;
        case 0x189544u: goto label_189544;
        case 0x189550u: goto label_189550;
        default: break;
    }

    ctx->pc = 0x1894c0u;

    // 0x1894c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1894c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1894c4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1894c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1894c8: 0x25efb6f8  addiu       $t7, $t7, -0x4908
    ctx->pc = 0x1894c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948600));
    // 0x1894cc: 0x240c006b  addiu       $t4, $zero, 0x6B
    ctx->pc = 0x1894ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x1894d0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1894d0u;
    { uint32_t bits = FAST_READ32(0x37B6F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1894d4: 0x47e00  sll         $t7, $a0, 24
    ctx->pc = 0x1894d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1894d8: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x1894d8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x1894dc: 0x5e0001a  bltz        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x1894DCu;
    {
        const bool branch_taken_0x1894dc = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1894E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1894DCu;
        // 0x1894e0: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1894dc) {
            ctx->pc = 0x189548u;
            goto label_189548;
        }
    }
    ctx->pc = 0x1894E4u;
    // 0x1894e4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1894e4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1894e8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1894e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1894ec: 0x25efb6fc  addiu       $t7, $t7, -0x4904
    ctx->pc = 0x1894ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948604));
    // 0x1894f0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1894f0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1894f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1894f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1894f8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1894f8u;
    { uint32_t bits = FAST_READ32(0x37B6FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1894fc: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1894fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x189500: 0x0  nop
    ctx->pc = 0x189500u;
    // NOP
    // 0x189504: 0x0  nop
    ctx->pc = 0x189504u;
    // NOP
    // 0x189508: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x189508u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x18950c: 0x25ee3b30  addiu       $t6, $t7, 0x3B30
    ctx->pc = 0x18950cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15152));
    // 0x189510: 0x0  nop
    ctx->pc = 0x189510u;
    // NOP
    // 0x189514: 0x0  nop
    ctx->pc = 0x189514u;
    // NOP
    // 0x189518: 0x46000004  c1          0x4
    ctx->pc = 0x189518u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x18951c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x18951cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x189520: 0x46001041  sub.s       $f1, $f2, $f0
    ctx->pc = 0x189520u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x189524: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x189524u;
    { uint32_t bits = FAST_READ32(0x2C3B30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_189528:
    // 0x189528: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x189528u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18952c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x18952Cu;
    {
        const bool branch_taken_0x18952c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x189530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18952Cu;
        // 0x189530: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18952c) {
            ctx->pc = 0x189550u;
            goto label_189550;
        }
    }
    ctx->pc = 0x189534u;
    // 0x189534: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x189534u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x189538: 0x29af006c  slti        $t7, $t5, 0x6C
    ctx->pc = 0x189538u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)108) ? 1 : 0);
    // 0x18953c: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18953Cu;
    {
        const bool branch_taken_0x18953c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x18953c) {
            ctx->pc = 0x189540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18953Cu;
            // 0x189540: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x189528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189528;
        }
    }
    ctx->pc = 0x189544u;
label_189544:
    // 0x189544: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x189544u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_189548:
    // 0x189548: 0x3e00008  jr          $ra
    ctx->pc = 0x189548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189550u;
label_189550:
    // 0x189550: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x189550u;
    {
        const bool branch_taken_0x189550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189550u;
        // 0x189554: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189550) {
            ctx->pc = 0x189544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189544;
        }
    }
    ctx->pc = 0x189558u;
}
