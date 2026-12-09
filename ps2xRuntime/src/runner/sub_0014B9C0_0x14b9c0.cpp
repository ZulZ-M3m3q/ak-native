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

// Function: sub_0014B9C0
// Address: 0x14b9c0 - 0x14bd88
void sub_0014B9C0_0x14b9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B9C0_0x14b9c0");
#endif

    switch (ctx->pc) {
        case 0x14ba00u: goto label_14ba00;
        case 0x14ba1cu: goto label_14ba1c;
        case 0x14ba6cu: goto label_14ba6c;
        case 0x14baa4u: goto label_14baa4;
        case 0x14bab0u: goto label_14bab0;
        case 0x14bad0u: goto label_14bad0;
        case 0x14bc88u: goto label_14bc88;
        case 0x14bc90u: goto label_14bc90;
        case 0x14bc98u: goto label_14bc98;
        case 0x14bcb0u: goto label_14bcb0;
        case 0x14bcccu: goto label_14bccc;
        case 0x14bcdcu: goto label_14bcdc;
        case 0x14bcf0u: goto label_14bcf0;
        case 0x14bcfcu: goto label_14bcfc;
        case 0x14bd04u: goto label_14bd04;
        case 0x14bd0cu: goto label_14bd0c;
        case 0x14bd14u: goto label_14bd14;
        case 0x14bd1cu: goto label_14bd1c;
        case 0x14bd38u: goto label_14bd38;
        case 0x14bd54u: goto label_14bd54;
        case 0x14bd64u: goto label_14bd64;
        default: break;
    }

    ctx->pc = 0x14b9c0u;

    // 0x14b9c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14b9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14b9c4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x14b9c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14b9c8: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x14b9c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x14b9cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14b9ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14b9d0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x14b9d0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x14b9d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14b9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14b9d8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14b9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14b9dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x14b9dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b9e0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14b9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14b9e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x14b9e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b9e8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14b9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14b9ec: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x14b9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x14b9f0: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x14B9F0u;
    {
        const bool branch_taken_0x14b9f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B9F0u;
        // 0x14b9f4: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b9f0) {
            ctx->pc = 0x14BA7Cu;
            goto label_14ba7c;
        }
    }
    ctx->pc = 0x14B9F8u;
    // 0x14b9f8: 0xc052e64  jal         func_14B990
    ctx->pc = 0x14B9F8u;
    SET_GPR_U32(ctx, 31, 0x14BA00u);
    ctx->pc = 0x14B9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B9F8u;
    // 0x14b9fc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B990u, 0x14B9F8u, 0x14BA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BA00u;
label_14ba00:
    // 0x14ba00: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x14BA00u;
    {
        const bool branch_taken_0x14ba00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BA00u;
        // 0x14ba04: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ba00) {
            ctx->pc = 0x14BA7Cu;
            goto label_14ba7c;
        }
    }
    ctx->pc = 0x14BA08u;
    // 0x14ba08: 0x8e0d0010  lw          $t5, 0x10($s0)
    ctx->pc = 0x14ba08u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x14ba0c: 0x26110020  addiu       $s1, $s0, 0x20
    ctx->pc = 0x14ba0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x14ba10: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x14ba10u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ba14: 0x19a0000b  blez        $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x14BA14u;
    {
        const bool branch_taken_0x14ba14 = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x14BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BA14u;
        // 0x14ba18: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ba14) {
            ctx->pc = 0x14BA44u;
            goto label_14ba44;
        }
    }
    ctx->pc = 0x14BA1Cu;
label_14ba1c:
    // 0x14ba1c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x14ba1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14ba20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14ba20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14ba24: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x14ba24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14ba28: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x14BA28u;
    {
        const bool branch_taken_0x14ba28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14ba28) {
            ctx->pc = 0x14BA44u;
            goto label_14ba44;
        }
    }
    ctx->pc = 0x14BA30u;
    // 0x14ba30: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x14ba30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ba34: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x14ba34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x14ba38: 0x1cd782a  slt         $t7, $t6, $t5
    ctx->pc = 0x14ba38u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x14ba3c: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14BA3Cu;
    {
        const bool branch_taken_0x14ba3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BA3Cu;
        // 0x14ba40: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ba3c) {
            ctx->pc = 0x14BA1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ba1c;
        }
    }
    ctx->pc = 0x14BA44u;
