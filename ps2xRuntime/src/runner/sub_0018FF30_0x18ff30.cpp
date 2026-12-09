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

// Function: sub_0018FF30
// Address: 0x18ff30 - 0x1900a8
void sub_0018FF30_0x18ff30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018FF30_0x18ff30");
#endif

    switch (ctx->pc) {
        case 0x190004u: goto label_190004;
        case 0x19001cu: goto label_19001c;
        case 0x190040u: goto label_190040;
        default: break;
    }

    ctx->pc = 0x18ff30u;

    // 0x18ff30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18ff30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18ff34: 0x46108901  sub.s       $f4, $f17, $f16
    ctx->pc = 0x18ff34u;
    ctx->f[4] = FPU_SUB_S(ctx->f[17], ctx->f[16]);
    // 0x18ff38: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x18ff38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x18ff3c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18ff3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18ff40: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x18ff40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x18ff44: 0x25efb7ec  addiu       $t7, $t7, -0x4814
    ctx->pc = 0x18ff44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948844));
    // 0x18ff48: 0xe7b7005c  swc1        $f23, 0x5C($sp)
    ctx->pc = 0x18ff48u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x18ff4c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18ff4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ff50: 0xe7b60058  swc1        $f22, 0x58($sp)
    ctx->pc = 0x18ff50u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x18ff54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18ff54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ff58: 0xe7b50054  swc1        $f21, 0x54($sp)
    ctx->pc = 0x18ff58u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x18ff5c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x18ff5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x18ff60: 0x46007d46  mov.s       $f21, $f15
    ctx->pc = 0x18ff60u;
    ctx->f[21] = FPU_MOV_S(ctx->f[15]);
    // 0x18ff64: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x18ff64u;
    { uint32_t bits = FAST_READ32(0x37B7ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18ff68: 0x460075c6  mov.s       $f23, $f14
    ctx->pc = 0x18ff68u;
    ctx->f[23] = FPU_MOV_S(ctx->f[14]);
    // 0x18ff6c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18ff6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18ff70: 0x460270c2  mul.s       $f3, $f14, $f2
    ctx->pc = 0x18ff70u;
    ctx->f[3] = FPU_MUL_S(ctx->f[14], ctx->f[2]);
    // 0x18ff74: 0x25efb7f0  addiu       $t7, $t7, -0x4810
    ctx->pc = 0x18ff74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948848));
    // 0x18ff78: 0x46027842  mul.s       $f1, $f15, $f2
    ctx->pc = 0x18ff78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[15], ctx->f[2]);
    // 0x18ff7c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18ff7cu;
    { uint32_t bits = FAST_READ32(0x37B7F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ff80: 0x46022102  mul.s       $f4, $f4, $f2
    ctx->pc = 0x18ff80u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x18ff84: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x18ff84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x18ff88: 0x460d0840  add.s       $f1, $f1, $f13
    ctx->pc = 0x18ff88u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[13]);
    // 0x18ff8c: 0x46007807  neg.s       $f0, $f15
    ctx->pc = 0x18ff8cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[15]);
    // 0x18ff90: 0xe4900010  swc1        $f16, 0x10($a0)
    ctx->pc = 0x18ff90u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x18ff94: 0x460c1940  add.s       $f5, $f3, $f12
    ctx->pc = 0x18ff94u;
    ctx->f[5] = FPU_ADD_S(ctx->f[3], ctx->f[12]);
    // 0x18ff98: 0x46102400  add.s       $f16, $f4, $f16
    ctx->pc = 0x18ff98u;
    ctx->f[16] = FPU_ADD_S(ctx->f[4], ctx->f[16]);
    // 0x18ff9c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x18ff9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x18ffa0: 0xe4910014  swc1        $f17, 0x14($a0)
    ctx->pc = 0x18ffa0u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x18ffa4: 0xe60f000c  swc1        $f15, 0xC($s0)
    ctx->pc = 0x18ffa4u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x18ffa8: 0xe60e0008  swc1        $f14, 0x8($s0)
    ctx->pc = 0x18ffa8u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x18ffac: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x18ffacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x18ffb0: 0xe60c0000  swc1        $f12, 0x0($s0)
    ctx->pc = 0x18ffb0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x18ffb4: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x18ffb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x18ffb8: 0xe60d0004  swc1        $f13, 0x4($s0)
    ctx->pc = 0x18ffb8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x18ffbc: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x18ffbcu;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x18ffc0: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x18ffc0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x18ffc4: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x18ffc4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18ffc8: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x18ffc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x18ffcc: 0xe7a50030  swc1        $f5, 0x30($sp)
    ctx->pc = 0x18ffccu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x18ffd0: 0xe7b00038  swc1        $f16, 0x38($sp)
    ctx->pc = 0x18ffd0u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x18ffd4: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x18ffd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x18ffd8: 0xe7a40028  swc1        $f4, 0x28($sp)
    ctx->pc = 0x18ffd8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x18ffdc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x18ffdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x18ffe0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x18ffe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x18ffe4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x18ffe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x18ffe8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x18ffe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x18ffec: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x18ffecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x18fff0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x18fff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x18fff4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x18fff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x18fff8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x18fff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x18fffc: 0xc06cd66  jal         func_1B3598
    ctx->pc = 0x18FFFCu;
    SET_GPR_U32(ctx, 31, 0x190004u);
    ctx->pc = 0x190000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FFFCu;
    // 0x190000: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3598u, 0x18FFFCu, 0x190004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190004u;
