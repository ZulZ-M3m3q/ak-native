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

// Function: sub_0018EA90
// Address: 0x18ea90 - 0x18ee20
void sub_0018EA90_0x18ea90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018EA90_0x18ea90");
#endif

    switch (ctx->pc) {
        case 0x18eb08u: goto label_18eb08;
        case 0x18eb2cu: goto label_18eb2c;
        case 0x18eb4cu: goto label_18eb4c;
        case 0x18eba0u: goto label_18eba0;
        case 0x18ebecu: goto label_18ebec;
        case 0x18ec04u: goto label_18ec04;
        case 0x18ec24u: goto label_18ec24;
        case 0x18ec50u: goto label_18ec50;
        case 0x18ec80u: goto label_18ec80;
        case 0x18ecbcu: goto label_18ecbc;
        case 0x18ece0u: goto label_18ece0;
        case 0x18ed2cu: goto label_18ed2c;
        case 0x18ed44u: goto label_18ed44;
        case 0x18ed64u: goto label_18ed64;
        case 0x18ed90u: goto label_18ed90;
        case 0x18edc0u: goto label_18edc0;
        case 0x18edfcu: goto label_18edfc;
        default: break;
    }

    ctx->pc = 0x18ea90u;

    // 0x18ea90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18ea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18ea94: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18ea94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ea98: 0xe7b5004c  swc1        $f21, 0x4C($sp)
    ctx->pc = 0x18ea98u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x18ea9c: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x18ea9cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eaa0: 0xe7b40048  swc1        $f20, 0x48($sp)
    ctx->pc = 0x18eaa0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x18eaa4: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x18eaa4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x18eaa8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x18eaa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x18eaac: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x18eaacu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x18eab0: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x18eab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x18eab4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18eab4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18eab8: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x18eab8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18eabc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x18eabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x18eac0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x18eac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x18eac4: 0x5a400  sll         $s4, $a1, 16
    ctx->pc = 0x18eac4u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x18eac8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x18eac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x18eacc: 0x78600  sll         $s0, $a3, 24
    ctx->pc = 0x18eaccu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x18ead0: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x18ead0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x18ead4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18ead4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ead8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18ead8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18eadc: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x18eadcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eae0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x18eae0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eae4: 0x31f300ff  andi        $s3, $t7, 0xFF
    ctx->pc = 0x18eae4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x18eae8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x18eae8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eaec: 0x14a403  sra         $s4, $s4, 16
    ctx->pc = 0x18eaecu;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 20), 16));
    // 0x18eaf0: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x18eaf0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x18eaf4: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
    ctx->pc = 0x18EAF4u;
    {
        const bool branch_taken_0x18eaf4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EAF4u;
        // 0x18eaf8: 0x35ad001b  ori         $t5, $t5, 0x1B (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)27);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18eaf4) {
            ctx->pc = 0x18EB70u;
            goto label_18eb70;
        }
    }
    ctx->pc = 0x18EAFCu;
    // 0x18eafc: 0x95250004  lhu         $a1, 0x4($t1)
    ctx->pc = 0x18eafcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x18eb00: 0xc0615b0  jal         func_1856C0
    ctx->pc = 0x18EB00u;
    SET_GPR_U32(ctx, 31, 0x18EB08u);
    ctx->pc = 0x18EB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EB00u;
    // 0x18eb04: 0x95240006  lhu         $a0, 0x6($t1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856C0u, 0x18EB00u, 0x18EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EB08u;
label_18eb08:
    // 0x18eb08: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18eb08u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18eb0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18eb0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eb10: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x18eb10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eb14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18eb14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eb18: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x18eb18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eb1c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x18EB1Cu;
    {
        const bool branch_taken_0x18eb1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EB1Cu;
        // 0x18eb20: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18eb1c) {
            ctx->pc = 0x18EB70u;
            goto label_18eb70;
        }
    }
    ctx->pc = 0x18EB24u;
    // 0x18eb24: 0xc060cb6  jal         func_1832D8
    ctx->pc = 0x18EB24u;
    SET_GPR_U32(ctx, 31, 0x18EB2Cu);
    ctx->pc = 0x18EB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EB24u;
    // 0x18eb28: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1832D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1832D8u, 0x18EB24u, 0x18EB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EB2Cu;
