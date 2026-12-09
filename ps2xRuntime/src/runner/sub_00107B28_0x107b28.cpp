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

// Function: sub_00107B28
// Address: 0x107b28 - 0x107c38
void sub_00107B28_0x107b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107B28_0x107b28");
#endif

    switch (ctx->pc) {
        case 0x107b98u: goto label_107b98;
        case 0x107bd8u: goto label_107bd8;
        case 0x107c08u: goto label_107c08;
        case 0x107c10u: goto label_107c10;
        case 0x107c24u: goto label_107c24;
        default: break;
    }

    ctx->pc = 0x107b28u;

    // 0x107b28: 0x460d6002  mul.s       $f0, $f12, $f13
    ctx->pc = 0x107b28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[13]);
    // 0x107b2c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x107b2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x107b30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x107b30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107b34: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x107B34u;
    {
        const bool branch_taken_0x107b34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x107b34) {
            ctx->pc = 0x107BCCu;
            goto label_107bcc;
        }
    }
    ctx->pc = 0x107B3Cu;
    // 0x107b3c: 0x46017036  c.le.s      $f14, $f1
    ctx->pc = 0x107b3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[14], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107b40: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x107B40u;
    {
        const bool branch_taken_0x107b40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x107b40) {
            ctx->pc = 0x107BCCu;
            goto label_107bcc;
        }
    }
    ctx->pc = 0x107B48u;
    // 0x107b48: 0x460c0834  c.lt.s      $f1, $f12
    ctx->pc = 0x107b48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107b4c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x107B4Cu;
    {
        const bool branch_taken_0x107b4c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x107B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B4Cu;
        // 0x107b50: 0x460e6942  mul.s       $f5, $f13, $f14 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[13], ctx->f[14]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x107b4c) {
            ctx->pc = 0x107B60u;
            goto label_107b60;
        }
    }
    ctx->pc = 0x107B54u;
    // 0x107b54: 0x460d0834  c.lt.s      $f1, $f13
    ctx->pc = 0x107b54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107b58: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x107B58u;
    {
        const bool branch_taken_0x107b58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x107b58) {
            ctx->pc = 0x107B98u;
            goto label_107b98;
        }
    }
    ctx->pc = 0x107B60u;
label_107b60:
    // 0x107b60: 0x460e6102  mul.s       $f4, $f12, $f14
    ctx->pc = 0x107b60u;
    ctx->f[4] = FPU_MUL_S(ctx->f[12], ctx->f[14]);
    // 0x107b64: 0xc4830004  lwc1        $f3, 0x4($a0)
    ctx->pc = 0x107b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x107b68: 0xc4810024  lwc1        $f1, 0x24($a0)
    ctx->pc = 0x107b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x107b6c: 0xc4820064  lwc1        $f2, 0x64($a0)
    ctx->pc = 0x107b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x107b70: 0xc4800084  lwc1        $f0, 0x84($a0)
    ctx->pc = 0x107b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107b74: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x107b74u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x107b78: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x107b78u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x107b7c: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x107b7cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x107b80: 0x460d0000  add.s       $f0, $f0, $f13
    ctx->pc = 0x107b80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[13]);
    // 0x107b84: 0xe4810024  swc1        $f1, 0x24($a0)
    ctx->pc = 0x107b84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x107b88: 0xe4830004  swc1        $f3, 0x4($a0)
    ctx->pc = 0x107b88u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x107b8c: 0xe4820064  swc1        $f2, 0x64($a0)
    ctx->pc = 0x107b8cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 100), bits); }
    // 0x107b90: 0x3e00008  jr          $ra
    ctx->pc = 0x107B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107B90u;
        // 0x107b94: 0xe4800084  swc1        $f0, 0x84($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 132), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107B98u;
label_107b98:
    // 0x107b98: 0x460e6102  mul.s       $f4, $f12, $f14
    ctx->pc = 0x107b98u;
    ctx->f[4] = FPU_MUL_S(ctx->f[12], ctx->f[14]);
    // 0x107b9c: 0xc4830034  lwc1        $f3, 0x34($a0)
    ctx->pc = 0x107b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x107ba0: 0xc4810054  lwc1        $f1, 0x54($a0)
    ctx->pc = 0x107ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x107ba4: 0xc4820094  lwc1        $f2, 0x94($a0)
    ctx->pc = 0x107ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x107ba8: 0xc48000b4  lwc1        $f0, 0xB4($a0)
    ctx->pc = 0x107ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107bac: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x107bacu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x107bb0: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x107bb0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x107bb4: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x107bb4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x107bb8: 0x460d0000  add.s       $f0, $f0, $f13
    ctx->pc = 0x107bb8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[13]);
    // 0x107bbc: 0xe4810054  swc1        $f1, 0x54($a0)
    ctx->pc = 0x107bbcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 84), bits); }
    // 0x107bc0: 0xe4830034  swc1        $f3, 0x34($a0)
    ctx->pc = 0x107bc0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x107bc4: 0xe4820094  swc1        $f2, 0x94($a0)
    ctx->pc = 0x107bc4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 148), bits); }
    // 0x107bc8: 0xe48000b4  swc1        $f0, 0xB4($a0)
    ctx->pc = 0x107bc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 180), bits); }
label_107bcc:
    // 0x107bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x107BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107BD4u;
    // 0x107bd4: 0x0  nop
    ctx->pc = 0x107bd4u;
    // NOP
label_107bd8:
    // 0x107bd8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x107bd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x107bdc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x107bdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x107be0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107be0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107be4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x107be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x107be8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x107be8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x107bec: 0x25ef9c98  addiu       $t7, $t7, -0x6368
    ctx->pc = 0x107becu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941848));
    // 0x107bf0: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x107bf0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x107bf4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x107bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x107bf8: 0x460063c6  mov.s       $f15, $f12
    ctx->pc = 0x107bf8u;
    ctx->f[15] = FPU_MOV_S(ctx->f[12]);
    // 0x107bfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x107bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107c00: 0xc041e5a  jal         func_107968
    ctx->pc = 0x107C00u;
    SET_GPR_U32(ctx, 31, 0x107C08u);
    ctx->pc = 0x107C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107C00u;
    // 0x107c04: 0xc5f00000  lwc1        $f16, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x107968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107968u, 0x107C00u, 0x107C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C08u;
label_107c08:
    // 0x107c08: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x107C08u;
    SET_GPR_U32(ctx, 31, 0x107C10u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x107C08u, 0x107C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C10u;
label_107c10:
    // 0x107c10: 0x8e0700e4  lw          $a3, 0xE4($s0)
    ctx->pc = 0x107c10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x107c14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107c18: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x107c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x107c1c: 0xc066d4a  jal         func_19B528
    ctx->pc = 0x107C1Cu;
    SET_GPR_U32(ctx, 31, 0x107C24u);
    ctx->pc = 0x107C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107C1Cu;
    // 0x107c20: 0x2406fff0  addiu       $a2, $zero, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B528u, 0x107C1Cu, 0x107C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107C24u;
label_107c24:
    // 0x107c24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x107c24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x107c28: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x107c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x107c2c: 0x8063ede  j           func_18FB78
    ctx->pc = 0x107C2Cu;
    ctx->pc = 0x107C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107C2Cu;
    // 0x107c30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB78u;
    sub_0018FB78_0x18fb78(rdram, ctx, runtime); return;
    ctx->pc = 0x107C34u;
    // 0x107c34: 0x0  nop
    ctx->pc = 0x107c34u;
    // NOP
    ctx->pc = 0x107c38u;
}
