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

// Function: sub_001C1E98
// Address: 0x1c1e98 - 0x1c2000
void sub_001C1E98_0x1c1e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1E98_0x1c1e98");
#endif

    switch (ctx->pc) {
        case 0x1c1e98u: goto label_1c1e98;
        case 0x1c1e9cu: goto label_1c1e9c;
        case 0x1c1ea0u: goto label_1c1ea0;
        case 0x1c1ea4u: goto label_1c1ea4;
        case 0x1c1ea8u: goto label_1c1ea8;
        case 0x1c1eacu: goto label_1c1eac;
        case 0x1c1eb0u: goto label_1c1eb0;
        case 0x1c1eb4u: goto label_1c1eb4;
        case 0x1c1eb8u: goto label_1c1eb8;
        case 0x1c1ebcu: goto label_1c1ebc;
        case 0x1c1ec0u: goto label_1c1ec0;
        case 0x1c1ec4u: goto label_1c1ec4;
        case 0x1c1ec8u: goto label_1c1ec8;
        case 0x1c1eccu: goto label_1c1ecc;
        case 0x1c1ed0u: goto label_1c1ed0;
        case 0x1c1ed4u: goto label_1c1ed4;
        case 0x1c1ed8u: goto label_1c1ed8;
        case 0x1c1edcu: goto label_1c1edc;
        case 0x1c1ee0u: goto label_1c1ee0;
        case 0x1c1ee4u: goto label_1c1ee4;
        case 0x1c1ee8u: goto label_1c1ee8;
        case 0x1c1eecu: goto label_1c1eec;
        case 0x1c1ef0u: goto label_1c1ef0;
        case 0x1c1ef4u: goto label_1c1ef4;
        case 0x1c1ef8u: goto label_1c1ef8;
        case 0x1c1efcu: goto label_1c1efc;
        case 0x1c1f00u: goto label_1c1f00;
        case 0x1c1f04u: goto label_1c1f04;
        case 0x1c1f08u: goto label_1c1f08;
        case 0x1c1f0cu: goto label_1c1f0c;
        case 0x1c1f10u: goto label_1c1f10;
        case 0x1c1f14u: goto label_1c1f14;
        case 0x1c1f18u: goto label_1c1f18;
        case 0x1c1f1cu: goto label_1c1f1c;
        case 0x1c1f20u: goto label_1c1f20;
        case 0x1c1f24u: goto label_1c1f24;
        case 0x1c1f28u: goto label_1c1f28;
        case 0x1c1f2cu: goto label_1c1f2c;
        case 0x1c1f30u: goto label_1c1f30;
        case 0x1c1f34u: goto label_1c1f34;
        case 0x1c1f38u: goto label_1c1f38;
        case 0x1c1f3cu: goto label_1c1f3c;
        case 0x1c1f40u: goto label_1c1f40;
        case 0x1c1f44u: goto label_1c1f44;
        case 0x1c1f48u: goto label_1c1f48;
        case 0x1c1f4cu: goto label_1c1f4c;
        case 0x1c1f50u: goto label_1c1f50;
        case 0x1c1f54u: goto label_1c1f54;
        case 0x1c1f58u: goto label_1c1f58;
        case 0x1c1f5cu: goto label_1c1f5c;
        case 0x1c1f60u: goto label_1c1f60;
        case 0x1c1f64u: goto label_1c1f64;
        case 0x1c1f68u: goto label_1c1f68;
        case 0x1c1f6cu: goto label_1c1f6c;
        case 0x1c1f70u: goto label_1c1f70;
        case 0x1c1f74u: goto label_1c1f74;
        case 0x1c1f78u: goto label_1c1f78;
        case 0x1c1f7cu: goto label_1c1f7c;
        case 0x1c1f80u: goto label_1c1f80;
        case 0x1c1f84u: goto label_1c1f84;
        case 0x1c1f88u: goto label_1c1f88;
        case 0x1c1f8cu: goto label_1c1f8c;
        case 0x1c1f90u: goto label_1c1f90;
        case 0x1c1f94u: goto label_1c1f94;
        case 0x1c1f98u: goto label_1c1f98;
        case 0x1c1f9cu: goto label_1c1f9c;
        case 0x1c1fa0u: goto label_1c1fa0;
        case 0x1c1fa4u: goto label_1c1fa4;
        case 0x1c1fa8u: goto label_1c1fa8;
        case 0x1c1facu: goto label_1c1fac;
        case 0x1c1fb0u: goto label_1c1fb0;
        case 0x1c1fb4u: goto label_1c1fb4;
        case 0x1c1fb8u: goto label_1c1fb8;
        case 0x1c1fbcu: goto label_1c1fbc;
        case 0x1c1fc0u: goto label_1c1fc0;
        case 0x1c1fc4u: goto label_1c1fc4;
        case 0x1c1fc8u: goto label_1c1fc8;
        case 0x1c1fccu: goto label_1c1fcc;
        case 0x1c1fd0u: goto label_1c1fd0;
        case 0x1c1fd4u: goto label_1c1fd4;
        case 0x1c1fd8u: goto label_1c1fd8;
        case 0x1c1fdcu: goto label_1c1fdc;
        case 0x1c1fe0u: goto label_1c1fe0;
        case 0x1c1fe4u: goto label_1c1fe4;
        case 0x1c1fe8u: goto label_1c1fe8;
        case 0x1c1fecu: goto label_1c1fec;
        case 0x1c1ff0u: goto label_1c1ff0;
        case 0x1c1ff4u: goto label_1c1ff4;
        case 0x1c1ff8u: goto label_1c1ff8;
        case 0x1c1ffcu: goto label_1c1ffc;
        default: break;
    }

    ctx->pc = 0x1c1e98u;