label_14ba44:
    // 0x14ba44: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x14BA44u;
    {
        const bool branch_taken_0x14ba44 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BA44u;
        // 0x14ba48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ba44) {
            ctx->pc = 0x14BA60u;
            goto label_14ba60;
        }
    }
    ctx->pc = 0x14BA4Cu;
    // 0x14ba4c: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x14ba4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x14ba50: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x14ba50u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x14ba54: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x14BA54u;
    {
        const bool branch_taken_0x14ba54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14BA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BA54u;
        // 0x14ba58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ba54) {
            ctx->pc = 0x14BAA4u;
            goto label_14baa4;
        }
    }
    ctx->pc = 0x14BA5Cu;
    // 0x14ba5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x14ba5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_14ba60:
    // 0x14ba60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14ba60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ba64: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x14BA64u;
    SET_GPR_U32(ctx, 31, 0x14BA6Cu);
    ctx->pc = 0x14BA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BA64u;
    // 0x14ba68: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x14BA64u, 0x14BA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BA6Cu;
label_14ba6c:
    // 0x14ba6c: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14ba6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14ba70: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x14ba70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x14ba74: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x14ba74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x14ba78: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x14ba78u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14ba7c:
    // 0x14ba7c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14ba7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14ba80: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x14ba80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ba84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14ba84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14ba88: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14ba88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14ba8c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14ba8cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14ba90: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14ba90u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14ba94: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x14ba94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14ba98: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x14ba98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14ba9c: 0x3e00008  jr          $ra
    ctx->pc = 0x14BA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BA9Cu;
        // 0x14baa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14BA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14BAA4u;
label_14baa4:
    // 0x14baa4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x14baa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14baa8: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x14BAA8u;
    SET_GPR_U32(ctx, 31, 0x14BAB0u);
    ctx->pc = 0x14BAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BAA8u;
    // 0x14baac: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x14BAA8u, 0x14BAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BAB0u;
label_14bab0:
    // 0x14bab0: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x14bab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x14bab4: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x14bab4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x14bab8: 0x11e0ffec  beqz        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x14BAB8u;
    {
        const bool branch_taken_0x14bab8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BAB8u;
        // 0x14babc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bab8) {
            ctx->pc = 0x14BA6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ba6c;
        }
    }
    ctx->pc = 0x14BAC0u;
    // 0x14bac0: 0x128f0092  beq         $s4, $t7, . + 4 + (0x92 << 2)
    ctx->pc = 0x14BAC0u;
    {
        const bool branch_taken_0x14bac0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 15));
        ctx->pc = 0x14BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BAC0u;
        // 0x14bac4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bac0) {
            ctx->pc = 0x14BD0Cu;
            goto label_14bd0c;
        }
    }
    ctx->pc = 0x14BAC8u;
    // 0x14bac8: 0x128f006f  beq         $s4, $t7, . + 4 + (0x6F << 2)
    ctx->pc = 0x14BAC8u;
    {
        const bool branch_taken_0x14bac8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 15));
        if (branch_taken_0x14bac8) {
            ctx->pc = 0x14BC88u;
            goto label_14bc88;
        }
    }
    ctx->pc = 0x14BAD0u;