label_18eb2c:
    // 0x18eb2c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18eb2cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18eb30: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x18eb30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eb34: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x18eb34u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x18eb38: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x18eb38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eb3c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18EB3Cu;
    {
        const bool branch_taken_0x18eb3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EB3Cu;
        // 0x18eb40: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18eb3c) {
            ctx->pc = 0x18EB70u;
            goto label_18eb70;
        }
    }
    ctx->pc = 0x18EB44u;
    // 0x18eb44: 0xc060d78  jal         func_1835E0
    ctx->pc = 0x18EB44u;
    SET_GPR_U32(ctx, 31, 0x18EB4Cu);
    ctx->pc = 0x18EB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EB44u;
    // 0x18eb48: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1835E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1835E0u, 0x18EB44u, 0x18EB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EB4Cu;
label_18eb4c:
    // 0x18eb4c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18EB4Cu;
    {
        const bool branch_taken_0x18eb4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18EB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EB4Cu;
        // 0x18eb50: 0x3c0d8000  lui         $t5, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18eb4c) {
            ctx->pc = 0x18EB70u;
            goto label_18eb70;
        }
    }
    ctx->pc = 0x18EB54u;
    // 0x18eb54: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x18eb54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18eb58: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18eb58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18eb5c: 0x25efe358  addiu       $t7, $t7, -0x1CA8
    ctx->pc = 0x18eb5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294959960));
    // 0x18eb60: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x18eb60u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eb64: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x18eb64u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x18eb68: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x18eb68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x18eb6c: 0xadd50000  sw          $s5, 0x0($t6)
    ctx->pc = 0x18eb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 21));
label_18eb70:
    // 0x18eb70: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x18eb70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18eb74: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x18eb74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18eb78: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x18eb78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18eb7c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x18eb7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18eb80: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x18eb80u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18eb84: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x18eb84u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18eb88: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x18eb88u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18eb8c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18eb8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18eb90: 0xc7b5004c  lwc1        $f21, 0x4C($sp)
    ctx->pc = 0x18eb90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18eb94: 0xc7b40048  lwc1        $f20, 0x48($sp)
    ctx->pc = 0x18eb94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18eb98: 0x3e00008  jr          $ra
    ctx->pc = 0x18EB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EB98u;
        // 0x18eb9c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18EBA0u;
label_18eba0:
    // 0x18eba0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18eba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18eba4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x18eba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x18eba8: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x18eba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x18ebac: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x18ebacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x18ebb0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x18ebb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18ebb4: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x18ebb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x18ebb8: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x18ebb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18ebbc: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x18ebbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x18ebc0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x18ebc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ebc4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x18ebc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x18ebc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18ebc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ebcc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x18ebccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x18ebd0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18ebd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ebd4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x18ebd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x18ebd8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x18ebd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18ebdc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x18ebdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x18ebe0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x18ebe0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ebe4: 0xc0615b0  jal         func_1856C0
    ctx->pc = 0x18EBE4u;
    SET_GPR_U32(ctx, 31, 0x18EBECu);
    ctx->pc = 0x18EBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EBE4u;
    // 0x18ebe8: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856C0u, 0x18EBE4u, 0x18EBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EBECu;
label_18ebec:
    // 0x18ebec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18ebecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ebf0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18ebf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ebf4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18EBF4u;
    {
        const bool branch_taken_0x18ebf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EBF4u;
        // 0x18ebf8: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ebf4) {
            ctx->pc = 0x18EC30u;
            goto label_18ec30;
        }
    }
    ctx->pc = 0x18EBFCu;
    // 0x18ebfc: 0xc063884  jal         func_18E210
    ctx->pc = 0x18EBFCu;
    SET_GPR_U32(ctx, 31, 0x18EC04u);
    ctx->pc = 0x18E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E210u, 0x18EBFCu, 0x18EC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC04u;
