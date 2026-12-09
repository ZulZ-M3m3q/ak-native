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

// Function: sub_00189748
// Address: 0x189748 - 0x1897e8
void sub_00189748_0x189748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189748_0x189748");
#endif

    switch (ctx->pc) {
        case 0x1897b8u: goto label_1897b8;
        case 0x1897d4u: goto label_1897d4;
        case 0x1897e0u: goto label_1897e0;
        default: break;
    }

    ctx->pc = 0x189748u;

    // 0x189748: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x189748u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18974c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x18974cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x189750: 0x25efb71c  addiu       $t7, $t7, -0x48E4
    ctx->pc = 0x189750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948636));
    // 0x189754: 0x240c001a  addiu       $t4, $zero, 0x1A
    ctx->pc = 0x189754u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x189758: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x189758u;
    { uint32_t bits = FAST_READ32(0x37B71Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18975c: 0x47e00  sll         $t7, $a0, 24
    ctx->pc = 0x18975cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x189760: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x189760u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x189764: 0x5e0001c  bltz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x189764u;
    {
        const bool branch_taken_0x189764 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x189768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189764u;
        // 0x189768: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189764) {
            ctx->pc = 0x1897D8u;
            goto label_1897d8;
        }
    }
    ctx->pc = 0x18976Cu;
    // 0x18976c: 0x240f007f  addiu       $t7, $zero, 0x7F
    ctx->pc = 0x18976cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x189770: 0x3c0e002c  lui         $t6, 0x2C
    ctx->pc = 0x189770u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)44 << 16));
    // 0x189774: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x189774u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x189778: 0x25ce3d90  addiu       $t6, $t6, 0x3D90
    ctx->pc = 0x189778u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15760));
    // 0x18977c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x18977cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189780: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x189780u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189784: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x189784u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x189788: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x189788u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18978c: 0x25efb720  addiu       $t7, $t7, -0x48E0
    ctx->pc = 0x18978cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948640));
    // 0x189790: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x189790u;
    { uint32_t bits = FAST_READ32(0x37B720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x189794: 0x0  nop
    ctx->pc = 0x189794u;
    // NOP
    // 0x189798: 0x0  nop
    ctx->pc = 0x189798u;
    // NOP
    // 0x18979c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x18979cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1897a0: 0x0  nop
    ctx->pc = 0x1897a0u;
    // NOP
    // 0x1897a4: 0x0  nop
    ctx->pc = 0x1897a4u;
    // NOP
    // 0x1897a8: 0x46000004  c1          0x4
    ctx->pc = 0x1897a8u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x1897ac: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1897acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1897b0: 0x46001041  sub.s       $f1, $f2, $f0
    ctx->pc = 0x1897b0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1897b4: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1897b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1897b8:
    // 0x1897b8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1897b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1897bc: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1897BCu;
    {
        const bool branch_taken_0x1897bc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1897C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1897BCu;
        // 0x1897c0: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1897bc) {
            ctx->pc = 0x1897E0u;
            goto label_1897e0;
        }
    }
    ctx->pc = 0x1897C4u;
    // 0x1897c4: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1897c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1897c8: 0x29af001b  slti        $t7, $t5, 0x1B
    ctx->pc = 0x1897c8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x1897cc: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1897CCu;
    {
        const bool branch_taken_0x1897cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1897cc) {
            ctx->pc = 0x1897D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1897CCu;
            // 0x1897d0: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1897B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1897b8;
        }
    }
    ctx->pc = 0x1897D4u;
label_1897d4:
    // 0x1897d4: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x1897d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_1897d8:
    // 0x1897d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1897D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1897D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1897E0u;
label_1897e0:
    // 0x1897e0: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1897E0u;
    {
        const bool branch_taken_0x1897e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1897E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1897E0u;
        // 0x1897e4: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1897e0) {
            ctx->pc = 0x1897D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1897d4;
        }
    }
    ctx->pc = 0x1897E8u;
}
