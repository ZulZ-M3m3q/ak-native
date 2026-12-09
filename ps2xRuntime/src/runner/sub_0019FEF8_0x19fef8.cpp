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

// Function: sub_0019FEF8
// Address: 0x19fef8 - 0x1a0120
void sub_0019FEF8_0x19fef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FEF8_0x19fef8");
#endif

    switch (ctx->pc) {
        case 0x19ff18u: goto label_19ff18;
        case 0x19ff58u: goto label_19ff58;
        case 0x19ff88u: goto label_19ff88;
        case 0x19fff8u: goto label_19fff8;
        case 0x1a0008u: goto label_1a0008;
        case 0x1a0014u: goto label_1a0014;
        case 0x1a0058u: goto label_1a0058;
        case 0x1a0088u: goto label_1a0088;
        case 0x1a00d8u: goto label_1a00d8;
        case 0x1a0110u: goto label_1a0110;
        default: break;
    }

    ctx->pc = 0x19fef8u;

    // 0x19fef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fefc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19fefcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ff00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19ff00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19ff04: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19ff04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19ff08: 0x24843f80  addiu       $a0, $a0, 0x3F80
    ctx->pc = 0x19ff08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16256));
    // 0x19ff0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ff0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ff10: 0x8068022  j           func_1A0088
    ctx->pc = 0x19FF10u;
    ctx->pc = 0x19FF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FF10u;
    // 0x19ff14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0088u;
    goto label_1a0088;
    ctx->pc = 0x19FF18u;
label_19ff18:
    // 0x19ff18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19ff18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19ff1c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19ff1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19ff20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19ff20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19ff24: 0x24843f80  addiu       $a0, $a0, 0x3F80
    ctx->pc = 0x19ff24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16256));
    // 0x19ff28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ff28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ff2c: 0x8068036  j           func_1A00D8
    ctx->pc = 0x19FF2Cu;
    ctx->pc = 0x19FF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FF2Cu;
    // 0x19ff30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A00D8u;
    goto label_1a00d8;
    ctx->pc = 0x19FF34u;
    // 0x19ff34: 0x0  nop
    ctx->pc = 0x19ff34u;
    // NOP
    // 0x19ff38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19ff38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19ff3c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19ff3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19ff40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19ff40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19ff44: 0x24843f80  addiu       $a0, $a0, 0x3F80
    ctx->pc = 0x19ff44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16256));
    // 0x19ff48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ff48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ff4c: 0x8068042  j           func_1A0108
    ctx->pc = 0x19FF4Cu;
    ctx->pc = 0x19FF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FF4Cu;
    // 0x19ff50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0108u;
    goto label_1a0108;
    ctx->pc = 0x19FF54u;
    // 0x19ff54: 0x0  nop
    ctx->pc = 0x19ff54u;
    // NOP
label_19ff58:
    // 0x19ff58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19ff58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19ff5c: 0xac850030  sw          $a1, 0x30($a0)
    ctx->pc = 0x19ff5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 5));
    // 0x19ff60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19ff60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19ff64: 0x5702b  sltu        $t6, $zero, $a1
    ctx->pc = 0x19ff64u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x19ff68: 0xac8e0014  sw          $t6, 0x14($a0)
    ctx->pc = 0x19ff68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 14));
    // 0x19ff6c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x19ff6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19ff70: 0x8c8d0034  lw          $t5, 0x34($a0)
    ctx->pc = 0x19ff70u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x19ff74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ff74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ff78: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x19ff78u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x19ff7c: 0x8c840038  lw          $a0, 0x38($a0)
    ctx->pc = 0x19ff7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x19ff80: 0x806e4f8  j           func_1B93E0
    ctx->pc = 0x19FF80u;
    ctx->pc = 0x19FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FF80u;
    // 0x19ff84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B93E0u;
    sub_001B93E0_0x1b93e0(rdram, ctx, runtime); return;
    ctx->pc = 0x19FF88u;
label_19ff88:
    // 0x19ff88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19ff88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19ff8c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x19ff8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19ff90: 0xe7b50024  swc1        $f21, 0x24($sp)
    ctx->pc = 0x19ff90u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x19ff94: 0x46016034  c.lt.s      $f12, $f1
    ctx->pc = 0x19ff94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19ff98: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19ff98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x19ff9c: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x19ff9cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x19ffa0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19ffa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19ffa4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19ffa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19ffa8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19ffa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x19ffac: 0xe7b60028  swc1        $f22, 0x28($sp)
    ctx->pc = 0x19ffacu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x19ffb0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x19ffb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x19ffb4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x19FFB4u;
    {
        const bool branch_taken_0x19ffb4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x19FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FFB4u;
        // 0x19ffb8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ffb4) {
            ctx->pc = 0x19FFC0u;
            goto label_19ffc0;
        }
    }
    ctx->pc = 0x19FFBCu;
    // 0x19ffbc: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x19ffbcu;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
