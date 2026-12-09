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

// Function: sub_00169DD0
// Address: 0x169dd0 - 0x169ee8
void sub_00169DD0_0x169dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169DD0_0x169dd0");
#endif

    switch (ctx->pc) {
        case 0x169decu: goto label_169dec;
        case 0x169dfcu: goto label_169dfc;
        case 0x169e04u: goto label_169e04;
        case 0x169e54u: goto label_169e54;
        case 0x169e6cu: goto label_169e6c;
        case 0x169edcu: goto label_169edc;
        default: break;
    }

    ctx->pc = 0x169dd0u;

    // 0x169dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x169dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x169dd4: 0xe7b5000c  swc1        $f21, 0xC($sp)
    ctx->pc = 0x169dd4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x169dd8: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x169dd8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x169ddc: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x169ddcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x169de0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x169de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x169de4: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x169DE4u;
    SET_GPR_U32(ctx, 31, 0x169DECu);
    ctx->pc = 0x169DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169DE4u;
    // 0x169de8: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x169DE4u, 0x169DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169DECu;
label_169dec:
    // 0x169dec: 0x340580ed  ori         $a1, $zero, 0x80ED
    ctx->pc = 0x169decu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33005);
    // 0x169df0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169df4: 0xc07cc32  jal         func_1F30C8
    ctx->pc = 0x169DF4u;
    SET_GPR_U32(ctx, 31, 0x169DFCu);
    ctx->pc = 0x169DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169DF4u;
    // 0x169df8: 0x52bfc  dsll32      $a1, $a1, 15 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30C8u, 0x169DF4u, 0x169DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169DFCu;
label_169dfc:
    // 0x169dfc: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x169DFCu;
    SET_GPR_U32(ctx, 31, 0x169E04u);
    ctx->pc = 0x169E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169DFCu;
    // 0x169e00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x169DFCu, 0x169E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169E04u;
label_169e04:
    // 0x169e04: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x169e04u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x169e08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x169e08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x169e0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x169e0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169e10: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x169E10u;
    {
        const bool branch_taken_0x169e10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x169E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169E10u;
        // 0x169e14: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169e10) {
            ctx->pc = 0x169E24u;
            goto label_169e24;
        }
    }
    ctx->pc = 0x169E18u;
    // 0x169e18: 0x25efb07c  addiu       $t7, $t7, -0x4F84
    ctx->pc = 0x169e18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946940));
    // 0x169e1c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x169e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169e20: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x169e20u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_169e24:
    // 0x169e24: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169e24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169e28: 0x25efb080  addiu       $t7, $t7, -0x4F80
    ctx->pc = 0x169e28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946944));
    // 0x169e2c: 0xc5ee0000  lwc1        $f14, 0x0($t7)
    ctx->pc = 0x169e2cu;
    { uint32_t bits = FAST_READ32(0x37B080u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x169e30: 0x460e0834  c.lt.s      $f1, $f14
    ctx->pc = 0x169e30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[14])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169e34: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x169E34u;
    {
        const bool branch_taken_0x169e34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x169e34) {
            ctx->pc = 0x169E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169E34u;
            // 0x169e38: 0x46017036  c.le.s      $f14, $f1 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLE_S(ctx->f[14], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            ctx->in_delay_slot = false;
            ctx->pc = 0x169E6Cu;
            goto label_169e6c;
        }
    }
    ctx->pc = 0x169E3Cu;
    // 0x169e3c: 0x4614a801  sub.s       $f0, $f21, $f20
    ctx->pc = 0x169e3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x169e40: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x169e40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x169e44: 0x0  nop
    ctx->pc = 0x169e44u;
    // NOP
    // 0x169e48: 0x0  nop
    ctx->pc = 0x169e48u;
    // NOP
    // 0x169e4c: 0x460e0003  div.s       $f0, $f0, $f14
    ctx->pc = 0x169e4cu;
    { if (ctx->f[14] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[14]); }
    // 0x169e50: 0x4600a380  add.s       $f14, $f20, $f0
    ctx->pc = 0x169e50u;
    ctx->f[14] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_169e54:
    // 0x169e54: 0x46007006  mov.s       $f0, $f14
    ctx->pc = 0x169e54u;
    ctx->f[0] = FPU_MOV_S(ctx->f[14]);
    // 0x169e58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x169e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x169e5c: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x169e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x169e60: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x169e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x169e64: 0x3e00008  jr          $ra
    ctx->pc = 0x169E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169E64u;
        // 0x169e68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169E6Cu;