label_1c1e98:
    // 0x1c1e98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c1e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c1e9c:
    // 0x1c1e9c: 0x3c0f2000  lui         $t7, 0x2000
    ctx->pc = 0x1c1e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8192 << 16));
label_1c1ea0:
    // 0x1c1ea0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c1ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1c1ea4:
    // 0x1c1ea4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1c1ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1c1ea8:
    // 0x1c1ea8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x1c1ea8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1c1eac:
    // 0x1c1eac: 0x8c8e0018  lw          $t6, 0x18($a0)
    ctx->pc = 0x1c1eacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_1c1eb0:
    // 0x1c1eb0: 0x4a00041  bltz        $a1, . + 4 + (0x41 << 2)
label_1c1eb4:
    if (ctx->pc == 0x1C1EB4u) {
        ctx->pc = 0x1C1EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EB0u;
        // 0x1c1eb4: 0x1cf8025  or          $s0, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1EB8u;
        goto label_1c1eb8;
    }
    ctx->pc = 0x1C1EB0u;
    {
        const bool branch_taken_0x1c1eb0 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1C1EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EB0u;
        // 0x1c1eb4: 0x1cf8025  or          $s0, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1eb0) {
            ctx->pc = 0x1C1FB8u;
            goto label_1c1fb8;
        }
    }
    ctx->pc = 0x1C1EB8u;
label_1c1eb8:
    // 0x1c1eb8: 0x4485a000  mtc1        $a1, $f20
    ctx->pc = 0x1c1eb8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1c1ebc:
    // 0x1c1ebc: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x1c1ebcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_1c1ec0:
    // 0x1c1ec0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1c1ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1c1ec4:
    // 0x1c1ec4: 0x8de4b80c  lw          $a0, -0x47F4($t7)
    ctx->pc = 0x1c1ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294948876)));
label_1c1ec8:
    // 0x1c1ec8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1c1ec8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1c1ecc:
    // 0x1c1ecc: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1c1eccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_1c1ed0:
    // 0x1c1ed0: 0x1e0f809  jalr        $t7
label_1c1ed4:
    if (ctx->pc == 0x1C1ED4u) {
        ctx->pc = 0x1C1ED8u;
        goto label_1c1ed8;
    }
    ctx->pc = 0x1C1ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C1ED8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1ED0u, 0x1C1ED8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C1ED8u;
label_1c1ed8:
    // 0x1c1ed8: 0x0  nop
    ctx->pc = 0x1c1ed8u;
    // NOP
label_1c1edc:
    // 0x1c1edc: 0x0  nop
    ctx->pc = 0x1c1edcu;
    // NOP
label_1c1ee0:
    // 0x1c1ee0: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x1c1ee0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
label_1c1ee4:
    // 0x1c1ee4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1c1ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1c1ee8:
    // 0x1c1ee8: 0xc6020018  lwc1        $f2, 0x18($s0)
    ctx->pc = 0x1c1ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1c1eec:
    // 0x1c1eec: 0x25efbcb4  addiu       $t7, $t7, -0x434C
    ctx->pc = 0x1c1eecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294950068));
label_1c1ef0:
    // 0x1c1ef0: 0xc603001c  lwc1        $f3, 0x1C($s0)
    ctx->pc = 0x1c1ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1c1ef4:
    // 0x1c1ef4: 0xc5e60000  lwc1        $f6, 0x0($t7)
    ctx->pc = 0x1c1ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_1c1ef8:
    // 0x1c1ef8: 0xc6050010  lwc1        $f5, 0x10($s0)
    ctx->pc = 0x1c1ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_1c1efc:
    // 0x1c1efc: 0xc6040014  lwc1        $f4, 0x14($s0)
    ctx->pc = 0x1c1efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_1c1f00:
    // 0x1c1f00: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x1c1f00u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_1c1f04:
    // 0x1c1f04: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1c1f04u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_1c1f08:
    // 0x1c1f08: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1c1f08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1c1f0c:
    // 0x1c1f0c: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x1c1f0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
