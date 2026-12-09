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

// Function: sub_0018E2E8
// Address: 0x18e2e8 - 0x18e408
void sub_0018E2E8_0x18e2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E2E8_0x18e2e8");
#endif

    switch (ctx->pc) {
        case 0x18e354u: goto label_18e354;
        case 0x18e38cu: goto label_18e38c;
        case 0x18e3a8u: goto label_18e3a8;
        case 0x18e3b8u: goto label_18e3b8;
        case 0x18e3fcu: goto label_18e3fc;
        default: break;
    }

    ctx->pc = 0x18e2e8u;

    // 0x18e2e8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18e2e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18e2ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18e2ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18e2f0: 0x25efb7c0  addiu       $t7, $t7, -0x4840
    ctx->pc = 0x18e2f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948800));
    // 0x18e2f4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x18e2f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18e2f8: 0x46016034  c.lt.s      $f12, $f1
    ctx->pc = 0x18e2f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e2fc: 0x45010023  bc1t        . + 4 + (0x23 << 2)
    ctx->pc = 0x18E2FCu;
    {
        const bool branch_taken_0x18e2fc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E2FCu;
        // 0x18e300: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e2fc) {
            ctx->pc = 0x18E38Cu;
            goto label_18e38c;
        }
    }
    ctx->pc = 0x18E304u;
    // 0x18e304: 0x460c7834  c.lt.s      $f15, $f12
    ctx->pc = 0x18e304u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[15], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e308: 0x45010020  bc1t        . + 4 + (0x20 << 2)
    ctx->pc = 0x18E308u;
    {
        const bool branch_taken_0x18e308 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18E30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E308u;
        // 0x18e30c: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e308) {
            ctx->pc = 0x18E38Cu;
            goto label_18e38c;
        }
    }
    ctx->pc = 0x18E310u;
    // 0x18e310: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18e310u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18e314: 0x460d6036  c.le.s      $f12, $f13
    ctx->pc = 0x18e314u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e318: 0x25efb7c0  addiu       $t7, $t7, -0x4840
    ctx->pc = 0x18e318u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948800));
    // 0x18e31c: 0x4501001b  bc1t        . + 4 + (0x1B << 2)
    ctx->pc = 0x18E31Cu;
    {
        const bool branch_taken_0x18e31c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E31Cu;
        // 0x18e320: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e31c) {
            ctx->pc = 0x18E38Cu;
            goto label_18e38c;
        }
    }
    ctx->pc = 0x18E324u;
    // 0x18e324: 0x46016836  c.le.s      $f13, $f1
    ctx->pc = 0x18e324u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e328: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x18E328u;
    {
        const bool branch_taken_0x18e328 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18E32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E328u;
        // 0x18e32c: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e328) {
            ctx->pc = 0x18E38Cu;
            goto label_18e38c;
        }
    }
    ctx->pc = 0x18E330u;
    // 0x18e330: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x18e330u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18e334: 0x148f001c  bne         $a0, $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x18E334u;
    {
        const bool branch_taken_0x18e334 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x18E338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E334u;
        // 0x18e338: 0x460c7036  c.le.s      $f14, $f12 (Delay Slot)
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[14], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e334) {
            ctx->pc = 0x18E3A8u;
            goto label_18e3a8;
        }
    }
    ctx->pc = 0x18E33Cu;
    // 0x18e33c: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x18E33Cu;
    {
        const bool branch_taken_0x18e33c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18e33c) {
            ctx->pc = 0x18E394u;
            goto label_18e394;
        }
    }
    ctx->pc = 0x18E344u;
    // 0x18e344: 0x0  nop
    ctx->pc = 0x18e344u;
    // NOP
    // 0x18e348: 0x0  nop
    ctx->pc = 0x18e348u;
    // NOP
    // 0x18e34c: 0x460d7303  div.s       $f12, $f14, $f13
    ctx->pc = 0x18e34cu;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[14], ctx->f[13]); }
    // 0x18e350: 0x460c6002  mul.s       $f0, $f12, $f12
    ctx->pc = 0x18e350u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
