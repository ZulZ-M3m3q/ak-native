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

// Function: sub_00189680
// Address: 0x189680 - 0x189748
void sub_00189680_0x189680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189680_0x189680");
#endif

    switch (ctx->pc) {
        case 0x1896b0u: goto label_1896b0;
        case 0x1896bcu: goto label_1896bc;
        case 0x18971cu: goto label_18971c;
        case 0x189740u: goto label_189740;
        default: break;
    }

    ctx->pc = 0x189680u;

    // 0x189680: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x189680u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x189684: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x189684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x189688: 0x25efb710  addiu       $t7, $t7, -0x48F0
    ctx->pc = 0x189688u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948624));
    // 0x18968c: 0x240c006b  addiu       $t4, $zero, 0x6B
    ctx->pc = 0x18968cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x189690: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x189690u;
    { uint32_t bits = FAST_READ32(0x37B710u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x189694: 0x47e00  sll         $t7, $a0, 24
    ctx->pc = 0x189694u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x189698: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x189698u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x18969c: 0x5e00005  bltz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x18969Cu;
    {
        const bool branch_taken_0x18969c = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1896A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18969Cu;
        // 0x1896a0: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18969c) {
            ctx->pc = 0x1896B4u;
            goto label_1896b4;
        }
    }
    ctx->pc = 0x1896A4u;
    // 0x1896a4: 0x54800005  bnel        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1896A4u;
    {
        const bool branch_taken_0x1896a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1896a4) {
            ctx->pc = 0x1896A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1896A4u;
            // 0x1896a8: 0x44840000  mtc1        $a0, $f0 (Delay Slot)
            { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1896BCu;
            goto label_1896bc;
        }
    }
    ctx->pc = 0x1896ACu;
    // 0x1896ac: 0x240c007f  addiu       $t4, $zero, 0x7F
    ctx->pc = 0x1896acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_1896b0:
    // 0x1896b0: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x1896b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_1896b4:
    // 0x1896b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1896B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1896B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1896BCu;
label_1896bc:
    // 0x1896bc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1896bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1896c0: 0x25efb714  addiu       $t7, $t7, -0x48EC
    ctx->pc = 0x1896c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948628));
    // 0x1896c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1896c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1896c8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1896c8u;
    { uint32_t bits = FAST_READ32(0x37B714u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1896cc: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1896ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1896d0: 0x0  nop
    ctx->pc = 0x1896d0u;
    // NOP
    // 0x1896d4: 0x0  nop
    ctx->pc = 0x1896d4u;
    // NOP
    // 0x1896d8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1896d8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1896dc: 0x25ee3b30  addiu       $t6, $t7, 0x3B30
    ctx->pc = 0x1896dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15152));
    // 0x1896e0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1896e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1896e4: 0x25efb718  addiu       $t7, $t7, -0x48E8
    ctx->pc = 0x1896e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948632));
    // 0x1896e8: 0x0  nop
    ctx->pc = 0x1896e8u;
    // NOP
    // 0x1896ec: 0x0  nop
    ctx->pc = 0x1896ecu;
    // NOP
    // 0x1896f0: 0x46000004  c1          0x4
    ctx->pc = 0x1896f0u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x1896f4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1896f4u;
    { uint32_t bits = FAST_READ32(0x37B718u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1896f8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1896f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1896fc: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x1896fcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x189700: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x189700u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x189704: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x189704u;
    {
        const bool branch_taken_0x189704 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x189708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189704u;
        // 0x189708: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189704) {
            ctx->pc = 0x189718u;
            goto label_189718;
        }
    }
    ctx->pc = 0x18970Cu;
    // 0x18970c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x18970Cu;
    {
        const bool branch_taken_0x18970c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18970Cu;
        // 0x189710: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18970c) {
            ctx->pc = 0x1896B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1896b0;
        }
    }
    ctx->pc = 0x189714u;
    // 0x189714: 0x0  nop
    ctx->pc = 0x189714u;
    // NOP
label_189718:
    // 0x189718: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x189718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18971c:
    // 0x18971c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x18971cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x189720: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x189720u;
    {
        const bool branch_taken_0x189720 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x189724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189720u;
        // 0x189724: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189720) {
            ctx->pc = 0x189740u;
            goto label_189740;
        }
    }
    ctx->pc = 0x189728u;
    // 0x189728: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x189728u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x18972c: 0x29af006c  slti        $t7, $t5, 0x6C
    ctx->pc = 0x18972cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)108) ? 1 : 0);
    // 0x189730: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x189730u;
    {
        const bool branch_taken_0x189730 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x189730) {
            ctx->pc = 0x189734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x189730u;
            // 0x189734: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x18971Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18971c;
        }
    }
    ctx->pc = 0x189738u;
    // 0x189738: 0x3e00008  jr          $ra
    ctx->pc = 0x189738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189738u;
        // 0x18973c: 0x180102d  daddu       $v0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189740u;
label_189740:
    // 0x189740: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x189740u;
    {
        const bool branch_taken_0x189740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189740u;
        // 0x189744: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189740) {
            ctx->pc = 0x1896B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1896b0;
        }
    }
    ctx->pc = 0x189748u;
}
