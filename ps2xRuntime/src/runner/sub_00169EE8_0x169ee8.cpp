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

// Function: sub_00169EE8
// Address: 0x169ee8 - 0x16a790
void sub_00169EE8_0x169ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169EE8_0x169ee8");
#endif

    switch (ctx->pc) {
        case 0x169f84u: goto label_169f84;
        case 0x169f94u: goto label_169f94;
        case 0x169f9cu: goto label_169f9c;
        case 0x169fecu: goto label_169fec;
        case 0x16a008u: goto label_16a008;
        case 0x16a020u: goto label_16a020;
        case 0x16a034u: goto label_16a034;
        case 0x16a058u: goto label_16a058;
        case 0x16a078u: goto label_16a078;
        case 0x16a0b4u: goto label_16a0b4;
        case 0x16a0c4u: goto label_16a0c4;
        case 0x16a128u: goto label_16a128;
        case 0x16a1a0u: goto label_16a1a0;
        case 0x16a1b8u: goto label_16a1b8;
        case 0x16a1d0u: goto label_16a1d0;
        case 0x16a1d8u: goto label_16a1d8;
        case 0x16a1e8u: goto label_16a1e8;
        case 0x16a1f8u: goto label_16a1f8;
        case 0x16a208u: goto label_16a208;
        case 0x16a234u: goto label_16a234;
        case 0x16a254u: goto label_16a254;
        case 0x16a274u: goto label_16a274;
        case 0x16a27cu: goto label_16a27c;
        case 0x16a28cu: goto label_16a28c;
        case 0x16a29cu: goto label_16a29c;
        case 0x16a318u: goto label_16a318;
        case 0x16a358u: goto label_16a358;
        case 0x16a364u: goto label_16a364;
        case 0x16a388u: goto label_16a388;
        case 0x16a3b4u: goto label_16a3b4;
        case 0x16a3bcu: goto label_16a3bc;
        case 0x16a3c0u: goto label_16a3c0;
        case 0x16a3dcu: goto label_16a3dc;
        case 0x16a3f8u: goto label_16a3f8;
        case 0x16a404u: goto label_16a404;
        case 0x16a428u: goto label_16a428;
        case 0x16a44cu: goto label_16a44c;
        case 0x16a454u: goto label_16a454;
        case 0x16a460u: goto label_16a460;
        case 0x16a470u: goto label_16a470;
        case 0x16a478u: goto label_16a478;
        case 0x16a480u: goto label_16a480;
        case 0x16a4acu: goto label_16a4ac;
        case 0x16a4b0u: goto label_16a4b0;
        case 0x16a4ccu: goto label_16a4cc;
        case 0x16a4dcu: goto label_16a4dc;
        case 0x16a4f4u: goto label_16a4f4;
        case 0x16a51cu: goto label_16a51c;
        case 0x16a524u: goto label_16a524;
        case 0x16a538u: goto label_16a538;
        case 0x16a540u: goto label_16a540;
        case 0x16a564u: goto label_16a564;
        case 0x16a5c0u: goto label_16a5c0;
        case 0x16a5d8u: goto label_16a5d8;
        case 0x16a5dcu: goto label_16a5dc;
        case 0x16a620u: goto label_16a620;
        case 0x16a628u: goto label_16a628;
        case 0x16a658u: goto label_16a658;
        case 0x16a664u: goto label_16a664;
        case 0x16a67cu: goto label_16a67c;
        case 0x16a69cu: goto label_16a69c;
        case 0x16a6a0u: goto label_16a6a0;
        case 0x16a6bcu: goto label_16a6bc;
        case 0x16a6c4u: goto label_16a6c4;
        case 0x16a708u: goto label_16a708;
        case 0x16a730u: goto label_16a730;
        case 0x16a768u: goto label_16a768;
        default: break;
    }

    ctx->pc = 0x169ee8u;

    // 0x169ee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x169ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x169eec: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x169eecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x169ef0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169ef4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x169ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x169ef8: 0xe7b7001c  swc1        $f23, 0x1C($sp)
    ctx->pc = 0x169ef8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x169efc: 0xe7b60018  swc1        $f22, 0x18($sp)
    ctx->pc = 0x169efcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x169f00: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x169f00u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x169f04: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x169f04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x169f08: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x169f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169f0c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x169f0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169f10: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x169F10u;
    {
        const bool branch_taken_0x169f10 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x169F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169F10u;
        // 0x169f14: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169f10) {
            ctx->pc = 0x169F3Cu;
            goto label_169f3c;
        }
    }
    ctx->pc = 0x169F18u;
    // 0x169f18: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169f18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169f1c: 0x25efb08c  addiu       $t7, $t7, -0x4F74
    ctx->pc = 0x169f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946956));
    // 0x169f20: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x169f20u;
    { uint32_t bits = FAST_READ32(0x37B08Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x169f24: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x169f24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169f28: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x169F28u;
    {
        const bool branch_taken_0x169f28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x169f28) {
            ctx->pc = 0x169F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169F28u;
            // 0x169f2c: 0xc4800008  lwc1        $f0, 0x8($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x169F48u;
            goto label_169f48;
        }
    }
    ctx->pc = 0x169F30u;
    // 0x169f30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x169f30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169f34: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x169F34u;
    {
        const bool branch_taken_0x169f34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x169F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169F34u;
        // 0x169f38: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169f34) {
            ctx->pc = 0x169F40u;
            goto label_169f40;
        }
    }
    ctx->pc = 0x169F3Cu;
label_169f3c:
    // 0x169f3c: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x169f3cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
label_169f40:
    // 0x169f40: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x169f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169f44: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x169f44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_169f48:
    // 0x169f48: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x169f48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169f4c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x169F4Cu;
    {
        const bool branch_taken_0x169f4c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x169F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169F4Cu;
        // 0x169f50: 0x46000d46  mov.s       $f21, $f1 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169f4c) {
            ctx->pc = 0x169F7Cu;
            goto label_169f7c;
        }
    }
    ctx->pc = 0x169F54u;
    // 0x169f54: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169f54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169f58: 0x25efb08c  addiu       $t7, $t7, -0x4F74
    ctx->pc = 0x169f58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946956));
    // 0x169f5c: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x169f5cu;
    { uint32_t bits = FAST_READ32(0x37B08Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x169f60: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x169f60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169f64: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x169F64u;
    {
        const bool branch_taken_0x169f64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x169f64) {
            ctx->pc = 0x169F7Cu;
            goto label_169f7c;
        }
    }
    ctx->pc = 0x169F6Cu;
    // 0x169f6c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x169f6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169f70: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x169F70u;
    {
        const bool branch_taken_0x169f70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x169F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169F70u;
        // 0x169f74: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169f70) {
            ctx->pc = 0x169F7Cu;
            goto label_169f7c;
        }
    }
    ctx->pc = 0x169F78u;
    // 0x169f78: 0x46000d46  mov.s       $f21, $f1
    ctx->pc = 0x169f78u;
    ctx->f[21] = FPU_MOV_S(ctx->f[1]);