label_1c1f10:
    // 0x1c1f10: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1c1f10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1c1f14:
    // 0x1c1f14: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1c1f14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
label_1c1f18:
    // 0x1c1f18: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1c1f18u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c1f1c:
    // 0x1c1f1c: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x1c1f1cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1c1f20:
    // 0x1c1f20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c1f20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1c1f24:
    // 0x1c1f24: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1c1f24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1c1f28:
    // 0x1c1f28: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x1c1f28u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_1c1f2c:
    // 0x1c1f2c: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x1c1f2cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
label_1c1f30:
    // 0x1c1f30: 0x46022800  add.s       $f0, $f5, $f2
    ctx->pc = 0x1c1f30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
label_1c1f34:
    // 0x1c1f34: 0x46032100  add.s       $f4, $f4, $f3
    ctx->pc = 0x1c1f34u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
label_1c1f38:
    // 0x1c1f38: 0x46003034  c.lt.s      $f6, $f0
    ctx->pc = 0x1c1f38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1c1f3c:
    // 0x1c1f3c: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x1c1f3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_1c1f40:
    // 0x1c1f40: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1c1f44:
    if (ctx->pc == 0x1C1F44u) {
        ctx->pc = 0x1C1F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F40u;
        // 0x1c1f44: 0xe6040014  swc1        $f4, 0x14($s0) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F48u;
        goto label_1c1f48;
    }
    ctx->pc = 0x1C1F40u;
    {
        const bool branch_taken_0x1c1f40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C1F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F40u;
        // 0x1c1f44: 0xe6040014  swc1        $f4, 0x14($s0) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f40) {
            ctx->pc = 0x1C1F50u;
            goto label_1c1f50;
        }
    }
    ctx->pc = 0x1C1F48u;
label_1c1f48:
    // 0x1c1f48: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->pc = 0x1c1f48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
label_1c1f4c:
    // 0x1c1f4c: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x1c1f4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_1c1f50:
    // 0x1c1f50: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1c1f50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1c1f54:
    // 0x1c1f54: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x1c1f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1c1f58:
    // 0x1c1f58: 0x25efbcb8  addiu       $t7, $t7, -0x4348
    ctx->pc = 0x1c1f58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294950072));
label_1c1f5c:
    // 0x1c1f5c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1c1f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1c1f60:
    // 0x1c1f60: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1c1f60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1c1f64:
    // 0x1c1f64: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
label_1c1f68:
    if (ctx->pc == 0x1C1F68u) {
        ctx->pc = 0x1C1F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F64u;
        // 0x1c1f68: 0xc6010014  lwc1        $f1, 0x14($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F6Cu;
        goto label_1c1f6c;
    }
    ctx->pc = 0x1C1F64u;
    {
        const bool branch_taken_0x1c1f64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c1f64) {
            ctx->pc = 0x1C1F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1F64u;
            // 0x1c1f68: 0xc6010014  lwc1        $f1, 0x14($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1F78u;
            goto label_1c1f78;
        }
    }
    ctx->pc = 0x1C1F6Cu;
label_1c1f6c:
    // 0x1c1f6c: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x1c1f6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
label_1c1f70:
    // 0x1c1f70: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x1c1f70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_1c1f74:
    // 0x1c1f74: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x1c1f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1c1f78:
    // 0x1c1f78: 0x46013034  c.lt.s      $f6, $f1
    ctx->pc = 0x1c1f78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1c1f7c:
    // 0x1c1f7c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
label_1c1f80:
    if (ctx->pc == 0x1C1F80u) {
        ctx->pc = 0x1C1F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F7Cu;
        // 0x1c1f80: 0x46020834  c.lt.s      $f1, $f2 (Delay Slot)
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F84u;
        goto label_1c1f84;
    }
    ctx->pc = 0x1C1F7Cu;
    {
        const bool branch_taken_0x1c1f7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c1f7c) {
            ctx->pc = 0x1C1F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1F7Cu;
            // 0x1c1f80: 0x46020834  c.lt.s      $f1, $f2 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1F94u;
            goto label_1c1f94;
        }
    }
    ctx->pc = 0x1C1F84u;
