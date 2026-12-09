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

// Function: sub_0019CE00
// Address: 0x19ce00 - 0x19cee0
void sub_0019CE00_0x19ce00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CE00_0x19ce00");
#endif

    switch (ctx->pc) {
        case 0x19ce00u: goto label_19ce00;
        case 0x19ce04u: goto label_19ce04;
        case 0x19ce08u: goto label_19ce08;
        case 0x19ce0cu: goto label_19ce0c;
        case 0x19ce10u: goto label_19ce10;
        case 0x19ce14u: goto label_19ce14;
        case 0x19ce18u: goto label_19ce18;
        case 0x19ce1cu: goto label_19ce1c;
        case 0x19ce20u: goto label_19ce20;
        case 0x19ce24u: goto label_19ce24;
        case 0x19ce28u: goto label_19ce28;
        case 0x19ce2cu: goto label_19ce2c;
        case 0x19ce30u: goto label_19ce30;
        case 0x19ce34u: goto label_19ce34;
        case 0x19ce38u: goto label_19ce38;
        case 0x19ce3cu: goto label_19ce3c;
        case 0x19ce40u: goto label_19ce40;
        case 0x19ce44u: goto label_19ce44;
        case 0x19ce48u: goto label_19ce48;
        case 0x19ce4cu: goto label_19ce4c;
        case 0x19ce50u: goto label_19ce50;
        case 0x19ce54u: goto label_19ce54;
        case 0x19ce58u: goto label_19ce58;
        case 0x19ce5cu: goto label_19ce5c;
        case 0x19ce60u: goto label_19ce60;
        case 0x19ce64u: goto label_19ce64;
        case 0x19ce68u: goto label_19ce68;
        case 0x19ce6cu: goto label_19ce6c;
        case 0x19ce70u: goto label_19ce70;
        case 0x19ce74u: goto label_19ce74;
        case 0x19ce78u: goto label_19ce78;
        case 0x19ce7cu: goto label_19ce7c;
        case 0x19ce80u: goto label_19ce80;
        case 0x19ce84u: goto label_19ce84;
        case 0x19ce88u: goto label_19ce88;
        case 0x19ce8cu: goto label_19ce8c;
        case 0x19ce90u: goto label_19ce90;
        case 0x19ce94u: goto label_19ce94;
        case 0x19ce98u: goto label_19ce98;
        case 0x19ce9cu: goto label_19ce9c;
        case 0x19cea0u: goto label_19cea0;
        case 0x19cea4u: goto label_19cea4;
        case 0x19cea8u: goto label_19cea8;
        case 0x19ceacu: goto label_19ceac;
        case 0x19ceb0u: goto label_19ceb0;
        case 0x19ceb4u: goto label_19ceb4;
        case 0x19ceb8u: goto label_19ceb8;
        case 0x19cebcu: goto label_19cebc;
        case 0x19cec0u: goto label_19cec0;
        case 0x19cec4u: goto label_19cec4;
        case 0x19cec8u: goto label_19cec8;
        case 0x19ceccu: goto label_19cecc;
        case 0x19ced0u: goto label_19ced0;
        case 0x19ced4u: goto label_19ced4;
        case 0x19ced8u: goto label_19ced8;
        case 0x19cedcu: goto label_19cedc;
        default: break;
    }

    ctx->pc = 0x19ce00u;

label_19ce00:
    // 0x19ce00: 0x460c6b41  sub.s       $f13, $f13, $f12
    ctx->pc = 0x19ce00u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[12]);
label_19ce04:
    // 0x19ce04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19ce04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19ce08:
    // 0x19ce08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ce08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19ce0c:
    // 0x19ce0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19ce0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19ce10:
    // 0x19ce10: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x19ce10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19ce14:
    // 0x19ce14: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