label_18ec04:
    // 0x18ec04: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x18ec04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18ec08: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x18ec08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ec0c: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x18ec0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ec10: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18EC10u;
    {
        const bool branch_taken_0x18ec10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18EC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EC10u;
        // 0x18ec14: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ec10) {
            ctx->pc = 0x18EC30u;
            goto label_18ec30;
        }
    }
    ctx->pc = 0x18EC18u;
    // 0x18ec18: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x18ec18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18ec1c: 0xc06363e  jal         func_18D8F8
    ctx->pc = 0x18EC1Cu;
    SET_GPR_U32(ctx, 31, 0x18EC24u);
    ctx->pc = 0x18EC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EC1Cu;
    // 0x18ec20: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D8F8u, 0x18EC1Cu, 0x18EC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC24u;
label_18ec24:
    // 0x18ec24: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x18ec24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ec28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18ec28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ec2c: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x18ec2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_18ec30:
    // 0x18ec30: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x18ec30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18ec34: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x18ec34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18ec38: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x18ec38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18ec3c: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x18ec3cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18ec40: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x18ec40u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18ec44: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x18ec44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x18ec48: 0x3e00008  jr          $ra
    ctx->pc = 0x18EC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EC48u;
        // 0x18ec4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18EC50u;
label_18ec50:
    // 0x18ec50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18ec50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18ec54: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18ec54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18ec58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18ec58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18ec5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18ec5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18ec60: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18ec60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18ec64: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x18ec64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18ec68: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18ec68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18ec6c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x18ec6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ec70: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18ec70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18ec74: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x18ec74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ec78: 0xc06159a  jal         func_185668
    ctx->pc = 0x18EC78u;
    SET_GPR_U32(ctx, 31, 0x18EC80u);
    ctx->pc = 0x18EC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EC78u;
    // 0x18ec7c: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185668u, 0x18EC78u, 0x18EC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC80u;
label_18ec80:
    // 0x18ec80: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x18ec80u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ec84: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x18ec84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18ec88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18ec88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ec8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18ec8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ec90: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x18ec90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ec94: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x18ec94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ec98: 0x5e00008  bltz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x18EC98u;
    {
        const bool branch_taken_0x18ec98 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x18EC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EC98u;
        // 0x18ec9c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ec98) {
            ctx->pc = 0x18ECBCu;
            goto label_18ecbc;
        }
    }
    ctx->pc = 0x18ECA0u;
    // 0x18eca0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18eca0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18eca4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18eca4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18eca8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18eca8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ecac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18ecacu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18ecb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18ecb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18ecb4: 0x8063ae8  j           func_18EBA0
    ctx->pc = 0x18ECB4u;
    ctx->pc = 0x18ECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ECB4u;
    // 0x18ecb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EBA0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_18eba0;
    ctx->pc = 0x18ECBCu;
label_18ecbc:
    // 0x18ecbc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18ecbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ecc0: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x18ecc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x18ecc4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18ecc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18ecc8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18ecc8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18eccc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18ecccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18ecd0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18ecd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18ecd4: 0x3e00008  jr          $ra
    ctx->pc = 0x18ECD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ECD4u;
        // 0x18ecd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18ECD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18ECDCu;
    // 0x18ecdc: 0x0  nop
    ctx->pc = 0x18ecdcu;
    // NOP
label_18ece0:
    // 0x18ece0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18ece0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18ece4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x18ece4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x18ece8: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x18ece8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x18ecec: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x18ececu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x18ecf0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x18ecf0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18ecf4: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x18ecf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x18ecf8: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x18ecf8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18ecfc: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x18ecfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x18ed00: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x18ed00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed04: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x18ed04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x18ed08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18ed08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed0c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x18ed0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x18ed10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18ed10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed14: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x18ed14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x18ed18: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x18ed18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18ed1c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x18ed1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x18ed20: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x18ed20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed24: 0xc0615b0  jal         func_1856C0
    ctx->pc = 0x18ED24u;
    SET_GPR_U32(ctx, 31, 0x18ED2Cu);
    ctx->pc = 0x18ED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ED24u;
    // 0x18ed28: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856C0u, 0x18ED24u, 0x18ED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ED2Cu;