label_169e6c:
    // 0x169e6c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x169E6Cu;
    {
        const bool branch_taken_0x169e6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x169E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169E6Cu;
        // 0x169e70: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169e6c) {
            ctx->pc = 0x169E88u;
            goto label_169e88;
        }
    }
    ctx->pc = 0x169E74u;
    // 0x169e74: 0x25efb084  addiu       $t7, $t7, -0x4F7C
    ctx->pc = 0x169e74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946948));
    // 0x169e78: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x169e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169e7c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x169e7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169e80: 0x4501fff4  bc1t        . + 4 + (-0xC << 2)
    ctx->pc = 0x169E80u;
    {
        const bool branch_taken_0x169e80 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x169E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169E80u;
        // 0x169e84: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169e80) {
            ctx->pc = 0x169E54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169e54;
        }
    }
    ctx->pc = 0x169E88u;
label_169e88:
    // 0x169e88: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169e88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169e8c: 0x25efb084  addiu       $t7, $t7, -0x4F7C
    ctx->pc = 0x169e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946948));
    // 0x169e90: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x169e90u;
    { uint32_t bits = FAST_READ32(0x37B084u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169e94: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x169e94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169e98: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x169E98u;
    {
        const bool branch_taken_0x169e98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x169E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169E98u;
        // 0x169e9c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169e98) {
            ctx->pc = 0x169EDCu;
            goto label_169edc;
        }
    }
    ctx->pc = 0x169EA0u;
    // 0x169ea0: 0x25efb088  addiu       $t7, $t7, -0x4F78
    ctx->pc = 0x169ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946952));
    // 0x169ea4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x169ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169ea8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x169ea8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169eac: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x169EACu;
    {
        const bool branch_taken_0x169eac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x169EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169EACu;
        // 0x169eb0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169eac) {
            ctx->pc = 0x169EDCu;
            goto label_169edc;
        }
    }
    ctx->pc = 0x169EB4u;
    // 0x169eb4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x169eb4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x169eb8: 0x25efb080  addiu       $t7, $t7, -0x4F80
    ctx->pc = 0x169eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946944));
    // 0x169ebc: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x169ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x169ec0: 0x4614a841  sub.s       $f1, $f21, $f20
    ctx->pc = 0x169ec0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x169ec4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x169ec4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x169ec8: 0x0  nop
    ctx->pc = 0x169ec8u;
    // NOP
    // 0x169ecc: 0x0  nop
    ctx->pc = 0x169eccu;
    // NOP
    // 0x169ed0: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x169ed0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x169ed4: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x169ED4u;
    {
        const bool branch_taken_0x169ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169ED4u;
        // 0x169ed8: 0x4601a380  add.s       $f14, $f20, $f1 (Delay Slot)
        ctx->f[14] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169ed4) {
            ctx->pc = 0x169E54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169e54;
        }
    }
    ctx->pc = 0x169EDCu;
label_169edc:
    // 0x169edc: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x169EDCu;
    {
        const bool branch_taken_0x169edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169EDCu;
        // 0x169ee0: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169edc) {
            ctx->pc = 0x169E54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169e54;
        }
    }
    ctx->pc = 0x169EE4u;
    // 0x169ee4: 0x0  nop
    ctx->pc = 0x169ee4u;
    // NOP
    ctx->pc = 0x169ee8u;
}