label_14bad0:
    // 0x14bad0: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x14bad0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x14bad4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x14bad4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14bad8: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x14bad8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14badc: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x14badcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x14bae0: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x14bae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bae4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14bae4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14bae8: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x14bae8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x14baec: 0xc6300008  lwc1        $f16, 0x8($s1)
    ctx->pc = 0x14baecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x14baf0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x14baf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x14baf4: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x14baf4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x14baf8: 0x46018401  sub.s       $f16, $f16, $f1
    ctx->pc = 0x14baf8u;
    ctx->f[16] = FPU_SUB_S(ctx->f[16], ctx->f[1]);
    // 0x14bafc: 0xc62e0010  lwc1        $f14, 0x10($s1)
    ctx->pc = 0x14bafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14bb00: 0xc663000c  lwc1        $f3, 0xC($s3)
    ctx->pc = 0x14bb00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14bb04: 0x0  nop
    ctx->pc = 0x14bb04u;
    // NOP
    // 0x14bb08: 0x0  nop
    ctx->pc = 0x14bb08u;
    // NOP
    // 0x14bb0c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x14bb0cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x14bb10: 0xc6610010  lwc1        $f1, 0x10($s3)
    ctx->pc = 0x14bb10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bb14: 0xc62f000c  lwc1        $f15, 0xC($s1)
    ctx->pc = 0x14bb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x14bb18: 0x46017381  sub.s       $f14, $f14, $f1
    ctx->pc = 0x14bb18u;
    ctx->f[14] = FPU_SUB_S(ctx->f[14], ctx->f[1]);
    // 0x14bb1c: 0xc62d0014  lwc1        $f13, 0x14($s1)
    ctx->pc = 0x14bb1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14bb20: 0xc62c0018  lwc1        $f12, 0x18($s1)
    ctx->pc = 0x14bb20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14bb24: 0x46037bc1  sub.s       $f15, $f15, $f3
    ctx->pc = 0x14bb24u;
    ctx->f[15] = FPU_SUB_S(ctx->f[15], ctx->f[3]);
    // 0x14bb28: 0xc6610018  lwc1        $f1, 0x18($s3)
    ctx->pc = 0x14bb28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bb2c: 0xc6620014  lwc1        $f2, 0x14($s3)
    ctx->pc = 0x14bb2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14bb30: 0x46016301  sub.s       $f12, $f12, $f1
    ctx->pc = 0x14bb30u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x14bb34: 0x46026b41  sub.s       $f13, $f13, $f2
    ctx->pc = 0x14bb34u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[2]);
    // 0x14bb38: 0xc663001c  lwc1        $f3, 0x1C($s3)
    ctx->pc = 0x14bb38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14bb3c: 0xc62b001c  lwc1        $f11, 0x1C($s1)
    ctx->pc = 0x14bb3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x14bb40: 0xc62a0020  lwc1        $f10, 0x20($s1)
    ctx->pc = 0x14bb40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x14bb44: 0xc6620020  lwc1        $f2, 0x20($s3)
    ctx->pc = 0x14bb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14bb48: 0xc6610024  lwc1        $f1, 0x24($s3)
    ctx->pc = 0x14bb48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bb4c: 0x46035ac1  sub.s       $f11, $f11, $f3
    ctx->pc = 0x14bb4cu;
    ctx->f[11] = FPU_SUB_S(ctx->f[11], ctx->f[3]);
    // 0x14bb50: 0xc6290024  lwc1        $f9, 0x24($s1)
    ctx->pc = 0x14bb50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x14bb54: 0x46025281  sub.s       $f10, $f10, $f2
    ctx->pc = 0x14bb54u;
    ctx->f[10] = FPU_SUB_S(ctx->f[10], ctx->f[2]);
    // 0x14bb58: 0x46014a41  sub.s       $f9, $f9, $f1
    ctx->pc = 0x14bb58u;
    ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[1]);
    // 0x14bb5c: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x14bb5cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x14bb60: 0x460b02c2  mul.s       $f11, $f0, $f11
    ctx->pc = 0x14bb60u;
    ctx->f[11] = FPU_MUL_S(ctx->f[0], ctx->f[11]);
    // 0x14bb64: 0x460a0282  mul.s       $f10, $f0, $f10
    ctx->pc = 0x14bb64u;
    ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[10]);
    // 0x14bb68: 0x46100402  mul.s       $f16, $f0, $f16
    ctx->pc = 0x14bb68u;
    ctx->f[16] = FPU_MUL_S(ctx->f[0], ctx->f[16]);
    // 0x14bb6c: 0x460f03c2  mul.s       $f15, $f0, $f15
    ctx->pc = 0x14bb6cu;
    ctx->f[15] = FPU_MUL_S(ctx->f[0], ctx->f[15]);
    // 0x14bb70: 0x460e0382  mul.s       $f14, $f0, $f14
    ctx->pc = 0x14bb70u;
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    // 0x14bb74: 0x460d0342  mul.s       $f13, $f0, $f13
    ctx->pc = 0x14bb74u;
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x14bb78: 0xc6450008  lwc1        $f5, 0x8($s2)
    ctx->pc = 0x14bb78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x14bb7c: 0xc646000c  lwc1        $f6, 0xC($s2)
    ctx->pc = 0x14bb7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x14bb80: 0xc6470010  lwc1        $f7, 0x10($s2)
    ctx->pc = 0x14bb80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x14bb84: 0xc6480014  lwc1        $f8, 0x14($s2)
    ctx->pc = 0x14bb84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x14bb88: 0xc6440018  lwc1        $f4, 0x18($s2)
    ctx->pc = 0x14bb88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14bb8c: 0xc643001c  lwc1        $f3, 0x1C($s2)
    ctx->pc = 0x14bb8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14bb90: 0x46090242  mul.s       $f9, $f0, $f9
    ctx->pc = 0x14bb90u;
    ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[9]);
    // 0x14bb94: 0xc6420020  lwc1        $f2, 0x20($s2)
    ctx->pc = 0x14bb94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14bb98: 0x460c2100  add.s       $f4, $f4, $f12
    ctx->pc = 0x14bb98u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[12]);
    // 0x14bb9c: 0x460b18c0  add.s       $f3, $f3, $f11
    ctx->pc = 0x14bb9cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[11]);
    // 0x14bba0: 0x460a1080  add.s       $f2, $f2, $f10
    ctx->pc = 0x14bba0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[10]);
    // 0x14bba4: 0x46102940  add.s       $f5, $f5, $f16
    ctx->pc = 0x14bba4u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[16]);
    // 0x14bba8: 0xc6410024  lwc1        $f1, 0x24($s2)
    ctx->pc = 0x14bba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bbac: 0x460f3180  add.s       $f6, $f6, $f15
    ctx->pc = 0x14bbacu;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[15]);
    // 0x14bbb0: 0x460e39c0  add.s       $f7, $f7, $f14
    ctx->pc = 0x14bbb0u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[14]);
    // 0x14bbb4: 0x460d4200  add.s       $f8, $f8, $f13
    ctx->pc = 0x14bbb4u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[13]);
    // 0x14bbb8: 0x46090840  add.s       $f1, $f1, $f9
    ctx->pc = 0x14bbb8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
    // 0x14bbbc: 0xe6450008  swc1        $f5, 0x8($s2)
    ctx->pc = 0x14bbbcu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x14bbc0: 0xe646000c  swc1        $f6, 0xC($s2)
    ctx->pc = 0x14bbc0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x14bbc4: 0xe6470010  swc1        $f7, 0x10($s2)
    ctx->pc = 0x14bbc4u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x14bbc8: 0xe6480014  swc1        $f8, 0x14($s2)
    ctx->pc = 0x14bbc8u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x14bbcc: 0xe6440018  swc1        $f4, 0x18($s2)
    ctx->pc = 0x14bbccu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x14bbd0: 0xe643001c  swc1        $f3, 0x1C($s2)
    ctx->pc = 0x14bbd0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x14bbd4: 0xe6420020  swc1        $f2, 0x20($s2)
    ctx->pc = 0x14bbd4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 32), bits); }
    // 0x14bbd8: 0xe6410024  swc1        $f1, 0x24($s2)
    ctx->pc = 0x14bbd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
    // 0x14bbdc: 0xc661003c  lwc1        $f1, 0x3C($s3)
    ctx->pc = 0x14bbdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bbe0: 0xc62c003c  lwc1        $f12, 0x3C($s1)
    ctx->pc = 0x14bbe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14bbe4: 0xc6620028  lwc1        $f2, 0x28($s3)
    ctx->pc = 0x14bbe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14bbe8: 0xc62a0028  lwc1        $f10, 0x28($s1)
    ctx->pc = 0x14bbe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x14bbec: 0x46016301  sub.s       $f12, $f12, $f1
    ctx->pc = 0x14bbecu;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x14bbf0: 0x46025281  sub.s       $f10, $f10, $f2
    ctx->pc = 0x14bbf0u;
    ctx->f[10] = FPU_SUB_S(ctx->f[10], ctx->f[2]);
    // 0x14bbf4: 0xc62b002c  lwc1        $f11, 0x2C($s1)
    ctx->pc = 0x14bbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x14bbf8: 0xc6630034  lwc1        $f3, 0x34($s3)
    ctx->pc = 0x14bbf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14bbfc: 0xc661002c  lwc1        $f1, 0x2C($s3)
    ctx->pc = 0x14bbfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bc00: 0xc6620030  lwc1        $f2, 0x30($s3)
    ctx->pc = 0x14bc00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14bc04: 0xc6290030  lwc1        $f9, 0x30($s1)
    ctx->pc = 0x14bc04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x14bc08: 0x46015ac1  sub.s       $f11, $f11, $f1
    ctx->pc = 0x14bc08u;
    ctx->f[11] = FPU_SUB_S(ctx->f[11], ctx->f[1]);
    // 0x14bc0c: 0xc6270034  lwc1        $f7, 0x34($s1)
    ctx->pc = 0x14bc0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x14bc10: 0x46024a41  sub.s       $f9, $f9, $f2
    ctx->pc = 0x14bc10u;
    ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[2]);
    // 0x14bc14: 0x460339c1  sub.s       $f7, $f7, $f3
    ctx->pc = 0x14bc14u;
    ctx->f[7] = FPU_SUB_S(ctx->f[7], ctx->f[3]);
    // 0x14bc18: 0xc6610038  lwc1        $f1, 0x38($s3)
    ctx->pc = 0x14bc18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bc1c: 0xc6240038  lwc1        $f4, 0x38($s1)
    ctx->pc = 0x14bc1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x14bc20: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x14bc20u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x14bc24: 0x460a0282  mul.s       $f10, $f0, $f10
    ctx->pc = 0x14bc24u;
    ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[10]);
    // 0x14bc28: 0x460b02c2  mul.s       $f11, $f0, $f11
    ctx->pc = 0x14bc28u;
    ctx->f[11] = FPU_MUL_S(ctx->f[0], ctx->f[11]);
    // 0x14bc2c: 0x46012101  sub.s       $f4, $f4, $f1
    ctx->pc = 0x14bc2cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x14bc30: 0x46090242  mul.s       $f9, $f0, $f9
    ctx->pc = 0x14bc30u;
    ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[9]);
    // 0x14bc34: 0x460701c2  mul.s       $f7, $f0, $f7
    ctx->pc = 0x14bc34u;
    ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x14bc38: 0xc6450028  lwc1        $f5, 0x28($s2)
    ctx->pc = 0x14bc38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x14bc3c: 0xc648002c  lwc1        $f8, 0x2C($s2)
    ctx->pc = 0x14bc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x14bc40: 0xc6460030  lwc1        $f6, 0x30($s2)
    ctx->pc = 0x14bc40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x14bc44: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x14bc44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x14bc48: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x14bc48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14bc4c: 0xc6430038  lwc1        $f3, 0x38($s2)
    ctx->pc = 0x14bc4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14bc50: 0xc641003c  lwc1        $f1, 0x3C($s2)
    ctx->pc = 0x14bc50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14bc54: 0x460a2940  add.s       $f5, $f5, $f10
    ctx->pc = 0x14bc54u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[10]);
    // 0x14bc58: 0x460b4200  add.s       $f8, $f8, $f11
    ctx->pc = 0x14bc58u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[11]);
    // 0x14bc5c: 0x46093180  add.s       $f6, $f6, $f9
    ctx->pc = 0x14bc5cu;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[9]);
    // 0x14bc60: 0x46071080  add.s       $f2, $f2, $f7
    ctx->pc = 0x14bc60u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[7]);
    // 0x14bc64: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x14bc64u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x14bc68: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x14bc68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x14bc6c: 0xe6450028  swc1        $f5, 0x28($s2)
    ctx->pc = 0x14bc6cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
    // 0x14bc70: 0xe648002c  swc1        $f8, 0x2C($s2)
    ctx->pc = 0x14bc70u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 44), bits); }
    // 0x14bc74: 0xe6460030  swc1        $f6, 0x30($s2)
    ctx->pc = 0x14bc74u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
    // 0x14bc78: 0xe6420034  swc1        $f2, 0x34($s2)
    ctx->pc = 0x14bc78u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 52), bits); }
    // 0x14bc7c: 0xe6430038  swc1        $f3, 0x38($s2)
    ctx->pc = 0x14bc7cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 56), bits); }
    // 0x14bc80: 0x1000ff7a  b           . + 4 + (-0x86 << 2)
    ctx->pc = 0x14BC80u;
    {
        const bool branch_taken_0x14bc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BC80u;
        // 0x14bc84: 0xe641003c  swc1        $f1, 0x3C($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bc80) {
            ctx->pc = 0x14BA6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ba6c;
        }
    }
    ctx->pc = 0x14BC88u;