label_169f7c:
    // 0x169f7c: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x169F7Cu;
    SET_GPR_U32(ctx, 31, 0x169F84u);
    ctx->pc = 0x169F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169F7Cu;
    // 0x169f80: 0xc48c0000  lwc1        $f12, 0x0($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x169F7Cu, 0x169F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169F84u;
label_169f84:
    // 0x169f84: 0x340580ed  ori         $a1, $zero, 0x80ED
    ctx->pc = 0x169f84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33005);
    // 0x169f88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169f8c: 0xc07cc32  jal         func_1F30C8
    ctx->pc = 0x169F8Cu;
    SET_GPR_U32(ctx, 31, 0x169F94u);
    ctx->pc = 0x169F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169F8Cu;
    // 0x169f90: 0x52bfc  dsll32      $a1, $a1, 15 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30C8u, 0x169F8Cu, 0x169F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169F94u;
label_169f94:
    // 0x169f94: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x169F94u;
    SET_GPR_U32(ctx, 31, 0x169F9Cu);
    ctx->pc = 0x169F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169F94u;
    // 0x169f98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x169F94u, 0x169F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169F9Cu;
label_169f9c:
    // 0x169f9c: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x169f9cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    // 0x169fa0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x169fa0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x169fa4: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x169fa4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169fa8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x169FA8u;
    {
        const bool branch_taken_0x169fa8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x169FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169FA8u;
        // 0x169fac: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169fa8) {
            ctx->pc = 0x169FBCu;
            goto label_169fbc;
        }
    }
    ctx->pc = 0x169FB0u;
    // 0x169fb0: 0x25efb090  addiu       $t7, $t7, -0x4F70
    ctx->pc = 0x169fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946960));
    // 0x169fb4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x169fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169fb8: 0x4600bdc0  add.s       $f23, $f23, $f0
    ctx->pc = 0x169fb8u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
label_169fbc:
    // 0x169fbc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169fc0: 0x25efb094  addiu       $t7, $t7, -0x4F6C
    ctx->pc = 0x169fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946964));
    // 0x169fc4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x169fc4u;
    { uint32_t bits = FAST_READ32(0x37B094u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169fc8: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x169fc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169fcc: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x169FCCu;
    {
        const bool branch_taken_0x169fcc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x169FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169FCCu;
        // 0x169fd0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169fcc) {
            ctx->pc = 0x16A058u;
            goto label_16a058;
        }
    }
    ctx->pc = 0x169FD4u;
    // 0x169fd4: 0x4614a040  add.s       $f1, $f20, $f20
    ctx->pc = 0x169fd4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x169fd8: 0x25efb08c  addiu       $t7, $t7, -0x4F74
    ctx->pc = 0x169fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946956));
    // 0x169fdc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x169fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169fe0: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x169fe0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x169fe4: 0x4600a542  mul.s       $f21, $f20, $f0
    ctx->pc = 0x169fe4u;
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x169fe8: 0x46150d81  sub.s       $f22, $f1, $f21
    ctx->pc = 0x169fe8u;
    ctx->f[22] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
label_169fec:
    // 0x169fec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169fecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169ff0: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x169ff0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x169ff4: 0x25efb098  addiu       $t7, $t7, -0x4F68
    ctx->pc = 0x169ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946968));
    // 0x169ff8: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x169ff8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x169ffc: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x169ffcu;
    { uint32_t bits = FAST_READ32(0x37B098u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16a000: 0xc05a774  jal         func_169DD0
    ctx->pc = 0x16A000u;
    SET_GPR_U32(ctx, 31, 0x16A008u);
    ctx->pc = 0x16A004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A000u;
    // 0x16a004: 0x4614bb00  add.s       $f12, $f23, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[23], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DD0u, 0x16A000u, 0x16A008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A008u;
label_16a008:
    // 0x16a008: 0x4614bd01  sub.s       $f20, $f23, $f20
    ctx->pc = 0x16a008u;
    ctx->f[20] = FPU_SUB_S(ctx->f[23], ctx->f[20]);
    // 0x16a00c: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x16a00cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x16a010: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x16a010u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x16a014: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x16a014u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x16a018: 0xc05a774  jal         func_169DD0
    ctx->pc = 0x16A018u;
    SET_GPR_U32(ctx, 31, 0x16A020u);
    ctx->pc = 0x16A01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A018u;
    // 0x16a01c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DD0u, 0x16A018u, 0x16A020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A020u;
label_16a020:
    // 0x16a020: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x16a020u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x16a024: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x16a024u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x16a028: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x16a028u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x16a02c: 0xc05a774  jal         func_169DD0
    ctx->pc = 0x16A02Cu;
    SET_GPR_U32(ctx, 31, 0x16A034u);
    ctx->pc = 0x16A030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A02Cu;
    // 0x16a030: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DD0u, 0x16A02Cu, 0x16A034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A034u;
label_16a034:
    // 0x16a034: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x16a034u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x16a038: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16a038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16a03c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16a03cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a040: 0xc7b7001c  lwc1        $f23, 0x1C($sp)
    ctx->pc = 0x16a040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x16a044: 0xc7b60018  lwc1        $f22, 0x18($sp)
    ctx->pc = 0x16a044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x16a048: 0xc7b50014  lwc1        $f21, 0x14($sp)
    ctx->pc = 0x16a048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x16a04c: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x16a04cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16a050: 0x3e00008  jr          $ra
    ctx->pc = 0x16A050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A050u;
        // 0x16a054: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A058u;
label_16a058:
    // 0x16a058: 0x4614a040  add.s       $f1, $f20, $f20
    ctx->pc = 0x16a058u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x16a05c: 0x25efb08c  addiu       $t7, $t7, -0x4F74
    ctx->pc = 0x16a05cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946956));
    // 0x16a060: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16a060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a064: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x16a064u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x16a068: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x16a068u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x16a06c: 0x46150580  add.s       $f22, $f0, $f21
    ctx->pc = 0x16a06cu;
    ctx->f[22] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x16a070: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x16A070u;
    {
        const bool branch_taken_0x16a070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A070u;
        // 0x16a074: 0x46160d41  sub.s       $f21, $f1, $f22 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[1], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a070) {
            ctx->pc = 0x169FECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169fec;
        }
    }
    ctx->pc = 0x16A078u;