label_19ffc0:
    // 0x19ffc0: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x19ffc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x19ffc4: 0x46166834  c.lt.s      $f13, $f22
    ctx->pc = 0x19ffc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19ffc8: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x19FFC8u;
    {
        const bool branch_taken_0x19ffc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19ffc8) {
            ctx->pc = 0x19FFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FFC8u;
            // 0x19ffcc: 0x46006d86  mov.s       $f22, $f13 (Delay Slot)
            ctx->f[22] = FPU_MOV_S(ctx->f[13]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FFD0u;
            goto label_19ffd0;
        }
    }
    ctx->pc = 0x19FFD0u;
label_19ffd0:
    // 0x19ffd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19ffd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ffd4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x19ffd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19ffd8: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x19FFD8u;
    {
        const bool branch_taken_0x19ffd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19ffd8) {
            ctx->pc = 0x19FFDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FFD8u;
            // 0x19ffdc: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FFE0u;
            goto label_19ffe0;
        }
    }
    ctx->pc = 0x19FFE0u;
label_19ffe0:
    // 0x19ffe0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19ffe0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19ffe4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x19ffe4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x19ffe8: 0x25efb8e0  addiu       $t7, $t7, -0x4720
    ctx->pc = 0x19ffe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949088));
    // 0x19ffec: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x19ffecu;
    { uint32_t bits = FAST_READ32(0x37B8E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19fff0: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x19FFF0u;
    SET_GPR_U32(ctx, 31, 0x19FFF8u);
    ctx->pc = 0x19FFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FFF0u;
    // 0x19fff4: 0x46140b02  mul.s       $f12, $f1, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x19FFF0u, 0x19FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FFF8u;
label_19fff8:
    // 0x19fff8: 0x4614b302  mul.s       $f12, $f22, $f20
    ctx->pc = 0x19fff8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x19fffc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19fffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0000: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1A0000u;
    SET_GPR_U32(ctx, 31, 0x1A0008u);
    ctx->pc = 0x1A0004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0000u;
    // 0x1a0004: 0x4614ad02  mul.s       $f20, $f21, $f20 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1A0000u, 0x1A0008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0008u;
label_1a0008:
    // 0x1a0008: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a0008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a000c: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1A000Cu;
    SET_GPR_U32(ctx, 31, 0x1A0014u);
    ctx->pc = 0x1A0010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A000Cu;
    // 0x1a0010: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1A000Cu, 0x1A0014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0014u;
label_1a0014:
    // 0x1a0014: 0x240e00ff  addiu       $t6, $zero, 0xFF
    ctx->pc = 0x1a0014u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a0018: 0x2e2f0100  sltiu       $t7, $s1, 0x100
    ctx->pc = 0x1a0018u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1a001c: 0x1cf880a  movz        $s1, $t6, $t7
    ctx->pc = 0x1a001cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 14));
    // 0x1a0020: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x1a0020u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0024: 0x2c4c0100  sltiu       $t4, $v0, 0x100
    ctx->pc = 0x1a0024u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1a0028: 0x2e0f0100  sltiu       $t7, $s0, 0x100
    ctx->pc = 0x1a0028u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1a002c: 0x1cf800a  movz        $s0, $t6, $t7
    ctx->pc = 0x1a002cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
    // 0x1a0030: 0x4c680b  movn        $t5, $v0, $t4
    ctx->pc = 0x1a0030u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 2));
    // 0x1a0034: 0x118a00  sll         $s1, $s1, 8
    ctx->pc = 0x1a0034u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 8));
    // 0x1a0038: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a0038u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a003c: 0x2118025  or          $s0, $s0, $s1
    ctx->pc = 0x1a003cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    // 0x1a0040: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x1a0040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x1a0044: 0x20d8025  or          $s0, $s0, $t5
    ctx->pc = 0x1a0044u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 13));
    // 0x1a0048: 0xae500010  sw          $s0, 0x10($s2)
    ctx->pc = 0x1a0048u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 16));
    // 0x1a004c: 0x10283c  dsll32      $a1, $s0, 0
    ctx->pc = 0x1a004cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1a0050: 0xc06c12c  jal         func_1B04B0
    ctx->pc = 0x1A0050u;
    SET_GPR_U32(ctx, 31, 0x1A0058u);
    ctx->pc = 0x1A0054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0050u;
    // 0x1a0054: 0x5283e  dsrl32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B04B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B04B0u, 0x1A0050u, 0x1A0058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0058u;
