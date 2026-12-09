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

// Function: sub_00107968
// Address: 0x107968 - 0x107a78
void sub_00107968_0x107968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107968_0x107968");
#endif

    switch (ctx->pc) {
        case 0x1079c8u: goto label_1079c8;
        case 0x1079d8u: goto label_1079d8;
        default: break;
    }

    ctx->pc = 0x107968u;

    // 0x107968: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x107968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10796c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x10796cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x107970: 0xe7b80020  swc1        $f24, 0x20($sp)
    ctx->pc = 0x107970u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x107974: 0xe7b7001c  swc1        $f23, 0x1C($sp)
    ctx->pc = 0x107974u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x107978: 0xe7b60018  swc1        $f22, 0x18($sp)
    ctx->pc = 0x107978u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x10797c: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x10797cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x107980: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x107980u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x107984: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x107984u;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x107988: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x107988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10798c: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x10798cu;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
    // 0x107990: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x107990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x107994: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x107994u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x107998: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x107998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10799c: 0x46007d06  mov.s       $f20, $f15
    ctx->pc = 0x10799cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[15]);
    // 0x1079a0: 0x46007036  c.le.s      $f14, $f0
    ctx->pc = 0x1079a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[14], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1079a4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1079A4u;
    {
        const bool branch_taken_0x1079a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1079A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1079A4u;
        // 0x1079a8: 0x46008586  mov.s       $f22, $f16 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[16]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1079a4) {
            ctx->pc = 0x1079B0u;
            goto label_1079b0;
        }
    }
    ctx->pc = 0x1079ACu;
    // 0x1079ac: 0xc49500c0  lwc1        $f21, 0xC0($a0)
    ctx->pc = 0x1079acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1079b0:
    // 0x1079b0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1079b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1079b4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1079B4u;
    {
        const bool branch_taken_0x1079b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1079b4) {
            ctx->pc = 0x1079B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1079B4u;
            // 0x1079b8: 0xc61400c4  lwc1        $f20, 0xC4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1079BCu;
            goto label_1079bc;
        }
    }
    ctx->pc = 0x1079BCu;
label_1079bc:
    // 0x1079bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1079bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1079c0: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1079C0u;
    SET_GPR_U32(ctx, 31, 0x1079C8u);
    ctx->pc = 0x1079C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1079C0u;
    // 0x1079c4: 0x240600c0  addiu       $a2, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1079C0u, 0x1079C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1079C8u;
label_1079c8:
    // 0x1079c8: 0x4616a102  mul.s       $f4, $f20, $f22
    ctx->pc = 0x1079c8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    // 0x1079cc: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1079ccu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1079d0: 0x4616ac02  mul.s       $f16, $f21, $f22
    ctx->pc = 0x1079d0u;
    ctx->f[16] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    // 0x1079d4: 0x200682d  daddu       $t5, $s0, $zero
    ctx->pc = 0x1079d4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1079d8:
    // 0x1079d8: 0xc7843  sra         $t7, $t4, 1
    ctx->pc = 0x1079d8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 12), 1));
    // 0x1079dc: 0x318e0001  andi        $t6, $t4, 0x1
    ctx->pc = 0x1079dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x1079e0: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x1079e0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1079e4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1079e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1079e8: 0x448e1800  mtc1        $t6, $f3
    ctx->pc = 0x1079e8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1079ec: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1079ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1079f0: 0x298f0004  slti        $t7, $t4, 0x4
    ctx->pc = 0x1079f0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1079f4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1079f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1079f8: 0x46028002  mul.s       $f0, $f16, $f2
    ctx->pc = 0x1079f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[16], ctx->f[2]);
    // 0x1079fc: 0x46032042  mul.s       $f1, $f4, $f3
    ctx->pc = 0x1079fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x107a00: 0x4600c000  add.s       $f0, $f24, $f0
    ctx->pc = 0x107a00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
    // 0x107a04: 0x4601b840  add.s       $f1, $f23, $f1
    ctx->pc = 0x107a04u;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[1]);
    // 0x107a08: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x107a08u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x107a0c: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x107a0cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x107a10: 0xe5a00000  swc1        $f0, 0x0($t5)
    ctx->pc = 0x107a10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
    // 0x107a14: 0xe5a10004  swc1        $f1, 0x4($t5)
    ctx->pc = 0x107a14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 4), bits); }
    // 0x107a18: 0x4602c080  add.s       $f2, $f24, $f2
    ctx->pc = 0x107a18u;
    ctx->f[2] = FPU_ADD_S(ctx->f[24], ctx->f[2]);
    // 0x107a1c: 0xc60000d0  lwc1        $f0, 0xD0($s0)
    ctx->pc = 0x107a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107a20: 0x4603b8c0  add.s       $f3, $f23, $f3
    ctx->pc = 0x107a20u;
    ctx->f[3] = FPU_ADD_S(ctx->f[23], ctx->f[3]);
    // 0x107a24: 0xe5a00010  swc1        $f0, 0x10($t5)
    ctx->pc = 0x107a24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 16), bits); }
    // 0x107a28: 0xc60100d4  lwc1        $f1, 0xD4($s0)
    ctx->pc = 0x107a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x107a2c: 0xe5a10014  swc1        $f1, 0x14($t5)
    ctx->pc = 0x107a2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 20), bits); }
    // 0x107a30: 0xc60000d8  lwc1        $f0, 0xD8($s0)
    ctx->pc = 0x107a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107a34: 0xe5a00018  swc1        $f0, 0x18($t5)
    ctx->pc = 0x107a34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 24), bits); }
    // 0x107a38: 0xc60100dc  lwc1        $f1, 0xDC($s0)
    ctx->pc = 0x107a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x107a3c: 0xe5a20020  swc1        $f2, 0x20($t5)
    ctx->pc = 0x107a3cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 32), bits); }
    // 0x107a40: 0xe5a1001c  swc1        $f1, 0x1C($t5)
    ctx->pc = 0x107a40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 28), bits); }
    // 0x107a44: 0xe5a30024  swc1        $f3, 0x24($t5)
    ctx->pc = 0x107a44u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 36), bits); }
    // 0x107a48: 0x15e0ffe3  bnez        $t7, . + 4 + (-0x1D << 2)
    ctx->pc = 0x107A48u;
    {
        const bool branch_taken_0x107a48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x107A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A48u;
        // 0x107a4c: 0x25ad0030  addiu       $t5, $t5, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107a48) {
            ctx->pc = 0x1079D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1079d8;
        }
    }
    ctx->pc = 0x107A50u;
    // 0x107a50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x107a50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x107a54: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x107a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x107a58: 0xc7b80020  lwc1        $f24, 0x20($sp)
    ctx->pc = 0x107a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x107a5c: 0xc7b7001c  lwc1        $f23, 0x1C($sp)
    ctx->pc = 0x107a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x107a60: 0xc7b60018  lwc1        $f22, 0x18($sp)
    ctx->pc = 0x107a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x107a64: 0xc7b50014  lwc1        $f21, 0x14($sp)
    ctx->pc = 0x107a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x107a68: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x107a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x107a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x107A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A6Cu;
        // 0x107a70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107A74u;
    // 0x107a74: 0x0  nop
    ctx->pc = 0x107a74u;
    // NOP
    ctx->pc = 0x107a78u;
}