label_18e354:
    // 0x18e354: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18e354u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18e358: 0xc5e1dc50  lwc1        $f1, -0x23B0($t7)
    ctx->pc = 0x18e358u;
    { uint32_t bits = FAST_READ32(0x40DC50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e35c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18e35cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18e360: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18e360u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18e364: 0x25efb7c0  addiu       $t7, $t7, -0x4840
    ctx->pc = 0x18e364u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948800));
    // 0x18e368: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x18e368u;
    { uint32_t bits = FAST_READ32(0x37B7C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e36c: 0x0  nop
    ctx->pc = 0x18e36cu;
    // NOP
    // 0x18e370: 0x0  nop
    ctx->pc = 0x18e370u;
    // NOP
    // 0x18e374: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x18e374u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x18e378: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x18e378u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e37c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x18E37Cu;
    {
        const bool branch_taken_0x18e37c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18e37c) {
            ctx->pc = 0x18E38Cu;
            goto label_18e38c;
        }
    }
    ctx->pc = 0x18E384u;
    // 0x18e384: 0x3e00008  jr          $ra
    ctx->pc = 0x18E384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E384u;
        // 0x18e388: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E38Cu;
label_18e38c:
    // 0x18e38c: 0x3e00008  jr          $ra
    ctx->pc = 0x18E38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E394u;
label_18e394:
    // 0x18e394: 0x0  nop
    ctx->pc = 0x18e394u;
    // NOP
    // 0x18e398: 0x0  nop
    ctx->pc = 0x18e398u;
    // NOP
    // 0x18e39c: 0x460d6303  div.s       $f12, $f12, $f13
    ctx->pc = 0x18e39cu;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[13]); }
    // 0x18e3a0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x18E3A0u;
    {
        const bool branch_taken_0x18e3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E3A0u;
        // 0x18e3a4: 0x460c6002  mul.s       $f0, $f12, $f12 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e3a0) {
            ctx->pc = 0x18E354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e354;
        }
    }
    ctx->pc = 0x18E3A8u;
label_18e3a8:
    // 0x18e3a8: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x18E3A8u;
    {
        const bool branch_taken_0x18e3a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18e3a8) {
            ctx->pc = 0x18E3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18E3A8u;
            // 0x18e3ac: 0x460d7381  sub.s       $f14, $f14, $f13 (Delay Slot)
            ctx->f[14] = FPU_SUB_S(ctx->f[14], ctx->f[13]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18E3FCu;
            goto label_18e3fc;
        }
    }
    ctx->pc = 0x18E3B0u;
    // 0x18e3b0: 0x460d7301  sub.s       $f12, $f14, $f13
    ctx->pc = 0x18e3b0u;
    ctx->f[12] = FPU_SUB_S(ctx->f[14], ctx->f[13]);
    // 0x18e3b4: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x18e3b4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
label_18e3b8:
    // 0x18e3b8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18e3b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18e3bc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x18e3bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18e3c0: 0x25efb7c4  addiu       $t7, $t7, -0x483C
    ctx->pc = 0x18e3c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948804));
    // 0x18e3c4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18e3c4u;
    { uint32_t bits = FAST_READ32(0x37B7C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e3c8: 0x0  nop
    ctx->pc = 0x18e3c8u;
    // NOP
    // 0x18e3cc: 0x0  nop
    ctx->pc = 0x18e3ccu;
    // NOP
    // 0x18e3d0: 0x460e0003  div.s       $f0, $f0, $f14
    ctx->pc = 0x18e3d0u;
    { if (ctx->f[14] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[14]); }
    // 0x18e3d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18e3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18e3d8: 0x25efb7c0  addiu       $t7, $t7, -0x4840
    ctx->pc = 0x18e3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948800));
    // 0x18e3dc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x18e3dcu;
    { uint32_t bits = FAST_READ32(0x37B7C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e3e0: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x18e3e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x18e3e4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18e3e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18e3e8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x18e3e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e3ec: 0x4503ffe7  bc1tl       . + 4 + (-0x19 << 2)
    ctx->pc = 0x18E3ECu;
    {
        const bool branch_taken_0x18e3ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18e3ec) {
            ctx->pc = 0x18E3F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18E3ECu;
            // 0x18e3f0: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18E38Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e38c;
        }
    }
    ctx->pc = 0x18E3F4u;
    // 0x18e3f4: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x18E3F4u;
    {
        const bool branch_taken_0x18e3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e3f4) {
            ctx->pc = 0x18E38Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e38c;
        }
    }
    ctx->pc = 0x18E3FCu;
label_18e3fc:
    // 0x18e3fc: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x18E3FCu;
    {
        const bool branch_taken_0x18e3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E3FCu;
        // 0x18e400: 0x460d6301  sub.s       $f12, $f12, $f13 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e3fc) {
            ctx->pc = 0x18E3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e3b8;
        }
    }
    ctx->pc = 0x18E404u;
    // 0x18e404: 0x0  nop
    ctx->pc = 0x18e404u;
    // NOP
    ctx->pc = 0x18e408u;
}