label_16a078:
    // 0x16a078: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16a078u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16a07c: 0x25efb09c  addiu       $t7, $t7, -0x4F64
    ctx->pc = 0x16a07cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946972));
    // 0x16a080: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16a080u;
    { uint32_t bits = FAST_READ32(0x37B09Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a084: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x16a084u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a088: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x16A088u;
    {
        const bool branch_taken_0x16a088 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16a088) {
            ctx->pc = 0x16A08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A088u;
            // 0x16a08c: 0x460c0034  c.lt.s      $f0, $f12 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A0C4u;
            goto label_16a0c4;
        }
    }
    ctx->pc = 0x16A090u;
    // 0x16a090: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x16a090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a094: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x16a094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a098: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x16a098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16a09c: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x16a09cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x16a0a0: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x16a0a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x16a0a4: 0x460c1082  mul.s       $f2, $f2, $f12
    ctx->pc = 0x16a0a4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x16a0a8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x16a0a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x16a0ac: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x16a0acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x16a0b0: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x16a0b0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_16a0b4:
    // 0x16a0b4: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x16a0b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x16a0b8: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x16a0b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x16a0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x16A0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A0BCu;
        // 0x16a0c0: 0xe4a20004  swc1        $f2, 0x4($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A0C4u;
label_16a0c4:
    // 0x16a0c4: 0x45020018  bc1fl       . + 4 + (0x18 << 2)
    ctx->pc = 0x16A0C4u;
    {
        const bool branch_taken_0x16a0c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16a0c4) {
            ctx->pc = 0x16A0C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A0C4u;
            // 0x16a0c8: 0xc4800008  lwc1        $f0, 0x8($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A128u;
            goto label_16a128;
        }
    }
    ctx->pc = 0x16A0CCu;
    // 0x16a0cc: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x16a0ccu;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x16a0d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16a0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16a0d4: 0x25efb0a0  addiu       $t7, $t7, -0x4F60
    ctx->pc = 0x16a0d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946976));
    // 0x16a0d8: 0xc4850008  lwc1        $f5, 0x8($a0)
    ctx->pc = 0x16a0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16a0dc: 0xc4840000  lwc1        $f4, 0x0($a0)
    ctx->pc = 0x16a0dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16a0e0: 0xc4830004  lwc1        $f3, 0x4($a0)
    ctx->pc = 0x16a0e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x16a0e4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16a0e4u;
    { uint32_t bits = FAST_READ32(0x37B0A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a0e8: 0x46050041  sub.s       $f1, $f0, $f5
    ctx->pc = 0x16a0e8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x16a0ec: 0x46040081  sub.s       $f2, $f0, $f4
    ctx->pc = 0x16a0ecu;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x16a0f0: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x16a0f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x16a0f4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x16a0f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x16a0f8: 0x46026082  mul.s       $f2, $f12, $f2
    ctx->pc = 0x16a0f8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x16a0fc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x16a0fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x16a100: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x16a100u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x16a104: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x16a104u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x16a108: 0x46012940  add.s       $f5, $f5, $f1
    ctx->pc = 0x16a108u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
    // 0x16a10c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x16a10cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x16a110: 0x46022100  add.s       $f4, $f4, $f2
    ctx->pc = 0x16a110u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x16a114: 0xe4a50008  swc1        $f5, 0x8($a1)
    ctx->pc = 0x16a114u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x16a118: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x16a118u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x16a11c: 0xe4a40000  swc1        $f4, 0x0($a1)
    ctx->pc = 0x16a11cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x16a120: 0x3e00008  jr          $ra
    ctx->pc = 0x16A120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A120u;
        // 0x16a124: 0xe4a30004  swc1        $f3, 0x4($a1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A128u;
label_16a128:
    // 0x16a128: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x16a128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a12c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x16A12Cu;
    {
        const bool branch_taken_0x16a12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A12Cu;
        // 0x16a130: 0xc4820004  lwc1        $f2, 0x4($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a12c) {
            ctx->pc = 0x16A0B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a0b4;
        }
    }
    ctx->pc = 0x16A134u;
    // 0x16a134: 0x0  nop
    ctx->pc = 0x16a134u;
    // NOP
    // 0x16a138: 0xc4850000  lwc1        $f5, 0x0($a0)
    ctx->pc = 0x16a138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16a13c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16a13cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16a140: 0xc4860004  lwc1        $f6, 0x4($a0)
    ctx->pc = 0x16a140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16a144: 0x25efb0a4  addiu       $t7, $t7, -0x4F5C
    ctx->pc = 0x16a144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946980));
    // 0x16a148: 0xc4870008  lwc1        $f7, 0x8($a0)
    ctx->pc = 0x16a148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x16a14c: 0x46062800  add.s       $f0, $f5, $f6
    ctx->pc = 0x16a14cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[5], ctx->f[6]);
    // 0x16a150: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x16a150u;
    { uint32_t bits = FAST_READ32(0x37B0A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a154: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x16a154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16a158: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16a158u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16a15c: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x16a15cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x16a160: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x16a160u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x16a164: 0x25efb0a8  addiu       $t7, $t7, -0x4F58
    ctx->pc = 0x16a164u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946984));
    // 0x16a168: 0xc4a40004  lwc1        $f4, 0x4($a1)
    ctx->pc = 0x16a168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16a16c: 0x0  nop
    ctx->pc = 0x16a16cu;
    // NOP
    // 0x16a170: 0x0  nop
    ctx->pc = 0x16a170u;
    // NOP
    // 0x16a174: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x16a174u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x16a178: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x16a178u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x16a17c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x16a17cu;
    { uint32_t bits = FAST_READ32(0x37B0A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a180: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x16a180u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x16a184: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x16a184u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x16a188: 0x46051034  c.lt.s      $f2, $f5
    ctx->pc = 0x16a188u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a18c: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x16A18Cu;
    {
        const bool branch_taken_0x16a18c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16A190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A18Cu;
        // 0x16a190: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a18c) {
            ctx->pc = 0x16A1F8u;
            goto label_16a1f8;
        }
    }
    ctx->pc = 0x16A194u;
    // 0x16a194: 0x46022801  sub.s       $f0, $f5, $f2
    ctx->pc = 0x16a194u;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[2]);
    // 0x16a198: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x16a198u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x16a19c: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x16a19cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_16a1a0:
    // 0x16a1a0: 0x46062034  c.lt.s      $f4, $f6
    ctx->pc = 0x16a1a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a1a4: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x16A1A4u;
    {
        const bool branch_taken_0x16a1a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16A1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A1A4u;
        // 0x16a1a8: 0xe4c00000  swc1        $f0, 0x0($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a1a4) {
            ctx->pc = 0x16A1E8u;
            goto label_16a1e8;
        }
    }
    ctx->pc = 0x16A1ACu;
    // 0x16a1ac: 0x46043001  sub.s       $f0, $f6, $f4
    ctx->pc = 0x16a1acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[6], ctx->f[4]);
    // 0x16a1b0: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x16a1b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x16a1b4: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x16a1b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