label_14bc88:
    // 0x14bc88: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14BC88u;
    SET_GPR_U32(ctx, 31, 0x14BC90u);
    ctx->pc = 0x14BC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BC88u;
    // 0x14bc8c: 0xc62c002c  lwc1        $f12, 0x2C($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14BC88u, 0x14BC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC90u;
label_14bc90:
    // 0x14bc90: 0xc08004c  jal         func_200130
    ctx->pc = 0x14BC90u;
    SET_GPR_U32(ctx, 31, 0x14BC98u);
    ctx->pc = 0x14BC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BC90u;
    // 0x14bc94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x14BC90u, 0x14BC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BC98u;
label_14bc98:
    // 0x14bc98: 0x240f0fa0  addiu       $t7, $zero, 0xFA0
    ctx->pc = 0x14bc98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    // 0x14bc9c: 0x4f001a  div         $zero, $v0, $t7
    ctx->pc = 0x14bc9cu;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x14bca0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x14BCA0u;
    {
        const bool branch_taken_0x14bca0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bca0) {
            ctx->pc = 0x14BCA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14BCA0u;
            // 0x14bca4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x14BCA8u;
            goto label_14bca8;
        }
    }
    ctx->pc = 0x14BCA8u;
label_14bca8:
    // 0x14bca8: 0x7010  mfhi        $t6
    ctx->pc = 0x14bca8u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x14bcac: 0x25cef830  addiu       $t6, $t6, -0x7D0
    ctx->pc = 0x14bcacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294965296));
