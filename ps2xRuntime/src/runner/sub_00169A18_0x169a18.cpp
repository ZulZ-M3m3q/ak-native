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

// Function: sub_00169A18
// Address: 0x169a18 - 0x169ae8
void sub_00169A18_0x169a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169A18_0x169a18");
#endif

    switch (ctx->pc) {
        case 0x169a54u: goto label_169a54;
        default: break;
    }

    ctx->pc = 0x169a18u;

    // 0x169a18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x169a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x169a1c: 0xe7b80020  swc1        $f24, 0x20($sp)
    ctx->pc = 0x169a1cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x169a20: 0xe7b7001c  swc1        $f23, 0x1C($sp)
    ctx->pc = 0x169a20u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x169a24: 0xe7b60018  swc1        $f22, 0x18($sp)
    ctx->pc = 0x169a24u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x169a28: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x169a28u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x169a2c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x169a2cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x169a30: 0x46007dc6  mov.s       $f23, $f15
    ctx->pc = 0x169a30u;
    ctx->f[23] = FPU_MOV_S(ctx->f[15]);
    // 0x169a34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169a38: 0x46008506  mov.s       $f20, $f16
    ctx->pc = 0x169a38u;
    ctx->f[20] = FPU_MOV_S(ctx->f[16]);
    // 0x169a3c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x169a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x169a40: 0x46007586  mov.s       $f22, $f14
    ctx->pc = 0x169a40u;
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    // 0x169a44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x169a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169a48: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x169a48u;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
    // 0x169a4c: 0xc079578  jal         func_1E55E0
    ctx->pc = 0x169A4Cu;
    SET_GPR_U32(ctx, 31, 0x169A54u);
    ctx->pc = 0x169A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169A4Cu;
    // 0x169a50: 0x46006d46  mov.s       $f21, $f13 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E55E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E55E0u, 0x169A4Cu, 0x169A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169A54u;
label_169a54:
    // 0x169a54: 0x0  nop
    ctx->pc = 0x169a54u;
    // NOP
    // 0x169a58: 0x0  nop
    ctx->pc = 0x169a58u;
    // NOP
    // 0x169a5c: 0x4615b543  div.s       $f21, $f22, $f21
    ctx->pc = 0x169a5cu;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[22], ctx->f[21]); }
    // 0x169a60: 0x4617a081  sub.s       $f2, $f20, $f23
    ctx->pc = 0x169a60u;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[23]);
    // 0x169a64: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169a64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169a68: 0x4617a040  add.s       $f1, $f20, $f23
    ctx->pc = 0x169a68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[23]);
    // 0x169a6c: 0x25efb060  addiu       $t7, $t7, -0x4FA0
    ctx->pc = 0x169a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946912));
    // 0x169a70: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x169a70u;
    { uint32_t bits = FAST_READ32(0x37B060u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169a74: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x169a74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x169a78: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169a78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169a7c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x169a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169a80: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x169a80u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x169a84: 0x25efb064  addiu       $t7, $t7, -0x4F9C
    ctx->pc = 0x169a84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946916));
    // 0x169a88: 0x0  nop
    ctx->pc = 0x169a88u;
    // NOP
    // 0x169a8c: 0x0  nop
    ctx->pc = 0x169a8cu;
    // NOP
    // 0x169a90: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x169a90u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x169a94: 0xe6150014  swc1        $f21, 0x14($s0)
    ctx->pc = 0x169a94u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x169a98: 0x4617a502  mul.s       $f20, $f20, $f23
    ctx->pc = 0x169a98u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[23]);
    // 0x169a9c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x169a9cu;
    { uint32_t bits = FAST_READ32(0x37B064u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169aa0: 0xc7b50014  lwc1        $f21, 0x14($sp)
    ctx->pc = 0x169aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x169aa4: 0x0  nop
    ctx->pc = 0x169aa4u;
    // NOP
    // 0x169aa8: 0x0  nop
    ctx->pc = 0x169aa8u;
    // NOP
    // 0x169aac: 0x4618b583  div.s       $f22, $f22, $f24
    ctx->pc = 0x169aacu;
    { if (ctx->f[24] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[22], ctx->f[24]); }
    // 0x169ab0: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x169ab0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x169ab4: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x169ab4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x169ab8: 0xc7b7001c  lwc1        $f23, 0x1C($sp)
    ctx->pc = 0x169ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x169abc: 0x0  nop
    ctx->pc = 0x169abcu;
    // NOP
    // 0x169ac0: 0x0  nop
    ctx->pc = 0x169ac0u;
    // NOP
    // 0x169ac4: 0x4602a503  div.s       $f20, $f20, $f2
    ctx->pc = 0x169ac4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[2]); }
    // 0x169ac8: 0xe6160000  swc1        $f22, 0x0($s0)
    ctx->pc = 0x169ac8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x169acc: 0xc7b80020  lwc1        $f24, 0x20($sp)
    ctx->pc = 0x169accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x169ad0: 0xc7b60018  lwc1        $f22, 0x18($sp)
    ctx->pc = 0x169ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x169ad4: 0xe6140038  swc1        $f20, 0x38($s0)
    ctx->pc = 0x169ad4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x169ad8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169ad8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x169adc: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x169adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x169ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x169AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169AE0u;
        // 0x169ae4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169AE8u;
}