label_16a1b8:
    // 0x16a1b8: 0x46071834  c.lt.s      $f3, $f7
    ctx->pc = 0x16a1b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a1bc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x16A1BCu;
    {
        const bool branch_taken_0x16a1bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16A1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A1BCu;
        // 0x16a1c0: 0xe4c00004  swc1        $f0, 0x4($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a1bc) {
            ctx->pc = 0x16A1D8u;
            goto label_16a1d8;
        }
    }
    ctx->pc = 0x16A1C4u;
    // 0x16a1c4: 0x46033801  sub.s       $f0, $f7, $f3
    ctx->pc = 0x16a1c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[7], ctx->f[3]);
    // 0x16a1c8: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x16a1c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x16a1cc: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x16a1ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_16a1d0:
    // 0x16a1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x16A1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A1D0u;
        // 0x16a1d4: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A1D8u;
label_16a1d8:
    // 0x16a1d8: 0x46071801  sub.s       $f0, $f3, $f7
    ctx->pc = 0x16a1d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[7]);
    // 0x16a1dc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x16a1dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x16a1e0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x16A1E0u;
    {
        const bool branch_taken_0x16a1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A1E0u;
        // 0x16a1e4: 0x46003800  add.s       $f0, $f7, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[7], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a1e0) {
            ctx->pc = 0x16A1D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a1d0;
        }
    }
    ctx->pc = 0x16A1E8u;
label_16a1e8:
    // 0x16a1e8: 0x46062001  sub.s       $f0, $f4, $f6
    ctx->pc = 0x16a1e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[6]);
    // 0x16a1ec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x16a1ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x16a1f0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x16A1F0u;
    {
        const bool branch_taken_0x16a1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A1F0u;
        // 0x16a1f4: 0x46003000  add.s       $f0, $f6, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[6], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a1f0) {
            ctx->pc = 0x16A1B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a1b8;
        }
    }
    ctx->pc = 0x16A1F8u;
label_16a1f8:
    // 0x16a1f8: 0x46051001  sub.s       $f0, $f2, $f5
    ctx->pc = 0x16a1f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x16a1fc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x16a1fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x16a200: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x16A200u;
    {
        const bool branch_taken_0x16a200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A200u;
        // 0x16a204: 0x46002800  add.s       $f0, $f5, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a200) {
            ctx->pc = 0x16A1A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a1a0;
        }
    }
    ctx->pc = 0x16A208u;
label_16a208:
    // 0x16a208: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16a208u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16a20c: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x16a20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16a210: 0x25efb0ac  addiu       $t7, $t7, -0x4F54
    ctx->pc = 0x16a210u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946988));
    // 0x16a214: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x16a214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a218: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16a218u;
    { uint32_t bits = FAST_READ32(0x37B0ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a21c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x16a21cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a220: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x16A220u;
    {
        const bool branch_taken_0x16a220 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16A224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A220u;
        // 0x16a224: 0x460c00c1  sub.s       $f3, $f0, $f12 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a220) {
            ctx->pc = 0x16A29Cu;
            goto label_16a29c;
        }
    }
    ctx->pc = 0x16A228u;
    // 0x16a228: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x16a228u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x16a22c: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x16a22cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x16a230: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x16a230u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_16a234:
    // 0x16a234: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x16a234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16a238: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x16a238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a23c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x16a23cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a240: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x16A240u;
    {
        const bool branch_taken_0x16a240 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A240u;
        // 0x16a244: 0xe4c00000  swc1        $f0, 0x0($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a240) {
            ctx->pc = 0x16A28Cu;
            goto label_16a28c;
        }
    }
    ctx->pc = 0x16A248u;
    // 0x16a248: 0x46011001  sub.s       $f0, $f2, $f1
    ctx->pc = 0x16a248u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x16a24c: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x16a24cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x16a250: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x16a250u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_16a254:
    // 0x16a254: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x16a254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16a258: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x16a258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a25c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x16a25cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a260: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x16A260u;
    {
        const bool branch_taken_0x16a260 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A260u;
        // 0x16a264: 0xe4c00004  swc1        $f0, 0x4($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a260) {
            ctx->pc = 0x16A27Cu;
            goto label_16a27c;
        }
    }
    ctx->pc = 0x16A268u;
    // 0x16a268: 0x46011001  sub.s       $f0, $f2, $f1
    ctx->pc = 0x16a268u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x16a26c: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x16a26cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x16a270: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x16a270u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_16a274:
    // 0x16a274: 0x3e00008  jr          $ra
    ctx->pc = 0x16A274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A274u;
        // 0x16a278: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A27Cu;
label_16a27c:
    // 0x16a27c: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x16a27cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x16a280: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x16a280u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x16a284: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x16A284u;
    {
        const bool branch_taken_0x16a284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A284u;
        // 0x16a288: 0x46001000  add.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a284) {
            ctx->pc = 0x16A274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a274;
        }
    }
    ctx->pc = 0x16A28Cu;
label_16a28c:
    // 0x16a28c: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x16a28cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x16a290: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x16a290u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x16a294: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x16A294u;
    {
        const bool branch_taken_0x16a294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A294u;
        // 0x16a298: 0x46001000  add.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a294) {
            ctx->pc = 0x16A254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a254;
        }
    }
    ctx->pc = 0x16A29Cu;
label_16a29c:
    // 0x16a29c: 0x46011001  sub.s       $f0, $f2, $f1
    ctx->pc = 0x16a29cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x16a2a0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x16a2a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x16a2a4: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x16A2A4u;
    {
        const bool branch_taken_0x16a2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A2A4u;
        // 0x16a2a8: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a2a4) {
            ctx->pc = 0x16A234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a234;
        }
    }
    ctx->pc = 0x16A2ACu;
    // 0x16a2ac: 0x0  nop
    ctx->pc = 0x16a2acu;
    // NOP
    // 0x16a2b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16a2b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16a2b4: 0xc4a50008  lwc1        $f5, 0x8($a1)
    ctx->pc = 0x16a2b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x16a2b8: 0x25efb0b0  addiu       $t7, $t7, -0x4F50
    ctx->pc = 0x16a2b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946992));
    // 0x16a2bc: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x16a2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x16a2c0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16a2c0u;
    { uint32_t bits = FAST_READ32(0x37B0B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a2c4: 0xc4a40004  lwc1        $f4, 0x4($a1)
    ctx->pc = 0x16a2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x16a2c8: 0x460c0301  sub.s       $f12, $f0, $f12
    ctx->pc = 0x16a2c8u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x16a2cc: 0x46050081  sub.s       $f2, $f0, $f5
    ctx->pc = 0x16a2ccu;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x16a2d0: 0x46030041  sub.s       $f1, $f0, $f3
    ctx->pc = 0x16a2d0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x16a2d4: 0xc4880008  lwc1        $f8, 0x8($a0)
    ctx->pc = 0x16a2d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x16a2d8: 0xc4870000  lwc1        $f7, 0x0($a0)
    ctx->pc = 0x16a2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x16a2dc: 0x460c1082  mul.s       $f2, $f2, $f12
    ctx->pc = 0x16a2dcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x16a2e0: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x16a2e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x16a2e4: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x16a2e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x16a2e8: 0xc4860004  lwc1        $f6, 0x4($a0)
    ctx->pc = 0x16a2e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16a2ec: 0x46022940  add.s       $f5, $f5, $f2
    ctx->pc = 0x16a2ecu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x16a2f0: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x16a2f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x16a2f4: 0x460118c0  add.s       $f3, $f3, $f1
    ctx->pc = 0x16a2f4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x16a2f8: 0x46082942  mul.s       $f5, $f5, $f8
    ctx->pc = 0x16a2f8u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[8]);
    // 0x16a2fc: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x16a2fcu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x16a300: 0x460718c2  mul.s       $f3, $f3, $f7
    ctx->pc = 0x16a300u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[7]);
    // 0x16a304: 0xe4c50008  swc1        $f5, 0x8($a2)
    ctx->pc = 0x16a304u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x16a308: 0x46062102  mul.s       $f4, $f4, $f6
    ctx->pc = 0x16a308u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[6]);
    // 0x16a30c: 0xe4c30000  swc1        $f3, 0x0($a2)
    ctx->pc = 0x16a30cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x16a310: 0x3e00008  jr          $ra
    ctx->pc = 0x16A310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A310u;
        // 0x16a314: 0xe4c40004  swc1        $f4, 0x4($a2) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A318u;