label_14bcb0:
    // 0x14bcb0: 0x448e6000  mtc1        $t6, $f12
    ctx->pc = 0x14bcb0u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14bcb4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14bcb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14bcb8: 0x25efaab8  addiu       $t7, $t7, -0x5548
    ctx->pc = 0x14bcb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945464));
    // 0x14bcbc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14bcbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x14bcc0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14bcc0u;
    { uint32_t bits = FAST_READ32(0x37AAB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14bcc4: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14BCC4u;
    SET_GPR_U32(ctx, 31, 0x14BCCCu);
    ctx->pc = 0x14BCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BCC4u;
    // 0x14bcc8: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14BCC4u, 0x14BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BCCCu;
label_14bccc:
    // 0x14bccc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14bcccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14bcd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14bcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bcd4: 0xc07deba  jal         func_1F7AE8
    ctx->pc = 0x14BCD4u;
    SET_GPR_U32(ctx, 31, 0x14BCDCu);
    ctx->pc = 0x14BCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BCD4u;
    // 0x14bcd8: 0xdde5aab0  ld          $a1, -0x5550($t7) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 15), 4294945456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x14BCD4u, 0x14BCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BCDCu;
label_14bcdc:
    // 0x14bcdc: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x14bcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x14bce0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14bce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bce4: 0x34a57c35  ori         $a1, $a1, 0x7C35
    ctx->pc = 0x14bce4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)31797);
    // 0x14bce8: 0xc07deba  jal         func_1F7AE8
    ctx->pc = 0x14BCE8u;
    SET_GPR_U32(ctx, 31, 0x14BCF0u);
    ctx->pc = 0x14BCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BCE8u;
    // 0x14bcec: 0x52a7c  dsll32      $a1, $a1, 9 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x14BCE8u, 0x14BCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BCF0u;
