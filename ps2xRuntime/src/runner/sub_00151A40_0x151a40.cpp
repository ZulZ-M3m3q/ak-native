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

// Function: sub_00151A40
// Address: 0x151a40 - 0x151b58
void sub_00151A40_0x151a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151A40_0x151a40");
#endif

    switch (ctx->pc) {
        case 0x151a68u: goto label_151a68;
        case 0x151aa0u: goto label_151aa0;
        case 0x151b1cu: goto label_151b1c;
        case 0x151b30u: goto label_151b30;
        default: break;
    }

    ctx->pc = 0x151a40u;

    // 0x151a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x151a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x151a44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151a48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x151a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x151a4c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x151a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x151a50: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x151a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x151a54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x151a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151a58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x151a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x151a5c: 0x24910080  addiu       $s1, $a0, 0x80
    ctx->pc = 0x151a5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x151a60: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x151A60u;
    SET_GPR_U32(ctx, 31, 0x151A68u);
    ctx->pc = 0x151A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151A60u;
    // 0x151a64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x151A60u, 0x151A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151A68u;
label_151a68:
    // 0x151a68: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x151a68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x151a6c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x151a6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151a70: 0x25efad48  addiu       $t7, $t7, -0x52B8
    ctx->pc = 0x151a70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946120));
    // 0x151a74: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x151a74u;
    { uint32_t bits = FAST_READ32(0x37AD48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x151a78: 0x8e0f0048  lw          $t7, 0x48($s0)
    ctx->pc = 0x151a78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x151a7c: 0xe6000080  swc1        $f0, 0x80($s0)
    ctx->pc = 0x151a7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 128), bits); }
    // 0x151a80: 0xe60000bc  swc1        $f0, 0xBC($s0)
    ctx->pc = 0x151a80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 188), bits); }
    // 0x151a84: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x151a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151a88: 0xe60000a8  swc1        $f0, 0xA8($s0)
    ctx->pc = 0x151a88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 168), bits); }
    // 0x151a8c: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x151A8Cu;
    {
        const bool branch_taken_0x151a8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x151A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A8Cu;
        // 0x151a90: 0xe6000094  swc1        $f0, 0x94($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x151a8c) {
            ctx->pc = 0x151B30u;
            goto label_151b30;
        }
    }
    ctx->pc = 0x151A94u;
    // 0x151a94: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x151a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x151a98: 0xc0532cc  jal         func_14CB30
    ctx->pc = 0x151A98u;
    SET_GPR_U32(ctx, 31, 0x151AA0u);
    ctx->pc = 0x151A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151A98u;
    // 0x151a9c: 0x8e06004c  lw          $a2, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CB30u, 0x151A98u, 0x151AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151AA0u;
label_151aa0:
    // 0x151aa0: 0xc6010084  lwc1        $f1, 0x84($s0)
    ctx->pc = 0x151aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x151aa4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x151aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x151aa8: 0xc6030080  lwc1        $f3, 0x80($s0)
    ctx->pc = 0x151aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x151aac: 0x25efad4c  addiu       $t7, $t7, -0x52B4
    ctx->pc = 0x151aacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946124));
    // 0x151ab0: 0xc6050094  lwc1        $f5, 0x94($s0)
    ctx->pc = 0x151ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x151ab4: 0x460118c0  add.s       $f3, $f3, $f1
    ctx->pc = 0x151ab4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x151ab8: 0xc6020090  lwc1        $f2, 0x90($s0)
    ctx->pc = 0x151ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x151abc: 0xc60000a0  lwc1        $f0, 0xA0($s0)
    ctx->pc = 0x151abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x151ac0: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x151ac0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x151ac4: 0xc60100a4  lwc1        $f1, 0xA4($s0)
    ctx->pc = 0x151ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x151ac8: 0xc6040088  lwc1        $f4, 0x88($s0)
    ctx->pc = 0x151ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x151acc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x151accu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x151ad0: 0xc6050098  lwc1        $f5, 0x98($s0)
    ctx->pc = 0x151ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x151ad4: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x151ad4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x151ad8: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x151ad8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x151adc: 0xc60100a8  lwc1        $f1, 0xA8($s0)
    ctx->pc = 0x151adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x151ae0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x151ae0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x151ae4: 0x4603181a  mula.s      $f3, $f3
    ctx->pc = 0x151ae4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x151ae8: 0x4602101e  madda.s     $f2, $f2
    ctx->pc = 0x151ae8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2])));
    // 0x151aec: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->pc = 0x151aecu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x151af0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x151af0u;
    { uint32_t bits = FAST_READ32(0x37AD4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x151af4: 0x0  nop
    ctx->pc = 0x151af4u;
    // NOP
    // 0x151af8: 0x0  nop
    ctx->pc = 0x151af8u;
    // NOP
    // 0x151afc: 0x46010044  c1          0x10044
    ctx->pc = 0x151afcu;
    ctx->f[1] = FPU_SQRT_S(ctx->f[1]);
    // 0x151b00: 0x0  nop
    ctx->pc = 0x151b00u;
    // NOP
    // 0x151b04: 0x0  nop
    ctx->pc = 0x151b04u;
    // NOP
    // 0x151b08: 0x46000004  c1          0x4
    ctx->pc = 0x151b08u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x151b0c: 0x0  nop
    ctx->pc = 0x151b0cu;
    // NOP
    // 0x151b10: 0x0  nop
    ctx->pc = 0x151b10u;
    // NOP
    // 0x151b14: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x151b14u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x151b18: 0xe6000078  swc1        $f0, 0x78($s0)
    ctx->pc = 0x151b18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 120), bits); }
label_151b1c:
    // 0x151b1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151b1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151b20: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x151b20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x151b24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x151b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151b28: 0x3e00008  jr          $ra
    ctx->pc = 0x151B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151B28u;
        // 0x151b2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151B30u;
label_151b30:
    // 0x151b30: 0x8e0f004c  lw          $t7, 0x4C($s0)
    ctx->pc = 0x151b30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x151b34: 0x11e0fff9  beqz        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x151B34u;
    {
        const bool branch_taken_0x151b34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x151B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151B34u;
        // 0x151b38: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151b34) {
            ctx->pc = 0x151B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151b1c;
        }
    }
    ctx->pc = 0x151B3Cu;
    // 0x151b3c: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x151b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x151b40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x151b40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151b44: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x151b44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x151b48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151b48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151b4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x151b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151b50: 0x8053278  j           func_14C9E0
    ctx->pc = 0x151B50u;
    ctx->pc = 0x151B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151B50u;
    // 0x151b54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C9E0u;
    sub_0014C9E0_0x14c9e0(rdram, ctx, runtime); return;
    ctx->pc = 0x151B58u;
}