label_16a318:
    // 0x16a318: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16a318u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16a31c: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x16a31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a320: 0x25efb0b4  addiu       $t7, $t7, -0x4F4C
    ctx->pc = 0x16a320u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946996));
    // 0x16a324: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x16a324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x16a328: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16a328u;
    { uint32_t bits = FAST_READ32(0x37B0B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a32c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16a32cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16a330: 0x4600081a  mula.s      $f1, $f0
    ctx->pc = 0x16a330u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x16a334: 0x25efb0b8  addiu       $t7, $t7, -0x4F48
    ctx->pc = 0x16a334u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947000));
    // 0x16a338: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x16a338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a33c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x16a33cu;
    { uint32_t bits = FAST_READ32(0x37B0B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a340: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16a340u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16a344: 0x4601181e  madda.s     $f3, $f1
    ctx->pc = 0x16a344u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1])));
    // 0x16a348: 0x25efb0bc  addiu       $t7, $t7, -0x4F44
    ctx->pc = 0x16a348u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947004));
    // 0x16a34c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x16a34cu;
    { uint32_t bits = FAST_READ32(0x37B0BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16a350: 0x3e00008  jr          $ra
    ctx->pc = 0x16A350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A350u;
        // 0x16a354: 0x4602001c  madd.s      $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[2]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A358u;
label_16a358:
    // 0x16a358: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x16a358u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x16a35c: 0x240e001f  addiu       $t6, $zero, 0x1F
    ctx->pc = 0x16a35cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x16a360: 0x25eff4d0  addiu       $t7, $t7, -0xB30
    ctx->pc = 0x16a360u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964432));
label_16a364:
    // 0x16a364: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x16a364u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x16a368: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x16a368u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x16a36c: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x16a36cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x16a370: 0x0  nop
    ctx->pc = 0x16a370u;
    // NOP
    // 0x16a374: 0x0  nop
    ctx->pc = 0x16a374u;
    // NOP
    // 0x16a378: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16A378u;
    {
        const bool branch_taken_0x16a378 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x16A37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A378u;
        // 0x16a37c: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a378) {
            ctx->pc = 0x16A364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a364;
        }
    }
    ctx->pc = 0x16A380u;
    // 0x16a380: 0x3e00008  jr          $ra
    ctx->pc = 0x16A380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A388u;
label_16a388:
    // 0x16a388: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16a388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16a38c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16a38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16a390: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16a390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16a394: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16a394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16a398: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16a398u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a39c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16a39cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16a3a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16a3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16a3a4: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x16A3A4u;
    {
        const bool branch_taken_0x16a3a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A3A4u;
        // 0x16a3a8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a3a4) {
            ctx->pc = 0x16A3DCu;
            goto label_16a3dc;
        }
    }
    ctx->pc = 0x16A3ACu;
    // 0x16a3ac: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16a3acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16a3b0: 0x2484a9a0  addiu       $a0, $a0, -0x5660
    ctx->pc = 0x16a3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945184));
label_16a3b4:
    // 0x16a3b4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x16A3B4u;
    SET_GPR_U32(ctx, 31, 0x16A3BCu);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x16A3B4u, 0x16A3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A3BCu;
label_16a3bc:
    // 0x16a3bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16a3bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16a3c0:
    // 0x16a3c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16a3c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a3c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16a3c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16a3c8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16a3c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16a3cc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16a3ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16a3d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16a3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16a3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x16A3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A3D4u;
        // 0x16a3d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A3DCu;
label_16a3dc:
    // 0x16a3dc: 0x3c0e003f  lui         $t6, 0x3F
    ctx->pc = 0x16a3dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)63 << 16));
    // 0x16a3e0: 0x8dcff4d0  lw          $t7, -0xB30($t6)
    ctx->pc = 0x16a3e0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3EF4D0u));
    // 0x16a3e4: 0x11e00024  beqz        $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x16A3E4u;
    {
        const bool branch_taken_0x16a3e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A3E4u;
        // 0x16a3e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a3e4) {
            ctx->pc = 0x16A478u;
            goto label_16a478;
        }
    }
    ctx->pc = 0x16A3ECu;
    // 0x16a3ec: 0x25d2f4d0  addiu       $s2, $t6, -0xB30
    ctx->pc = 0x16a3ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 4294964432));
    // 0x16a3f0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x16a3f0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a3f4: 0x1b27821  addu        $t7, $t5, $s2
    ctx->pc = 0x16a3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
label_16a3f8:
    // 0x16a3f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16a3f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a3fc: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x16A3FCu;
    SET_GPR_U32(ctx, 31, 0x16A404u);
    ctx->pc = 0x16A400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A3FCu;
    // 0x16a400: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x16A3FCu, 0x16A404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A404u;
label_16a404:
    // 0x16a404: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x16A404u;
    {
        const bool branch_taken_0x16a404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A404u;
        // 0x16a408: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a404) {
            ctx->pc = 0x16A460u;
            goto label_16a460;
        }
    }
    ctx->pc = 0x16A40Cu;
    // 0x16a40c: 0x1068c0  sll         $t5, $s0, 3
    ctx->pc = 0x16a40cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x16a410: 0x2a0f0020  slti        $t7, $s0, 0x20
    ctx->pc = 0x16a410u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x16a414: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x16A414u;
    {
        const bool branch_taken_0x16a414 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A414u;
        // 0x16a418: 0x1b27021  addu        $t6, $t5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a414) {
            ctx->pc = 0x16A454u;
            goto label_16a454;
        }
    }
    ctx->pc = 0x16A41Cu;
    // 0x16a41c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x16a41cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x16a420: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x16A420u;
    {
        const bool branch_taken_0x16a420 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A420u;
        // 0x16a424: 0x1b27821  addu        $t7, $t5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a420) {
            ctx->pc = 0x16A3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a3f8;
        }
    }
    ctx->pc = 0x16A428u;