label_190004:
    // 0x190004: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x190004u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x190008: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x190008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19000c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x19000cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x190010: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x190010u;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x190014: 0xc06402a  jal         func_1900A8
    ctx->pc = 0x190014u;
    SET_GPR_U32(ctx, 31, 0x19001Cu);
    ctx->pc = 0x190018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190014u;
    // 0x190018: 0x4600abc6  mov.s       $f15, $f21 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1900A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1900A8u, 0x190014u, 0x19001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19001Cu;
label_19001c:
    // 0x19001c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x19001cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x190020: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x190020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x190024: 0xc7b7005c  lwc1        $f23, 0x5C($sp)
    ctx->pc = 0x190024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x190028: 0xc7b60058  lwc1        $f22, 0x58($sp)
    ctx->pc = 0x190028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19002c: 0xc7b50054  lwc1        $f21, 0x54($sp)
    ctx->pc = 0x19002cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x190030: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x190030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x190034: 0x3e00008  jr          $ra
    ctx->pc = 0x190034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190034u;
        // 0x190038: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19003Cu;
    // 0x19003c: 0x0  nop
    ctx->pc = 0x19003cu;
    // NOP
label_190040:
    // 0x190040: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x190040u;
    {
        const bool branch_taken_0x190040 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x190040) {
            ctx->pc = 0x190050u;
            goto label_190050;
        }
    }
    ctx->pc = 0x190048u;
    // 0x190048: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x190048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19004c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x19004cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_190050:
    // 0x190050: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x190050u;
    {
        const bool branch_taken_0x190050 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x190050) {
            ctx->pc = 0x190060u;
            goto label_190060;
        }
    }
    ctx->pc = 0x190058u;
    // 0x190058: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x190058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19005c: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x19005cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_190060:
    // 0x190060: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x190060u;
    {
        const bool branch_taken_0x190060 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x190060) {
            ctx->pc = 0x190070u;
            goto label_190070;
        }
    }
    ctx->pc = 0x190068u;
    // 0x190068: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x190068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19006c: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x19006cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_190070:
    // 0x190070: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x190070u;
    {
        const bool branch_taken_0x190070 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x190070) {
            ctx->pc = 0x190080u;
            goto label_190080;
        }
    }
    ctx->pc = 0x190078u;
    // 0x190078: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x190078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19007c: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x19007cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
label_190080:
    // 0x190080: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x190080u;
    {
        const bool branch_taken_0x190080 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x190080) {
            ctx->pc = 0x190090u;
            goto label_190090;
        }
    }
    ctx->pc = 0x190088u;
    // 0x190088: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x190088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19008c: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x19008cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
label_190090:
    // 0x190090: 0x11400003  beqz        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x190090u;
    {
        const bool branch_taken_0x190090 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x190090) {
            ctx->pc = 0x1900A0u;
            goto label_1900a0;
        }
    }
    ctx->pc = 0x190098u;
    // 0x190098: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x190098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19009c: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x19009cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
label_1900a0:
    // 0x1900a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1900A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1900A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1900A8u;
}