label_14bcf0:
    // 0x14bcf0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x14bcf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bcf4: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x14BCF4u;
    SET_GPR_U32(ctx, 31, 0x14BCFCu);
    ctx->pc = 0x14BCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BCF4u;
    // 0x14bcf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x14BCF4u, 0x14BCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BCFCu;
label_14bcfc:
    // 0x14bcfc: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x14BCFCu;
    SET_GPR_U32(ctx, 31, 0x14BD04u);
    ctx->pc = 0x14BD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BCFCu;
    // 0x14bd00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x14BCFCu, 0x14BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD04u;
label_14bd04:
    // 0x14bd04: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x14BD04u;
    {
        const bool branch_taken_0x14bd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BD04u;
        // 0x14bd08: 0xe640002c  swc1        $f0, 0x2C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bd04) {
            ctx->pc = 0x14BAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14bad0;
        }
    }
    ctx->pc = 0x14BD0Cu;
label_14bd0c:
    // 0x14bd0c: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14BD0Cu;
    SET_GPR_U32(ctx, 31, 0x14BD14u);
    ctx->pc = 0x14BD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BD0Cu;
    // 0x14bd10: 0xc62c002c  lwc1        $f12, 0x2C($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14BD0Cu, 0x14BD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD14u;
label_14bd14:
    // 0x14bd14: 0xc08004c  jal         func_200130
    ctx->pc = 0x14BD14u;
    SET_GPR_U32(ctx, 31, 0x14BD1Cu);
    ctx->pc = 0x14BD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BD14u;
    // 0x14bd18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x14BD14u, 0x14BD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD1Cu;