label_19ce18:
    if (ctx->pc == 0x19CE18u) {
        ctx->pc = 0x19CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE14u;
        // 0x19ce18: 0x46006046  mov.s       $f1, $f12 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CE1Cu;
        goto label_19ce1c;
    }
    ctx->pc = 0x19CE14u;
    {
        const bool branch_taken_0x19ce14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x19CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE14u;
        // 0x19ce18: 0x46006046  mov.s       $f1, $f12 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ce14) {
            ctx->pc = 0x19CEC0u;
            goto label_19cec0;
        }
    }
    ctx->pc = 0x19CE1Cu;
label_19ce1c:
    // 0x19ce1c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x19ce1cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_19ce20:
    // 0x19ce20: 0x25ceb874  addiu       $t6, $t6, -0x478C
    ctx->pc = 0x19ce20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948980));
label_19ce24:
    // 0x19ce24: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x19ce24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19ce28:
    // 0x19ce28: 0x460d0034  c.lt.s      $f0, $f13
    ctx->pc = 0x19ce28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19ce2c:
    // 0x19ce2c: 0x45010021  bc1t        . + 4 + (0x21 << 2)
label_19ce30:
    if (ctx->pc == 0x19CE30u) {
        ctx->pc = 0x19CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE2Cu;
        // 0x19ce30: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CE34u;
        goto label_19ce34;
    }
    ctx->pc = 0x19CE2Cu;
    {
        const bool branch_taken_0x19ce2c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x19CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE2Cu;
        // 0x19ce30: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ce2c) {
            ctx->pc = 0x19CEB4u;
            goto label_19ceb4;
        }
    }
    ctx->pc = 0x19CE34u;
label_19ce34:
    // 0x19ce34: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19ce34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_19ce38:
    // 0x19ce38: 0x25efb880  addiu       $t7, $t7, -0x4780
    ctx->pc = 0x19ce38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948992));
label_19ce3c:
    // 0x19ce3c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19ce3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19ce40:
    // 0x19ce40: 0x0  nop
    ctx->pc = 0x19ce40u;
    // NOP
label_19ce44:
    // 0x19ce44: 0x0  nop
    ctx->pc = 0x19ce44u;
    // NOP
label_19ce48:
    // 0x19ce48: 0x460d0003  div.s       $f0, $f0, $f13
    ctx->pc = 0x19ce48u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[13]); }
label_19ce4c:
    // 0x19ce4c: 0xe4800040  swc1        $f0, 0x40($a0)
    ctx->pc = 0x19ce4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
label_19ce50:
    // 0x19ce50: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x19ce50u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_19ce54:
    // 0x19ce54: 0x25ceb884  addiu       $t6, $t6, -0x477C
    ctx->pc = 0x19ce54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948996));
label_19ce58:
    // 0x19ce58: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19ce58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19ce5c:
    // 0x19ce5c: 0xc48c0040  lwc1        $f12, 0x40($a0)
    ctx->pc = 0x19ce5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19ce60:
    // 0x19ce60: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x19ce60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19ce64:
    // 0x19ce64: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x19ce64u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
label_19ce68:
    // 0x19ce68: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x19ce68u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_19ce6c:
    // 0x19ce6c: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x19ce6cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
label_19ce70:
    // 0x19ce70: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_19ce74:
    if (ctx->pc == 0x19CE74u) {
        ctx->pc = 0x19CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE70u;
        // 0x19ce74: 0xe4800044  swc1        $f0, 0x44($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CE78u;
        goto label_19ce78;
    }
    ctx->pc = 0x19CE70u;
    {
        const bool branch_taken_0x19ce70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE70u;
        // 0x19ce74: 0xe4800044  swc1        $f0, 0x44($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ce70) {
            ctx->pc = 0x19CEA8u;
            goto label_19cea8;
        }
    }
    ctx->pc = 0x19CE78u;
label_19ce78:
    // 0x19ce78: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x19ce78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_19ce7c:
    // 0x19ce7c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x19ce7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_19ce80:
    // 0x19ce80: 0x25ef31a0  addiu       $t7, $t7, 0x31A0
    ctx->pc = 0x19ce80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12704));