label_18ed2c:
    // 0x18ed2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18ed2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18ed30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed34: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18ED34u;
    {
        const bool branch_taken_0x18ed34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ED34u;
        // 0x18ed38: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ed34) {
            ctx->pc = 0x18ED70u;
            goto label_18ed70;
        }
    }
    ctx->pc = 0x18ED3Cu;
    // 0x18ed3c: 0xc063884  jal         func_18E210
    ctx->pc = 0x18ED3Cu;
    SET_GPR_U32(ctx, 31, 0x18ED44u);
    ctx->pc = 0x18E210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E210u, 0x18ED3Cu, 0x18ED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ED44u;
label_18ed44:
    // 0x18ed44: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x18ed44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18ed48: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x18ed48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed4c: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x18ed4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed50: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18ED50u;
    {
        const bool branch_taken_0x18ed50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18ED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ED50u;
        // 0x18ed54: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ed50) {
            ctx->pc = 0x18ED70u;
            goto label_18ed70;
        }
    }
    ctx->pc = 0x18ED58u;
    // 0x18ed58: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x18ed58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18ed5c: 0xc06363e  jal         func_18D8F8
    ctx->pc = 0x18ED5Cu;
    SET_GPR_U32(ctx, 31, 0x18ED64u);
    ctx->pc = 0x18ED60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ED5Cu;
    // 0x18ed60: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D8F8u, 0x18ED5Cu, 0x18ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ED64u;
label_18ed64:
    // 0x18ed64: 0x97af0004  lhu         $t7, 0x4($sp)
    ctx->pc = 0x18ed64u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x18ed68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18ed68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed6c: 0xa68f0000  sh          $t7, 0x0($s4)
    ctx->pc = 0x18ed6cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 15));
label_18ed70:
    // 0x18ed70: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x18ed70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18ed74: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x18ed74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18ed78: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x18ed78u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18ed7c: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x18ed7cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18ed80: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x18ed80u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18ed84: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x18ed84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x18ed88: 0x3e00008  jr          $ra
    ctx->pc = 0x18ED88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18ED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ED88u;
        // 0x18ed8c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18ED88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18ED90u;
label_18ed90:
    // 0x18ed90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18ed90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18ed94: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18ed94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18ed98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18ed98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18ed9c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18ed9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18eda0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18eda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18eda4: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x18eda4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x18eda8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18eda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18edac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x18edacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18edb0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18edb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18edb4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x18edb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18edb8: 0xc06159a  jal         func_185668
    ctx->pc = 0x18EDB8u;
    SET_GPR_U32(ctx, 31, 0x18EDC0u);
    ctx->pc = 0x18EDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EDB8u;
    // 0x18edbc: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185668u, 0x18EDB8u, 0x18EDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EDC0u;
label_18edc0:
    // 0x18edc0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x18edc0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18edc4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x18edc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18edc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18edc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18edcc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18edccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18edd0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x18edd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18edd4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x18edd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18edd8: 0x5e00008  bltz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x18EDD8u;
    {
        const bool branch_taken_0x18edd8 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x18EDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EDD8u;
        // 0x18eddc: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18edd8) {
            ctx->pc = 0x18EDFCu;
            goto label_18edfc;
        }
    }
    ctx->pc = 0x18EDE0u;
    // 0x18ede0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18ede0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ede4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18ede4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18ede8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18ede8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18edec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18edecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18edf0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18edf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18edf4: 0x8063b38  j           func_18ECE0
    ctx->pc = 0x18EDF4u;
    ctx->pc = 0x18EDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EDF4u;
    // 0x18edf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18ECE0u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_18ece0;
    ctx->pc = 0x18EDFCu;
label_18edfc:
    // 0x18edfc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18edfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ee00: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x18ee00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x18ee04: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18ee04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18ee08: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18ee08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ee0c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18ee0cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18ee10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18ee10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18ee14: 0x3e00008  jr          $ra
    ctx->pc = 0x18EE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EE14u;
        // 0x18ee18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18EE1Cu;
    // 0x18ee1c: 0x0  nop
    ctx->pc = 0x18ee1cu;
    // NOP
    ctx->pc = 0x18ee20u;
}