label_14bd1c:
    // 0x14bd1c: 0x240f07d0  addiu       $t7, $zero, 0x7D0
    ctx->pc = 0x14bd1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x14bd20: 0x4f001a  div         $zero, $v0, $t7
    ctx->pc = 0x14bd20u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x14bd24: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x14BD24u;
    {
        const bool branch_taken_0x14bd24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bd24) {
            ctx->pc = 0x14BD28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14BD24u;
            // 0x14bd28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x14BD2Cu;
            goto label_14bd2c;
        }
    }
    ctx->pc = 0x14BD2Cu;
label_14bd2c:
    // 0x14bd2c: 0x7010  mfhi        $t6
    ctx->pc = 0x14bd2cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x14bd30: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x14BD30u;
    {
        const bool branch_taken_0x14bd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BD30u;
        // 0x14bd34: 0x25cefc18  addiu       $t6, $t6, -0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294966296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bd30) {
            ctx->pc = 0x14BCB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14bcb0;
        }
    }
    ctx->pc = 0x14BD38u;
label_14bd38:
    // 0x14bd38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14bd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14bd3c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x14bd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x14bd40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14bd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14bd44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14bd44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bd48: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x14bd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x14bd4c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x14BD4Cu;
    SET_GPR_U32(ctx, 31, 0x14BD54u);
    ctx->pc = 0x14BD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BD4Cu;
    // 0x14bd50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x14BD4Cu, 0x14BD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD54u;
label_14bd54:
    // 0x14bd54: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x14bd54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x14bd58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14bd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bd5c: 0xc0805d4  jal         func_201750
    ctx->pc = 0x14BD5Cu;
    SET_GPR_U32(ctx, 31, 0x14BD64u);
    ctx->pc = 0x14BD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BD5Cu;
    // 0x14bd60: 0x24a5aaa8  addiu       $a1, $a1, -0x5558 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x14BD5Cu, 0x14BD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD64u;
label_14bd64:
    // 0x14bd64: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14bd64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14bd68: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14bd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14bd6c: 0x25efaabc  addiu       $t7, $t7, -0x5544
    ctx->pc = 0x14bd6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945468));
    // 0x14bd70: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14bd70u;
    { uint32_t bits = FAST_READ32(0x37AABCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14bd74: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x14bd74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x14bd78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14bd78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14bd7c: 0x3e00008  jr          $ra
    ctx->pc = 0x14BD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14BD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BD7Cu;
        // 0x14bd80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14BD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14BD84u;
    // 0x14bd84: 0x0  nop
    ctx->pc = 0x14bd84u;
    // NOP
    ctx->pc = 0x14bd88u;
}
