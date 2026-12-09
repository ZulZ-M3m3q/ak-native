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

// Function: sub_00143B98
// Address: 0x143b98 - 0x143c90
void sub_00143B98_0x143b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143B98_0x143b98");
#endif

    switch (ctx->pc) {
        case 0x143bd8u: goto label_143bd8;
        case 0x143becu: goto label_143bec;
        case 0x143bf4u: goto label_143bf4;
        case 0x143c1cu: goto label_143c1c;
        case 0x143c28u: goto label_143c28;
        default: break;
    }

    ctx->pc = 0x143b98u;

    // 0x143b98: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x143b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x143b9c: 0x8f8f8d28  lw          $t7, -0x72D8($gp)
    ctx->pc = 0x143b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937896)));
    // 0x143ba0: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x143ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
    // 0x143ba4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x143ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143ba8: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x143ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
    // 0x143bac: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x143bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x143bb0: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x143bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x143bb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x143bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143bb8: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x143bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
    // 0x143bbc: 0x25f20044  addiu       $s2, $t7, 0x44
    ctx->pc = 0x143bbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 68));
    // 0x143bc0: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x143bc0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x143bc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x143bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143bc8: 0xe7b600b8  swc1        $f22, 0xB8($sp)
    ctx->pc = 0x143bc8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x143bcc: 0xe7b500b4  swc1        $f21, 0xB4($sp)
    ctx->pc = 0x143bccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x143bd0: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x143BD0u;
    SET_GPR_U32(ctx, 31, 0x143BD8u);
    ctx->pc = 0x143BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143BD0u;
    // 0x143bd4: 0x4480a000  mtc1        $zero, $f20 (Delay Slot)
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x143BD0u, 0x143BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143BD8u;
label_143bd8:
    // 0x143bd8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x143bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143bdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x143bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143be0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x143be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x143be4: 0xc077280  jal         func_1DCA00
    ctx->pc = 0x143BE4u;
    SET_GPR_U32(ctx, 31, 0x143BECu);
    ctx->pc = 0x143BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143BE4u;
    // 0x143be8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCA00u, 0x143BE4u, 0x143BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143BECu;
label_143bec:
    // 0x143bec: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x143BECu;
    SET_GPR_U32(ctx, 31, 0x143BF4u);
    ctx->pc = 0x143BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143BECu;
    // 0x143bf0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x143BECu, 0x143BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143BF4u;
label_143bf4:
    // 0x143bf4: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x143bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x143bf8: 0x1840001b  blez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x143BF8u;
    {
        const bool branch_taken_0x143bf8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x143BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143BF8u;
        // 0x143bfc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143bf8) {
            ctx->pc = 0x143C68u;
            goto label_143c68;
        }
    }
    ctx->pc = 0x143C00u;
    // 0x143c00: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143c00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143c04: 0x25efa8e0  addiu       $t7, $t7, -0x5720
    ctx->pc = 0x143c04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944992));
    // 0x143c08: 0xc5f60000  lwc1        $f22, 0x0($t7)
    ctx->pc = 0x143c08u;
    { uint32_t bits = FAST_READ32(0x37A8E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x143c0c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143c10: 0x25efa8e4  addiu       $t7, $t7, -0x571C
    ctx->pc = 0x143c10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944996));
    // 0x143c14: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x143c14u;
    { uint32_t bits = FAST_READ32(0x37A8E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x143c18: 0x3b02821  addu        $a1, $sp, $s0
    ctx->pc = 0x143c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
label_143c1c:
    // 0x143c1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x143c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143c20: 0xc068e74  jal         func_1A39D0
    ctx->pc = 0x143C20u;
    SET_GPR_U32(ctx, 31, 0x143C28u);
    ctx->pc = 0x143C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143C20u;
    // 0x143c24: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A39D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A39D0u, 0x143C20u, 0x143C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143C28u;
label_143c28:
    // 0x143c28: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x143c28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x143c2c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x143C2Cu;
    {
        const bool branch_taken_0x143c2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x143C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143C2Cu;
        // 0x143c30: 0x20f8021  addu        $s0, $s0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143c2c) {
            ctx->pc = 0x143C68u;
            goto label_143c68;
        }
    }
    ctx->pc = 0x143C34u;
    // 0x143c34: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x143C34u;
    {
        const bool branch_taken_0x143c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x143C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143C34u;
        // 0x143c38: 0x211782a  slt         $t7, $s0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x143c34) {
            ctx->pc = 0x143C60u;
            goto label_143c60;
        }
    }
    ctx->pc = 0x143C3Cu;
    // 0x143c3c: 0x844f0012  lh          $t7, 0x12($v0)
    ctx->pc = 0x143c3cu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x143c40: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x143c40u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x143c44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x143c44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x143c48: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x143c48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x143c4c: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x143c4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x143c50: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x143c50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x143c54: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x143C54u;
    {
        const bool branch_taken_0x143c54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x143c54) {
            ctx->pc = 0x143C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x143C54u;
            // 0x143c58: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x143C5Cu;
            goto label_143c5c;
        }
    }
    ctx->pc = 0x143C5Cu;
label_143c5c:
    // 0x143c5c: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x143c5cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_143c60:
    // 0x143c60: 0x15e0ffee  bnez        $t7, . + 4 + (-0x12 << 2)
    ctx->pc = 0x143C60u;
    {
        const bool branch_taken_0x143c60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x143C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143C60u;
        // 0x143c64: 0x3b02821  addu        $a1, $sp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143c60) {
            ctx->pc = 0x143C1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143c1c;
        }
    }
    ctx->pc = 0x143C68u;
label_143c68:
    // 0x143c68: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x143c68u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x143c6c: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x143c6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x143c70: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x143c70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x143c74: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x143c74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x143c78: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x143c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x143c7c: 0xc7b600b8  lwc1        $f22, 0xB8($sp)
    ctx->pc = 0x143c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x143c80: 0xc7b500b4  lwc1        $f21, 0xB4($sp)
    ctx->pc = 0x143c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x143c84: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x143c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x143c88: 0x3e00008  jr          $ra
    ctx->pc = 0x143C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143C88u;
        // 0x143c8c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143C90u;
}
