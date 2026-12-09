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

// Function: sub_00186470
// Address: 0x186470 - 0x1864d8
void sub_00186470_0x186470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186470_0x186470");
#endif

    switch (ctx->pc) {
        case 0x18649cu: goto label_18649c;
        default: break;
    }

    ctx->pc = 0x186470u;

    // 0x186470: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x186470u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186474: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x186474u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186478: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x186478u;
    {
        const bool branch_taken_0x186478 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186478u;
        // 0x18647c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186478) {
            ctx->pc = 0x186494u;
            goto label_186494;
        }
    }
    ctx->pc = 0x186480u;
    // 0x186480: 0x25efb670  addiu       $t7, $t7, -0x4990
    ctx->pc = 0x186480u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948464));
    // 0x186484: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x186484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186488: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x186488u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18648c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x18648Cu;
    {
        const bool branch_taken_0x18648c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x186490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18648Cu;
        // 0x186490: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18648c) {
            ctx->pc = 0x18649Cu;
            goto label_18649c;
        }
    }
    ctx->pc = 0x186494u;
label_186494:
    // 0x186494: 0x3e00008  jr          $ra
    ctx->pc = 0x186494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186494u;
        // 0x186498: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18649Cu;
label_18649c:
    // 0x18649c: 0x240d00ff  addiu       $t5, $zero, 0xFF
    ctx->pc = 0x18649cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1864a0: 0x25efb674  addiu       $t7, $t7, -0x498C
    ctx->pc = 0x1864a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948468));
    // 0x1864a4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1864a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1864a8: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x1864a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1864ac: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1864acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1864b0: 0x25ef3a30  addiu       $t7, $t7, 0x3A30
    ctx->pc = 0x1864b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14896));
    // 0x1864b4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1864b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1864b8: 0x440e0800  mfc1        $t6, $f1
    ctx->pc = 0x1864b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1864bc: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1864bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1864c0: 0xe7403  sra         $t6, $t6, 16
    ctx->pc = 0x1864c0u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 16));
    // 0x1864c4: 0x1ae6823  subu        $t5, $t5, $t6
    ctx->pc = 0x1864c4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1864c8: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1864c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1864cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1864CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1864D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1864CCu;
        // 0x1864d0: 0x91a20000  lbu         $v0, 0x0($t5) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1864CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1864D4u;
    // 0x1864d4: 0x0  nop
    ctx->pc = 0x1864d4u;
    // NOP
    ctx->pc = 0x1864d8u;
}