label_1c1f84:
    // 0x1c1f84: 0x46060801  sub.s       $f0, $f1, $f6
    ctx->pc = 0x1c1f84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[6]);
label_1c1f88:
    // 0x1c1f88: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1c1f88u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_1c1f8c:
    // 0x1c1f8c: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x1c1f8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_1c1f90:
    // 0x1c1f90: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x1c1f90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1c1f94:
    // 0x1c1f94: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
label_1c1f98:
    if (ctx->pc == 0x1C1F98u) {
        ctx->pc = 0x1C1F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F94u;
        // 0x1c1f98: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F9Cu;
        goto label_1c1f9c;
    }
    ctx->pc = 0x1C1F94u;
    {
        const bool branch_taken_0x1c1f94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c1f94) {
            ctx->pc = 0x1C1F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1F94u;
            // 0x1c1f98: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1FA8u;
            goto label_1c1fa8;
        }
    }
    ctx->pc = 0x1C1F9Cu;
label_1c1f9c:
    // 0x1c1f9c: 0x46060800  add.s       $f0, $f1, $f6
    ctx->pc = 0x1c1f9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
label_1c1fa0:
    // 0x1c1fa0: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x1c1fa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_1c1fa4:
    // 0x1c1fa4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c1fa4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c1fa8:
    // 0x1c1fa8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1c1fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1c1fac:
    // 0x1c1fac: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x1c1facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1c1fb0:
    // 0x1c1fb0: 0x3e00008  jr          $ra
label_1c1fb4:
    if (ctx->pc == 0x1C1FB4u) {
        ctx->pc = 0x1C1FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FB0u;
        // 0x1c1fb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1FB8u;
        goto label_1c1fb8;
    }
    ctx->pc = 0x1C1FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FB0u;
        // 0x1c1fb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1FB8u;
label_1c1fb8:
    // 0x1c1fb8: 0x57042  srl         $t6, $a1, 1
    ctx->pc = 0x1c1fb8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
label_1c1fbc:
    // 0x1c1fbc: 0x30af0001  andi        $t7, $a1, 0x1
    ctx->pc = 0x1c1fbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_1c1fc0:
    // 0x1c1fc0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1c1fc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1c1fc4:
    // 0x1c1fc4: 0x448fa000  mtc1        $t7, $f20
    ctx->pc = 0x1c1fc4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1c1fc8:
    // 0x1c1fc8: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x1c1fc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_1c1fcc:
    // 0x1c1fcc: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
label_1c1fd0:
    if (ctx->pc == 0x1C1FD0u) {
        ctx->pc = 0x1C1FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FCCu;
        // 0x1c1fd0: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1FD4u;
        goto label_1c1fd4;
    }
    ctx->pc = 0x1C1FCCu;
    {
        const bool branch_taken_0x1c1fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FCCu;
        // 0x1c1fd0: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1fcc) {
            ctx->pc = 0x1C1EC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1ec0;
        }
    }
    ctx->pc = 0x1C1FD4u;
label_1c1fd4:
    // 0x1c1fd4: 0x0  nop
    ctx->pc = 0x1c1fd4u;
    // NOP
label_1c1fd8:
    // 0x1c1fd8: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1c1fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
label_1c1fdc:
    // 0x1c1fdc: 0x8c8d0018  lw          $t5, 0x18($a0)
    ctx->pc = 0x1c1fdcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_1c1fe0:
    // 0x1c1fe0: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1c1fe0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
label_1c1fe4:
    // 0x1c1fe4: 0x25efe3d0  addiu       $t7, $t7, -0x1C30
    ctx->pc = 0x1c1fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960080));
label_1c1fe8:
    // 0x1c1fe8: 0x25ced260  addiu       $t6, $t6, -0x2DA0
    ctx->pc = 0x1c1fe8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955616));
label_1c1fec:
    // 0x1c1fec: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1c1fecu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1c1ff0:
    // 0x1c1ff0: 0xf78c3  sra         $t7, $t7, 3
    ctx->pc = 0x1c1ff0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 3));
label_1c1ff4:
    // 0x1c1ff4: 0x3e00008  jr          $ra
label_1c1ff8:
    if (ctx->pc == 0x1C1FF8u) {
        ctx->pc = 0x1C1FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FF4u;
        // 0x1c1ff8: 0xadaf0000  sw          $t7, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1FFCu;
        goto label_1c1ffc;
    }
    ctx->pc = 0x1C1FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FF4u;
        // 0x1c1ff8: 0xadaf0000  sw          $t7, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1FFCu;
label_1c1ffc:
    // 0x1c1ffc: 0x0  nop
    ctx->pc = 0x1c1ffcu;
    // NOP
    ctx->pc = 0x1c2000u;
}