label_16a428:
    // 0x16a428: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x16a428u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x16a42c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16a42cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16a430: 0x25eff4d0  addiu       $t7, $t7, -0xB30
    ctx->pc = 0x16a430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964432));
    // 0x16a434: 0x2484a9e0  addiu       $a0, $a0, -0x5620
    ctx->pc = 0x16a434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945248));
    // 0x16a438: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x16a438u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x16a43c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16a43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a440: 0xadf30004  sw          $s3, 0x4($t7)
    ctx->pc = 0x16a440u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 19));
    // 0x16a444: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x16A444u;
    SET_GPR_U32(ctx, 31, 0x16A44Cu);
    ctx->pc = 0x16A448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A444u;
    // 0x16a448: 0xadf10000  sw          $s1, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x16A444u, 0x16A44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A44Cu;
label_16a44c:
    // 0x16a44c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x16A44Cu;
    {
        const bool branch_taken_0x16a44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A44Cu;
        // 0x16a450: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a44c) {
            ctx->pc = 0x16A3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a3c0;
        }
    }
    ctx->pc = 0x16A454u;
label_16a454:
    // 0x16a454: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16a454u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16a458: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x16A458u;
    {
        const bool branch_taken_0x16a458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A458u;
        // 0x16a45c: 0x2484aa00  addiu       $a0, $a0, -0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a458) {
            ctx->pc = 0x16A3B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a3b4;
        }
    }
    ctx->pc = 0x16A460u;
label_16a460:
    // 0x16a460: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16a460u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16a464: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16a464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a468: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x16A468u;
    SET_GPR_U32(ctx, 31, 0x16A470u);
    ctx->pc = 0x16A46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A468u;
    // 0x16a46c: 0x2484aa48  addiu       $a0, $a0, -0x55B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x16A468u, 0x16A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A470u;
label_16a470:
    // 0x16a470: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x16A470u;
    {
        const bool branch_taken_0x16a470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A470u;
        // 0x16a474: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a470) {
            ctx->pc = 0x16A3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a3c0;
        }
    }
    ctx->pc = 0x16A478u;
label_16a478:
    // 0x16a478: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x16A478u;
    {
        const bool branch_taken_0x16a478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A478u;
        // 0x16a47c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a478) {
            ctx->pc = 0x16A428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a428;
        }
    }
    ctx->pc = 0x16A480u;
label_16a480:
    // 0x16a480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16a480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16a484: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16a484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16a488: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16a488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16a48c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16a48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16a490: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16a490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16a494: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16a494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16a498: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x16A498u;
    {
        const bool branch_taken_0x16a498 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A498u;
        // 0x16a49c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a498) {
            ctx->pc = 0x16A4CCu;
            goto label_16a4cc;
        }
    }
    ctx->pc = 0x16A4A0u;
    // 0x16a4a0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16a4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16a4a4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x16A4A4u;
    SET_GPR_U32(ctx, 31, 0x16A4ACu);
    ctx->pc = 0x16A4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A4A4u;
    // 0x16a4a8: 0x2484aa98  addiu       $a0, $a0, -0x5568 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x16A4A4u, 0x16A4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A4ACu;
label_16a4ac:
    // 0x16a4ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16a4acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16a4b0:
    // 0x16a4b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16a4b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a4b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16a4b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16a4b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16a4b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16a4bc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16a4bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16a4c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16a4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16a4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x16A4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A4C4u;
        // 0x16a4c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A4CCu;
label_16a4cc:
    // 0x16a4cc: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x16a4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x16a4d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x16a4d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a4d4: 0x25f2f4d0  addiu       $s2, $t7, -0xB30
    ctx->pc = 0x16a4d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964432));
    // 0x16a4d8: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x16a4d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16a4dc:
    // 0x16a4dc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16a4dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16a4e0: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x16a4e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x16a4e4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x16A4E4u;
    {
        const bool branch_taken_0x16a4e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A4E4u;
        // 0x16a4e8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a4e4) {
            ctx->pc = 0x16A4FCu;
            goto label_16a4fc;
        }
    }
    ctx->pc = 0x16A4ECu;
    // 0x16a4ec: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x16A4ECu;
    SET_GPR_U32(ctx, 31, 0x16A4F4u);
    ctx->pc = 0x16A4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A4ECu;
    // 0x16a4f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x16A4ECu, 0x16A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A4F4u;
label_16a4f4:
    // 0x16a4f4: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x16A4F4u;
    {
        const bool branch_taken_0x16a4f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a4f4) {
            ctx->pc = 0x16A4F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A4F4u;
            // 0x16a4f8: 0xae400004  sw          $zero, 0x4($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A524u;
            goto label_16a524;
        }
    }
    ctx->pc = 0x16A4FCu;
label_16a4fc:
    // 0x16a4fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x16a4fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x16a500: 0x2a2f0020  slti        $t7, $s1, 0x20
    ctx->pc = 0x16a500u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x16a504: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x16A504u;
    {
        const bool branch_taken_0x16a504 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A504u;
        // 0x16a508: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a504) {
            ctx->pc = 0x16A4DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a4dc;
        }
    }
    ctx->pc = 0x16A50Cu;
    // 0x16a50c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16a50cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16a510: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16a510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a514: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x16A514u;
    SET_GPR_U32(ctx, 31, 0x16A51Cu);
    ctx->pc = 0x16A518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A514u;
    // 0x16a518: 0x2484aad8  addiu       $a0, $a0, -0x5528 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x16A514u, 0x16A51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A51Cu;
label_16a51c:
    // 0x16a51c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x16A51Cu;
    {
        const bool branch_taken_0x16a51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A51Cu;
        // 0x16a520: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a51c) {
            ctx->pc = 0x16A4B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a4b0;
        }
    }
    ctx->pc = 0x16A524u;
label_16a524:
    // 0x16a524: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16a524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16a528: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x16a528u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x16a52c: 0x2484ab18  addiu       $a0, $a0, -0x54E8
    ctx->pc = 0x16a52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945560));
    // 0x16a530: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x16A530u;
    SET_GPR_U32(ctx, 31, 0x16A538u);
    ctx->pc = 0x16A534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A530u;
    // 0x16a534: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x16A530u, 0x16A538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A538u;
label_16a538:
    // 0x16a538: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x16A538u;
    {
        const bool branch_taken_0x16a538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A538u;
        // 0x16a53c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a538) {
            ctx->pc = 0x16A4B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a4b0;
        }
    }
    ctx->pc = 0x16A540u;
label_16a540:
    // 0x16a540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16a540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16a544: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16a544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16a548: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16a548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16a54c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16a54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16a550: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16a550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16a554: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16a554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16a558: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16a558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16a55c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x16A55Cu;
    SET_GPR_U32(ctx, 31, 0x16A564u);
    ctx->pc = 0x16A560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A55Cu;
    // 0x16a560: 0x2484ab30  addiu       $a0, $a0, -0x54D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x16A55Cu, 0x16A564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A564u;
