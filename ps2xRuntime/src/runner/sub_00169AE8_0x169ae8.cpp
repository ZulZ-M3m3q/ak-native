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

// Function: sub_00169AE8
// Address: 0x169ae8 - 0x169bf0
void sub_00169AE8_0x169ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169AE8_0x169ae8");
#endif

    switch (ctx->pc) {
        case 0x169b1cu: goto label_169b1c;
        case 0x169b90u: goto label_169b90;
        default: break;
    }

    ctx->pc = 0x169ae8u;

    // 0x169ae8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x169ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x169aec: 0xe7b7001c  swc1        $f23, 0x1C($sp)
    ctx->pc = 0x169aecu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x169af0: 0xe7b60018  swc1        $f22, 0x18($sp)
    ctx->pc = 0x169af0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x169af4: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x169af4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x169af8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x169af8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x169afc: 0x46008586  mov.s       $f22, $f16
    ctx->pc = 0x169afcu;
    ctx->f[22] = FPU_MOV_S(ctx->f[16]);
    // 0x169b00: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169b04: 0x46007d06  mov.s       $f20, $f15
    ctx->pc = 0x169b04u;
    ctx->f[20] = FPU_MOV_S(ctx->f[15]);
    // 0x169b08: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x169b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x169b0c: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x169b0cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x169b10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x169b10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169b14: 0xc079578  jal         func_1E55E0
    ctx->pc = 0x169B14u;
    SET_GPR_U32(ctx, 31, 0x169B1Cu);
    ctx->pc = 0x169B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169B14u;
    // 0x169b18: 0x46006d46  mov.s       $f21, $f13 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E55E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E55E0u, 0x169B14u, 0x169B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169B1Cu;
label_169b1c:
    // 0x169b1c: 0x4614b080  add.s       $f2, $f22, $f20
    ctx->pc = 0x169b1cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[22], ctx->f[20]);
    // 0x169b20: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169b20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169b24: 0x25efb068  addiu       $t7, $t7, -0x4F98
    ctx->pc = 0x169b24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946920));
    // 0x169b28: 0xe6170000  swc1        $f23, 0x0($s0)
    ctx->pc = 0x169b28u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x169b2c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x169b2cu;
    { uint32_t bits = FAST_READ32(0x37B068u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x169b30: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x169b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169b34: 0x4616a501  sub.s       $f20, $f20, $f22
    ctx->pc = 0x169b34u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
    // 0x169b38: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169b38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169b3c: 0x25efb06c  addiu       $t7, $t7, -0x4F94
    ctx->pc = 0x169b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946924));
    // 0x169b40: 0x4601ad42  mul.s       $f21, $f21, $f1
    ctx->pc = 0x169b40u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x169b44: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x169b44u;
    { uint32_t bits = FAST_READ32(0x37B06Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x169b48: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x169b48u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x169b4c: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x169b4cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x169b50: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169b50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169b54: 0x25efb070  addiu       $t7, $t7, -0x4F90
    ctx->pc = 0x169b54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946928));
    // 0x169b58: 0xe6150014  swc1        $f21, 0x14($s0)
    ctx->pc = 0x169b58u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x169b5c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x169b5cu;
    { uint32_t bits = FAST_READ32(0x37B070u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169b60: 0xe6030034  swc1        $f3, 0x34($s0)
    ctx->pc = 0x169b60u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x169b64: 0xe6140028  swc1        $f20, 0x28($s0)
    ctx->pc = 0x169b64u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x169b68: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x169b68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x169b6c: 0xe6030030  swc1        $f3, 0x30($s0)
    ctx->pc = 0x169b6cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x169b70: 0xe6020038  swc1        $f2, 0x38($s0)
    ctx->pc = 0x169b70u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x169b74: 0xc7b7001c  lwc1        $f23, 0x1C($sp)
    ctx->pc = 0x169b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x169b78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169b78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x169b7c: 0xc7b60018  lwc1        $f22, 0x18($sp)
    ctx->pc = 0x169b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x169b80: 0xc7b50014  lwc1        $f21, 0x14($sp)
    ctx->pc = 0x169b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x169b84: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x169b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x169b88: 0x3e00008  jr          $ra
    ctx->pc = 0x169B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169B88u;
        // 0x169b8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169B90u;
label_169b90:
    // 0x169b90: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169b90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169b94: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x169b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169b98: 0x25efb074  addiu       $t7, $t7, -0x4F8C
    ctx->pc = 0x169b98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946932));
    // 0x169b9c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x169b9cu;
    { uint32_t bits = FAST_READ32(0x37B074u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x169ba0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x169ba0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x169ba4: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x169ba4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x169ba8: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x169ba8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x169bac: 0xa0af0000  sb          $t7, 0x0($a1)
    ctx->pc = 0x169bacu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x169bb0: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x169bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169bb4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x169bb4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x169bb8: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x169bb8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x169bbc: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x169bbcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x169bc0: 0xa0af0001  sb          $t7, 0x1($a1)
    ctx->pc = 0x169bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 15));
    // 0x169bc4: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x169bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169bc8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x169bc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x169bcc: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x169bccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x169bd0: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x169bd0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x169bd4: 0xa0af0002  sb          $t7, 0x2($a1)
    ctx->pc = 0x169bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 15));
    // 0x169bd8: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x169bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169bdc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x169bdcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x169be0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x169be0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x169be4: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x169be4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x169be8: 0x3e00008  jr          $ra
    ctx->pc = 0x169BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169BE8u;
        // 0x169bec: 0xa0af0003  sb          $t7, 0x3($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169BF0u;
}
