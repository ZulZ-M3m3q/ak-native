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

// Function: sub_00158E48
// Address: 0x158e48 - 0x158f78
void sub_00158E48_0x158e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158E48_0x158e48");
#endif

    switch (ctx->pc) {
        case 0x158e84u: goto label_158e84;
        case 0x158e98u: goto label_158e98;
        case 0x158e9cu: goto label_158e9c;
        case 0x158eacu: goto label_158eac;
        case 0x158eb0u: goto label_158eb0;
        case 0x158eb8u: goto label_158eb8;
        case 0x158ee4u: goto label_158ee4;
        case 0x158eecu: goto label_158eec;
        case 0x158ef8u: goto label_158ef8;
        case 0x158f20u: goto label_158f20;
        case 0x158f28u: goto label_158f28;
        case 0x158f54u: goto label_158f54;
        case 0x158f60u: goto label_158f60;
        default: break;
    }

    ctx->pc = 0x158e48u;

    // 0x158e48: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x158e48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x158e4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x158e4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x158e50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158e54: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x158e54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x158e58: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x158e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x158e5c: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x158E5Cu;
    {
        const bool branch_taken_0x158e5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x158E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158E5Cu;
        // 0x158e60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158e5c) {
            ctx->pc = 0x158EF8u;
            goto label_158ef8;
        }
    }
    ctx->pc = 0x158E64u;
    // 0x158e64: 0x460d0036  c.le.s      $f0, $f13
    ctx->pc = 0x158e64u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x158e68: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x158E68u;
    {
        const bool branch_taken_0x158e68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x158E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158E68u;
        // 0x158e6c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158e68) {
            ctx->pc = 0x158EB8u;
            goto label_158eb8;
        }
    }
    ctx->pc = 0x158E70u;
    // 0x158e70: 0x25efadb0  addiu       $t7, $t7, -0x5250
    ctx->pc = 0x158e70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946224));
    // 0x158e74: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x158e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x158e78: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x158e78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x158e7c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x158E7Cu;
    {
        const bool branch_taken_0x158e7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x158E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158E7Cu;
        // 0x158e80: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158e7c) {
            ctx->pc = 0x158EACu;
            goto label_158eac;
        }
    }
    ctx->pc = 0x158E84u;
label_158e84:
    // 0x158e84: 0x0  nop
    ctx->pc = 0x158e84u;
    // NOP
    // 0x158e88: 0x0  nop
    ctx->pc = 0x158e88u;
    // NOP
    // 0x158e8c: 0x460d6303  div.s       $f12, $f12, $f13
    ctx->pc = 0x158e8cu;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[13]); }
    // 0x158e90: 0xc07ca96  jal         func_1F2A58
    ctx->pc = 0x158E90u;
    SET_GPR_U32(ctx, 31, 0x158E98u);
    ctx->pc = 0x1F2A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2A58u, 0x158E90u, 0x158E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E98u;
label_158e98:
    // 0x158e98: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x158e98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_158e9c:
    // 0x158e9c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x158e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158ea0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158ea0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x158EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158EA4u;
        // 0x158ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158EACu;
label_158eac:
    // 0x158eac: 0x25efadb4  addiu       $t7, $t7, -0x524C
    ctx->pc = 0x158eacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946228));
label_158eb0:
    // 0x158eb0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x158EB0u;
    {
        const bool branch_taken_0x158eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158EB0u;
        // 0x158eb4: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x158eb0) {
            ctx->pc = 0x158E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158e98;
        }
    }
    ctx->pc = 0x158EB8u;
label_158eb8:
    // 0x158eb8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x158eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x158ebc: 0x25efadb8  addiu       $t7, $t7, -0x5248
    ctx->pc = 0x158ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946232));
    // 0x158ec0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x158ec0u;
    { uint32_t bits = FAST_READ32(0x37ADB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x158ec4: 0x460d0034  c.lt.s      $f0, $f13
    ctx->pc = 0x158ec4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x158ec8: 0x4501fff8  bc1t        . + 4 + (-0x8 << 2)
    ctx->pc = 0x158EC8u;
    {
        const bool branch_taken_0x158ec8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x158ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158EC8u;
        // 0x158ecc: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158ec8) {
            ctx->pc = 0x158EACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158eac;
        }
    }
    ctx->pc = 0x158ED0u;
    // 0x158ed0: 0x0  nop
    ctx->pc = 0x158ed0u;
    // NOP
    // 0x158ed4: 0x0  nop
    ctx->pc = 0x158ed4u;
    // NOP
    // 0x158ed8: 0x460d6303  div.s       $f12, $f12, $f13
    ctx->pc = 0x158ed8u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[13]); }
    // 0x158edc: 0xc07ca96  jal         func_1F2A58
    ctx->pc = 0x158EDCu;
    SET_GPR_U32(ctx, 31, 0x158EE4u);
    ctx->pc = 0x1F2A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2A58u, 0x158EDCu, 0x158EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158EE4u;