label_16a564:
    // 0x16a564: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x16a564u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x16a568: 0x8def7a50  lw          $t7, 0x7A50($t7)
    ctx->pc = 0x16a568u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A50u));
    // 0x16a56c: 0x31ee1000  andi        $t6, $t7, 0x1000
    ctx->pc = 0x16a56cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4096);
    // 0x16a570: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x16A570u;
    {
        const bool branch_taken_0x16a570 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A570u;
        // 0x16a574: 0x8f8d9550  lw          $t5, -0x6AB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939984)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a570) {
            ctx->pc = 0x16A57Cu;
            goto label_16a57c;
        }
    }
    ctx->pc = 0x16A578u;
    // 0x16a578: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x16a578u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
label_16a57c:
    // 0x16a57c: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x16a57cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x16a580: 0x25ae0001  addiu       $t6, $t5, 0x1
    ctx->pc = 0x16a580u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x16a584: 0x1cf680b  movn        $t5, $t6, $t7
    ctx->pc = 0x16a584u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x16a588: 0x29af000a  slti        $t7, $t5, 0xA
    ctx->pc = 0x16a588u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x16a58c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x16A58Cu;
    {
        const bool branch_taken_0x16a58c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A58Cu;
        // 0x16a590: 0x240e0009  addiu       $t6, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a58c) {
            ctx->pc = 0x16A5A0u;
            goto label_16a5a0;
        }
    }
    ctx->pc = 0x16A594u;
    // 0x16a594: 0x1a0702d  daddu       $t6, $t5, $zero
    ctx->pc = 0x16a594u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a598: 0x29af0000  slti        $t7, $t5, 0x0
    ctx->pc = 0x16a598u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x16a59c: 0xf700b  movn        $t6, $zero, $t7
    ctx->pc = 0x16a59cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
label_16a5a0:
    // 0x16a5a0: 0xaf8e9550  sw          $t6, -0x6AB0($gp)
    ctx->pc = 0x16a5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939984), GPR_U32(ctx, 14));
    // 0x16a5a4: 0x1c0882d  daddu       $s1, $t6, $zero
    ctx->pc = 0x16a5a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a5a8: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x16a5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x16a5ac: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x16a5acu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
    // 0x16a5b0: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x16a5b0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x16a5b4: 0x25eff4d0  addiu       $t7, $t7, -0xB30
    ctx->pc = 0x16a5b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964432));
    // 0x16a5b8: 0x1cf8021  addu        $s0, $t6, $t7
    ctx->pc = 0x16a5b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x16a5bc: 0x3c120037  lui         $s2, 0x37
    ctx->pc = 0x16a5bcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)55 << 16));
label_16a5c0:
    // 0x16a5c0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16a5c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16a5c4: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x16A5C4u;
    {
        const bool branch_taken_0x16a5c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A5C4u;
        // 0x16a5c8: 0x1e0382d  daddu       $a3, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a5c4) {
            ctx->pc = 0x16A610u;
            goto label_16a610;
        }
    }
    ctx->pc = 0x16A5CCu;
    // 0x16a5cc: 0x2664ab40  addiu       $a0, $s3, -0x54C0
    ctx->pc = 0x16a5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294945600));
    // 0x16a5d0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x16A5D0u;
    SET_GPR_U32(ctx, 31, 0x16A5D8u);
    ctx->pc = 0x16A5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A5D0u;
    // 0x16a5d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x16A5D0u, 0x16A5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A5D8u;
label_16a5d8:
    // 0x16a5d8: 0x8f8f9550  lw          $t7, -0x6AB0($gp)
    ctx->pc = 0x16a5d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939984)));
label_16a5dc:
    // 0x16a5dc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x16a5dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x16a5e0: 0x25ef0017  addiu       $t7, $t7, 0x17
    ctx->pc = 0x16a5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23));
    // 0x16a5e4: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x16a5e4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x16a5e8: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x16A5E8u;
    {
        const bool branch_taken_0x16a5e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A5E8u;
        // 0x16a5ec: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a5e8) {
            ctx->pc = 0x16A5C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a5c0;
        }
    }
    ctx->pc = 0x16A5F0u;
    // 0x16a5f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16a5f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a5f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16a5f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16a5f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16a5f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16a5fc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16a5fcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16a600: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16a600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16a604: 0x3e00008  jr          $ra
    ctx->pc = 0x16A604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A604u;
        // 0x16a608: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A60Cu;
    // 0x16a60c: 0x0  nop
    ctx->pc = 0x16a60cu;
    // NOP
label_16a610:
    // 0x16a610: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x16a610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16a614: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16a614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a618: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x16A618u;
    SET_GPR_U32(ctx, 31, 0x16A620u);
    ctx->pc = 0x16A61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A618u;
    // 0x16a61c: 0x2644ab68  addiu       $a0, $s2, -0x5498 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294945640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x16A618u, 0x16A620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A620u;
label_16a620:
    // 0x16a620: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x16A620u;
    {
        const bool branch_taken_0x16a620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A620u;
        // 0x16a624: 0x8f8f9550  lw          $t7, -0x6AB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939984)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a620) {
            ctx->pc = 0x16A5DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a5dc;
        }
    }
    ctx->pc = 0x16A628u;
label_16a628:
    // 0x16a628: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16a628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16a62c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16a62cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16a630: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16a630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16a634: 0x2484ab78  addiu       $a0, $a0, -0x5488
    ctx->pc = 0x16a634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945656));
    // 0x16a638: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16a638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16a63c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16a63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16a640: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16a640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16a644: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x16a644u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x16a648: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16a648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16a64c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x16a64cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a650: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x16A650u;
    SET_GPR_U32(ctx, 31, 0x16A658u);
    ctx->pc = 0x16A654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A650u;
    // 0x16a654: 0x3c130038  lui         $s3, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x16A650u, 0x16A658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A658u;
label_16a658:
    // 0x16a658: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x16a658u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x16a65c: 0x25f0f4d0  addiu       $s0, $t7, -0xB30
    ctx->pc = 0x16a65cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964432));
    // 0x16a660: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16a660u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3EF4D0u));
label_16a664:
    // 0x16a664: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x16a664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x16a668: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x16A668u;
    {
        const bool branch_taken_0x16a668 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A668u;
        // 0x16a66c: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a668) {
            ctx->pc = 0x16A67Cu;
            goto label_16a67c;
        }
    }
    ctx->pc = 0x16A670u;
    // 0x16a670: 0x2664b0c8  addiu       $a0, $s3, -0x4F38
    ctx->pc = 0x16a670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294947016));
    // 0x16a674: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x16A674u;
    SET_GPR_U32(ctx, 31, 0x16A67Cu);
    ctx->pc = 0x16A678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A674u;
    // 0x16a678: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x16A674u, 0x16A67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A67Cu;
