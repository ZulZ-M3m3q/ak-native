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

// Function: sub_00186408
// Address: 0x186408 - 0x186470
void sub_00186408_0x186408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186408_0x186408");
#endif

    switch (ctx->pc) {
        case 0x186434u: goto label_186434;
        default: break;
    }

    ctx->pc = 0x186408u;

    // 0x186408: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x186408u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18640c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x18640cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186410: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x186410u;
    {
        const bool branch_taken_0x186410 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x186414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186410u;
        // 0x186414: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186410) {
            ctx->pc = 0x18642Cu;
            goto label_18642c;
        }
    }
    ctx->pc = 0x186418u;
    // 0x186418: 0x25efb668  addiu       $t7, $t7, -0x4998
    ctx->pc = 0x186418u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948456));
    // 0x18641c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18641cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186420: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x186420u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186424: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x186424u;
    {
        const bool branch_taken_0x186424 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x186428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186424u;
        // 0x186428: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186424) {
            ctx->pc = 0x186434u;
            goto label_186434;
        }
    }
    ctx->pc = 0x18642Cu;
label_18642c:
    // 0x18642c: 0x3e00008  jr          $ra
    ctx->pc = 0x18642Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18642Cu;
        // 0x186430: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18642Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186434u;
label_186434:
    // 0x186434: 0x240d00ff  addiu       $t5, $zero, 0xFF
    ctx->pc = 0x186434u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x186438: 0x25efb66c  addiu       $t7, $t7, -0x4994
    ctx->pc = 0x186438u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948460));
    // 0x18643c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18643cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186440: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x186440u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x186444: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x186444u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x186448: 0x25ef3930  addiu       $t7, $t7, 0x3930
    ctx->pc = 0x186448u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14640));
    // 0x18644c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18644cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x186450: 0x440e0800  mfc1        $t6, $f1
    ctx->pc = 0x186450u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x186454: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x186454u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x186458: 0xe7403  sra         $t6, $t6, 16
    ctx->pc = 0x186458u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 16));
    // 0x18645c: 0x1ae6823  subu        $t5, $t5, $t6
    ctx->pc = 0x18645cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x186460: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x186460u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x186464: 0x3e00008  jr          $ra
    ctx->pc = 0x186464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186464u;
        // 0x186468: 0x91a20000  lbu         $v0, 0x0($t5) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18646Cu;
    // 0x18646c: 0x0  nop
    ctx->pc = 0x18646cu;
    // NOP
    ctx->pc = 0x186470u;
}