label_158ee4:
    // 0x158ee4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x158ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x158ee8: 0x25efadbc  addiu       $t7, $t7, -0x5244
    ctx->pc = 0x158ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946236));
label_158eec:
    // 0x158eec: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x158eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x158ef0: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x158EF0u;
    {
        const bool branch_taken_0x158ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158EF0u;
        // 0x158ef4: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x158ef0) {
            ctx->pc = 0x158E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158e98;
        }
    }
    ctx->pc = 0x158EF8u;
label_158ef8:
    // 0x158ef8: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x158ef8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x158efc: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x158EFCu;
    {
        const bool branch_taken_0x158efc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x158F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158EFCu;
        // 0x158f00: 0x460d0036  c.le.s      $f0, $f13 (Delay Slot)
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x158efc) {
            ctx->pc = 0x158F60u;
            goto label_158f60;
        }
    }
    ctx->pc = 0x158F04u;
    // 0x158f04: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x158F04u;
    {
        const bool branch_taken_0x158f04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x158F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158F04u;
        // 0x158f08: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158f04) {
            ctx->pc = 0x158F28u;
            goto label_158f28;
        }
    }
    ctx->pc = 0x158F0Cu;
    // 0x158f0c: 0x25efadb0  addiu       $t7, $t7, -0x5250
    ctx->pc = 0x158f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946224));
    // 0x158f10: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x158f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x158f14: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x158f14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x158f18: 0x4500ffda  bc1f        . + 4 + (-0x26 << 2)
    ctx->pc = 0x158F18u;
    {
        const bool branch_taken_0x158f18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x158F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158F18u;
        // 0x158f1c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158f18) {
            ctx->pc = 0x158E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158e84;
        }
    }
    ctx->pc = 0x158F20u;
label_158f20:
    // 0x158f20: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x158F20u;
    {
        const bool branch_taken_0x158f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158F20u;
        // 0x158f24: 0x25efadc0  addiu       $t7, $t7, -0x5240 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158f20) {
            ctx->pc = 0x158EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158eb0;
        }
    }
    ctx->pc = 0x158F28u;
label_158f28:
    // 0x158f28: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x158f28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x158f2c: 0x25efadb8  addiu       $t7, $t7, -0x5248
    ctx->pc = 0x158f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946232));
    // 0x158f30: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x158f30u;
    { uint32_t bits = FAST_READ32(0x37ADB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x158f34: 0x460d0034  c.lt.s      $f0, $f13
    ctx->pc = 0x158f34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x158f38: 0x4503fff9  bc1tl       . + 4 + (-0x7 << 2)
    ctx->pc = 0x158F38u;
    {
        const bool branch_taken_0x158f38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x158f38) {
            ctx->pc = 0x158F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158F38u;
            // 0x158f3c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158f20;
        }
    }
    ctx->pc = 0x158F40u;
    // 0x158f40: 0x0  nop
    ctx->pc = 0x158f40u;
    // NOP
    // 0x158f44: 0x0  nop
    ctx->pc = 0x158f44u;
    // NOP
    // 0x158f48: 0x460d6303  div.s       $f12, $f12, $f13
    ctx->pc = 0x158f48u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[13]); }
    // 0x158f4c: 0xc07ca96  jal         func_1F2A58
    ctx->pc = 0x158F4Cu;
    SET_GPR_U32(ctx, 31, 0x158F54u);
    ctx->pc = 0x1F2A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2A58u, 0x158F4Cu, 0x158F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158F54u;
label_158f54:
    // 0x158f54: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x158f54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x158f58: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x158F58u;
    {
        const bool branch_taken_0x158f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158F58u;
        // 0x158f5c: 0x25efadc4  addiu       $t7, $t7, -0x523C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158f58) {
            ctx->pc = 0x158EECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158eec;
        }
    }
    ctx->pc = 0x158F60u;
label_158f60:
    // 0x158f60: 0x4503ffce  bc1tl       . + 4 + (-0x32 << 2)
    ctx->pc = 0x158F60u;
    {
        const bool branch_taken_0x158f60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x158f60) {
            ctx->pc = 0x158F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158F60u;
            // 0x158f64: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x158E9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158e9c;
        }
    }
    ctx->pc = 0x158F68u;
    // 0x158f68: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x158f68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x158f6c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x158F6Cu;
    {
        const bool branch_taken_0x158f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158F6Cu;
        // 0x158f70: 0x25efadbc  addiu       $t7, $t7, -0x5244 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158f6c) {
            ctx->pc = 0x158EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158eb0;
        }
    }
    ctx->pc = 0x158F74u;
    // 0x158f74: 0x0  nop
    ctx->pc = 0x158f74u;
    // NOP
    ctx->pc = 0x158f78u;
}