label_16a67c:
    // 0x16a67c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x16a67cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x16a680: 0x623fff8  bgezl       $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x16A680u;
    {
        const bool branch_taken_0x16a680 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x16a680) {
            ctx->pc = 0x16A684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A680u;
            // 0x16a684: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a664;
        }
    }
    ctx->pc = 0x16A688u;
    // 0x16a688: 0x5240000c  beql        $s2, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x16A688u;
    {
        const bool branch_taken_0x16a688 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a688) {
            ctx->pc = 0x16A68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A688u;
            // 0x16a68c: 0x3c040038  lui         $a0, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A6BCu;
            goto label_16a6bc;
        }
    }
    ctx->pc = 0x16A690u;
    // 0x16a690: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16a690u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x16a694: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x16A694u;
    SET_GPR_U32(ctx, 31, 0x16A69Cu);
    ctx->pc = 0x16A698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A694u;
    // 0x16a698: 0x2484ab88  addiu       $a0, $a0, -0x5478 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x16A694u, 0x16A69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A69Cu;
label_16a69c:
    // 0x16a69c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16a69cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16a6a0:
    // 0x16a6a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16a6a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a6a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16a6a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16a6a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16a6a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16a6ac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16a6acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16a6b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16a6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16a6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x16A6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A6B4u;
        // 0x16a6b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A6BCu;
label_16a6bc:
    // 0x16a6bc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x16A6BCu;
    SET_GPR_U32(ctx, 31, 0x16A6C4u);
    ctx->pc = 0x16A6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A6BCu;
    // 0x16a6c0: 0x2484b0d0  addiu       $a0, $a0, -0x4F30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x16A6BCu, 0x16A6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A6C4u;
label_16a6c4:
    // 0x16a6c4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x16A6C4u;
    {
        const bool branch_taken_0x16a6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A6C4u;
        // 0x16a6c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a6c4) {
            ctx->pc = 0x16A6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a6a0;
        }
    }
    ctx->pc = 0x16A6CCu;
    // 0x16a6cc: 0x0  nop
    ctx->pc = 0x16a6ccu;
    // NOP
    // 0x16a6d0: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x16a6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x16a6d4: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x16a6d4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x16a6d8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x16a6d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a6dc: 0x1c800003  bgtz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16A6DCu;
    {
        const bool branch_taken_0x16a6dc = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x16A6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A6DCu;
        // 0x16a6e0: 0x47823  negu        $t7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a6dc) {
            ctx->pc = 0x16A6ECu;
            goto label_16a6ec;
        }
    }
    ctx->pc = 0x16A6E4u;
    // 0x16a6e4: 0xf1400  sll         $v0, $t7, 16
    ctx->pc = 0x16a6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x16a6e8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x16a6e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_16a6ec:
    // 0x16a6ec: 0x3e00008  jr          $ra
    ctx->pc = 0x16A6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A6F4u;
    // 0x16a6f4: 0x0  nop
    ctx->pc = 0x16a6f4u;
    // NOP
    // 0x16a6f8: 0x4820001  bltzl       $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x16A6F8u;
    {
        const bool branch_taken_0x16a6f8 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x16a6f8) {
            ctx->pc = 0x16A6FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A6F8u;
            // 0x16a6fc: 0x42023  negu        $a0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A700u;
            goto label_16a700;
        }
    }
    ctx->pc = 0x16A700u;
label_16a700:
    // 0x16a700: 0x3e00008  jr          $ra
    ctx->pc = 0x16A700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A700u;
        // 0x16a704: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A708u;
label_16a708:
    // 0x16a708: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16a708u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16a70c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x16a70cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a710: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x16A710u;
    {
        const bool branch_taken_0x16a710 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A710u;
        // 0x16a714: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a710) {
            ctx->pc = 0x16A71Cu;
            goto label_16a71c;
        }
    }
    ctx->pc = 0x16A718u;
    // 0x16a718: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x16a718u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
label_16a71c:
    // 0x16a71c: 0x3e00008  jr          $ra
    ctx->pc = 0x16A71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A724u;
    // 0x16a724: 0x0  nop
    ctx->pc = 0x16a724u;
    // NOP
    // 0x16a728: 0x18a00008  blez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16A728u;
    {
        const bool branch_taken_0x16a728 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x16A72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A728u;
        // 0x16a72c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a728) {
            ctx->pc = 0x16A74Cu;
            goto label_16a74c;
        }
    }
    ctx->pc = 0x16A730u;
label_16a730:
    // 0x16a730: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16a730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16a734: 0x0  nop
    ctx->pc = 0x16a734u;
    // NOP
    // 0x16a738: 0x0  nop
    ctx->pc = 0x16a738u;
    // NOP
    // 0x16a73c: 0x0  nop
    ctx->pc = 0x16a73cu;
    // NOP
    // 0x16a740: 0x0  nop
    ctx->pc = 0x16a740u;
    // NOP
    // 0x16a744: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16A744u;
    {
        const bool branch_taken_0x16a744 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A744u;
        // 0x16a748: 0x441018  mult        $v0, $v0, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a744) {
            ctx->pc = 0x16A730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a730;
        }
    }
    ctx->pc = 0x16A74Cu;
label_16a74c:
    // 0x16a74c: 0x3e00008  jr          $ra
    ctx->pc = 0x16A74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A74Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A754u;
    // 0x16a754: 0x0  nop
    ctx->pc = 0x16a754u;
    // NOP
    // 0x16a758: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16a758u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16a75c: 0x25efb0d8  addiu       $t7, $t7, -0x4F28
    ctx->pc = 0x16a75cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947032));
    // 0x16a760: 0x18800008  blez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16A760u;
    {
        const bool branch_taken_0x16a760 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x16A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A760u;
        // 0x16a764: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a760) {
            ctx->pc = 0x16A784u;
            goto label_16a784;
        }
    }
    ctx->pc = 0x16A768u;
label_16a768:
    // 0x16a768: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x16a768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x16a76c: 0x0  nop
    ctx->pc = 0x16a76cu;
    // NOP
    // 0x16a770: 0x0  nop
    ctx->pc = 0x16a770u;
    // NOP
    // 0x16a774: 0x0  nop
    ctx->pc = 0x16a774u;
    // NOP
    // 0x16a778: 0x0  nop
    ctx->pc = 0x16a778u;
    // NOP
    // 0x16a77c: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16A77Cu;
    {
        const bool branch_taken_0x16a77c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A77Cu;
        // 0x16a780: 0x460c0002  mul.s       $f0, $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a77c) {
            ctx->pc = 0x16A768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a768;
        }
    }
    ctx->pc = 0x16A784u;
label_16a784:
    // 0x16a784: 0x3e00008  jr          $ra
    ctx->pc = 0x16A784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A78Cu;
    // 0x16a78c: 0x0  nop
    ctx->pc = 0x16a78cu;
    // NOP
    ctx->pc = 0x16a790u;
}