label_1a0058:
    // 0x1a0058: 0x8e4e0034  lw          $t6, 0x34($s2)
    ctx->pc = 0x1a0058u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x1a005c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1a005cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0060: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a0060u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0064: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1a0064u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1a0068: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a0068u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a006c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1a006cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0070: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1a0070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a0074: 0xc7b60028  lwc1        $f22, 0x28($sp)
    ctx->pc = 0x1a0074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1a0078: 0xc7b50024  lwc1        $f21, 0x24($sp)
    ctx->pc = 0x1a0078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1a007c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1a007cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a0080: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0080u;
        // 0x1a0084: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0088u;
label_1a0088:
    // 0x1a0088: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0088u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a008c: 0x460c6b41  sub.s       $f13, $f13, $f12
    ctx->pc = 0x1a008cu;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[12]);
    // 0x1a0090: 0x25efb8e4  addiu       $t7, $t7, -0x471C
    ctx->pc = 0x1a0090u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949092));
    // 0x1a0094: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1a0094u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x1a0098: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a0098u;
    { uint32_t bits = FAST_READ32(0x37B8E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a009c: 0x8c8e0034  lw          $t6, 0x34($a0)
    ctx->pc = 0x1a009cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1a00a0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a00a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a00a4: 0xe4810024  swc1        $f1, 0x24($a0)
    ctx->pc = 0x1a00a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x1a00a8: 0x25efb8e8  addiu       $t7, $t7, -0x4718
    ctx->pc = 0x1a00a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949096));
    // 0x1a00ac: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a00acu;
    { uint32_t bits = FAST_READ32(0x37B8E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a00b0: 0x0  nop
    ctx->pc = 0x1a00b0u;
    // NOP
    // 0x1a00b4: 0x0  nop
    ctx->pc = 0x1a00b4u;
    // NOP
    // 0x1a00b8: 0x460d0003  div.s       $f0, $f0, $f13
    ctx->pc = 0x1a00b8u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[13]); }
    // 0x1a00bc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1a00bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a00c0: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x1a00c0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1a00c4: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x1a00c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x1a00c8: 0x460c0841  sub.s       $f1, $f1, $f12
    ctx->pc = 0x1a00c8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x1a00cc: 0xe481002c  swc1        $f1, 0x2C($a0)
    ctx->pc = 0x1a00ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x1a00d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A00D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A00D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00D0u;
        // 0x1a00d4: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A00D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A00D8u;
label_1a00d8:
    // 0x1a00d8: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1a00d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a00dc: 0xd8810020  lqc2        $vf1, 0x20($a0)
    ctx->pc = 0x1a00dcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1a00e0: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a00e0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a00e4: 0x4a41003f  vaddaw.z    $ACC, $vf0, $vf1w
    ctx->pc = 0x1a00e4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, 0, 0))); }
    // 0x1a00e8: 0x4a420888  vmaddx.z    $vf2, $vf1, $vf2x
    ctx->pc = 0x1a00e8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a00ec: 0x4a820896  vminiz.y    $vf2, $vf1, $vf2z
    ctx->pc = 0x1a00ecu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a00f0: 0x4b020891  vmaxy.x     $vf2, $vf1, $vf2y
    ctx->pc = 0x1a00f0u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a00f4: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x1a00f4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1a00f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a00f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a00fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A00FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A00FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0104u;
    // 0x1a0104: 0x0  nop
    ctx->pc = 0x1a0104u;
    // NOP
label_1a0108:
    // 0x1a0108: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0108u;
        // 0x1a010c: 0x8c820030  lw          $v0, 0x30($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0110u;
label_1a0110:
    // 0x1a0110: 0xac850034  sw          $a1, 0x34($a0)
    ctx->pc = 0x1a0110u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 5));
    // 0x1a0114: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x1a0114u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x1a0118: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0118u;
        // 0x1a011c: 0xac860038  sw          $a2, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0120u;
}