label_19ce84:
    // 0x19ce84: 0x8c850054  lw          $a1, 0x54($a0)
    ctx->pc = 0x19ce84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_19ce88:
    // 0x19ce88: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x19ce88u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_19ce8c:
    // 0x19ce8c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x19ce8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_19ce90:
    // 0x19ce90: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x19ce90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_19ce94:
    // 0x19ce94: 0x8de40024  lw          $a0, 0x24($t7)
    ctx->pc = 0x19ce94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_19ce98:
    // 0x19ce98: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x19ce98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19ce9c:
    // 0x19ce9c: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x19ce9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_19cea0:
    // 0x19cea0: 0x1e0f809  jalr        $t7
label_19cea4:
    if (ctx->pc == 0x19CEA4u) {
        ctx->pc = 0x19CEA8u;
        goto label_19cea8;
    }
    ctx->pc = 0x19CEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19CEA8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CEA0u, 0x19CEA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19CEA8u;
label_19cea8:
    // 0x19cea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19cea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19ceac:
    // 0x19ceac: 0x3e00008  jr          $ra
label_19ceb0:
    if (ctx->pc == 0x19CEB0u) {
        ctx->pc = 0x19CEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CEACu;
        // 0x19ceb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CEB4u;
        goto label_19ceb4;
    }
    ctx->pc = 0x19CEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CEACu;
        // 0x19ceb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CEB4u;
label_19ceb4:
    // 0x19ceb4: 0x25ceb87c  addiu       $t6, $t6, -0x4784
    ctx->pc = 0x19ceb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948988));
label_19ceb8:
    // 0x19ceb8: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_19cebc:
    if (ctx->pc == 0x19CEBCu) {
        ctx->pc = 0x19CEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CEB8u;
        // 0x19cebc: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CEC0u;
        goto label_19cec0;
    }
    ctx->pc = 0x19CEB8u;
    {
        const bool branch_taken_0x19ceb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CEB8u;
        // 0x19cebc: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ceb8) {
            ctx->pc = 0x19CE4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19ce4c;
        }
    }
    ctx->pc = 0x19CEC0u;
label_19cec0:
    // 0x19cec0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19cec0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_19cec4:
    // 0x19cec4: 0x25efb878  addiu       $t7, $t7, -0x4788
    ctx->pc = 0x19cec4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948984));
label_19cec8:
    // 0x19cec8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19cec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19cecc:
    // 0x19cecc: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x19ceccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19ced0:
    // 0x19ced0: 0x4500ffd8  bc1f        . + 4 + (-0x28 << 2)
label_19ced4:
    if (ctx->pc == 0x19CED4u) {
        ctx->pc = 0x19CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CED0u;
        // 0x19ced4: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CED8u;
        goto label_19ced8;
    }
    ctx->pc = 0x19CED0u;
    {
        const bool branch_taken_0x19ced0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x19CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CED0u;
        // 0x19ced4: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ced0) {
            ctx->pc = 0x19CE34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19ce34;
        }
    }
    ctx->pc = 0x19CED8u;
label_19ced8:
    // 0x19ced8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_19cedc:
    if (ctx->pc == 0x19CEDCu) {
        ctx->pc = 0x19CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CED8u;
        // 0x19cedc: 0x25ceb87c  addiu       $t6, $t6, -0x4784 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948988));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CEE0u;
        goto label_fallthrough_0x19ced8;
    }
    ctx->pc = 0x19CED8u;
    {
        const bool branch_taken_0x19ced8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CED8u;
        // 0x19cedc: 0x25ceb87c  addiu       $t6, $t6, -0x4784 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948988));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ced8) {
            ctx->pc = 0x19CEB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19ceb8;
        }
    }
label_fallthrough_0x19ced8:
    ctx->pc = 0x19CEE0u;
}
