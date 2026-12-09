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

// Function: sub_0018B7E8
// Address: 0x18b7e8 - 0x18bd28
void sub_0018B7E8_0x18b7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B7E8_0x18b7e8");
#endif

    switch (ctx->pc) {
        case 0x18b840u: goto label_18b840;
        case 0x18b884u: goto label_18b884;
        case 0x18b88cu: goto label_18b88c;
        case 0x18b898u: goto label_18b898;
        case 0x18b908u: goto label_18b908;
        case 0x18b938u: goto label_18b938;
        case 0x18b93cu: goto label_18b93c;
        case 0x18b964u: goto label_18b964;
        case 0x18b974u: goto label_18b974;
        case 0x18b97cu: goto label_18b97c;
        case 0x18b980u: goto label_18b980;
        case 0x18b9b0u: goto label_18b9b0;
        case 0x18b9b8u: goto label_18b9b8;
        case 0x18b9c0u: goto label_18b9c0;
        case 0x18b9d4u: goto label_18b9d4;
        case 0x18b9e0u: goto label_18b9e0;
        case 0x18ba00u: goto label_18ba00;
        case 0x18ba08u: goto label_18ba08;
        case 0x18ba10u: goto label_18ba10;
        case 0x18ba20u: goto label_18ba20;
        case 0x18ba40u: goto label_18ba40;
        case 0x18ba64u: goto label_18ba64;
        case 0x18ba98u: goto label_18ba98;
        case 0x18baa4u: goto label_18baa4;
        case 0x18bac8u: goto label_18bac8;
        case 0x18baecu: goto label_18baec;
        case 0x18bafcu: goto label_18bafc;
        case 0x18bb00u: goto label_18bb00;
        case 0x18bb10u: goto label_18bb10;
        case 0x18bb18u: goto label_18bb18;
        case 0x18bb20u: goto label_18bb20;
        case 0x18bb28u: goto label_18bb28;
        case 0x18bb78u: goto label_18bb78;
        case 0x18bbacu: goto label_18bbac;
        case 0x18bbe0u: goto label_18bbe0;
        case 0x18bbf4u: goto label_18bbf4;
        case 0x18bc28u: goto label_18bc28;
        case 0x18bc2cu: goto label_18bc2c;
        case 0x18bc48u: goto label_18bc48;
        case 0x18bc6cu: goto label_18bc6c;
        case 0x18bc98u: goto label_18bc98;
        case 0x18bcccu: goto label_18bccc;
        case 0x18bcd8u: goto label_18bcd8;
        case 0x18bd04u: goto label_18bd04;
        default: break;
    }

    ctx->pc = 0x18b7e8u;

    // 0x18b7e8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x18b7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x18b7ec: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x18b7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x18b7f0: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x18b7f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x18b7f4: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x18b7f4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x18b7f8: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x18b7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x18b7fc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18b7fcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18b800: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x18b800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x18b804: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x18b804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x18b808: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18b808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b80c: 0xffb50078  sd          $s5, 0x78($sp)
    ctx->pc = 0x18b80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 21));
    // 0x18b810: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x18b810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b814: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x18b814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x18b818: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x18b818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b81c: 0xe7b50094  swc1        $f21, 0x94($sp)
    ctx->pc = 0x18b81cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x18b820: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x18b820u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b824: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x18b824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
    // 0x18b828: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x18b828u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b82c: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x18b82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x18b830: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x18b830u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b834: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x18b834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x18b838: 0xc06016c  jal         func_1805B0
    ctx->pc = 0x18B838u;
    SET_GPR_U32(ctx, 31, 0x18B840u);
    ctx->pc = 0x18B83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B838u;
    // 0x18b83c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1805B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1805B0u, 0x18B838u, 0x18B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B840u;
label_18b840:
    // 0x18b840: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x18b840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b844: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18b844u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b848: 0x46140542  mul.s       $f21, $f0, $f20
    ctx->pc = 0x18b848u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x18b84c: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x18b84cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b850: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x18B850u;
    {
        const bool branch_taken_0x18b850 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b850) {
            ctx->pc = 0x18B854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B850u;
            // 0x18b854: 0x46000d46  mov.s       $f21, $f1 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B858u;
            goto label_18b858;
        }
    }
    ctx->pc = 0x18B858u;
label_18b858:
    // 0x18b858: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x18b858u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18b85c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18b85cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18b860: 0x25efb774  addiu       $t7, $t7, -0x488C
    ctx->pc = 0x18b860u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948724));
    // 0x18b864: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18b864u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18b868: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x18b868u;
    { uint32_t bits = FAST_READ32(0x37B774u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18b86c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x18b86cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x18b870: 0x0  nop
    ctx->pc = 0x18b870u;
    // NOP
    // 0x18b874: 0x0  nop
    ctx->pc = 0x18b874u;
    // NOP
    // 0x18b878: 0x46140543  div.s       $f21, $f0, $f20
    ctx->pc = 0x18b878u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x18b87c: 0xc0603d4  jal         func_180F50
    ctx->pc = 0x18B87Cu;
    SET_GPR_U32(ctx, 31, 0x18B884u);
    ctx->pc = 0x180F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180F50u, 0x18B87Cu, 0x18B884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B884u;
label_18b884:
    // 0x18b884: 0xc060702  jal         func_181C08
    ctx->pc = 0x18B884u;
    SET_GPR_U32(ctx, 31, 0x18B88Cu);
    ctx->pc = 0x18B888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B884u;
    // 0x18b888: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181C08u, 0x18B884u, 0x18B88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B88Cu;
label_18b88c:
    // 0x18b88c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x18b88cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x18b890: 0xc0619aa  jal         func_1866A8
    ctx->pc = 0x18B890u;
    SET_GPR_U32(ctx, 31, 0x18B898u);
    ctx->pc = 0x18B894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B890u;
    // 0x18b894: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1866A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1866A8u, 0x18B890u, 0x18B898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B898u;
label_18b898:
    // 0x18b898: 0x46140502  mul.s       $f20, $f0, $f20
    ctx->pc = 0x18b898u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x18b89c: 0x97af0004  lhu         $t7, 0x4($sp)
    ctx->pc = 0x18b89cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x18b8a0: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x18b8a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18b8a4: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x18b8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x18b8a8: 0x25efffc0  addiu       $t7, $t7, -0x40
    ctx->pc = 0x18b8a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967232));
    // 0x18b8ac: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b8acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18b8b0: 0xf9c00  sll         $s3, $t7, 16
    ctx->pc = 0x18b8b0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x18b8b4: 0x139c03  sra         $s3, $s3, 16
    ctx->pc = 0x18b8b4u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 16));
    // 0x18b8b8: 0x16ae0059  bne         $s5, $t6, . + 4 + (0x59 << 2)
    ctx->pc = 0x18B8B8u;
    {
        const bool branch_taken_0x18b8b8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 14));
        ctx->pc = 0x18B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B8B8u;
        // 0x18b8bc: 0x44140000  mfc1        $s4, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b8b8) {
            ctx->pc = 0x18BA20u;
            goto label_18ba20;
        }
    }
    ctx->pc = 0x18B8C0u;
    // 0x18b8c0: 0x822f1005  lb          $t7, 0x1005($s1)
    ctx->pc = 0x18b8c0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4101)));
    // 0x18b8c4: 0x55e0002e  bnel        $t7, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x18B8C4u;
    {
        const bool branch_taken_0x18b8c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b8c4) {
            ctx->pc = 0x18B8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B8C4u;
            // 0x18b8c8: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B980u;
            goto label_18b980;
        }
    }
    ctx->pc = 0x18B8CCu;
    // 0x18b8cc: 0x260ffffe  addiu       $t7, $s0, -0x2
    ctx->pc = 0x18b8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x18b8d0: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x18b8d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x18b8d4: 0x11e0003a  beqz        $t7, . + 4 + (0x3A << 2)
    ctx->pc = 0x18B8D4u;
    {
        const bool branch_taken_0x18b8d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b8d4) {
            ctx->pc = 0x18B9C0u;
            goto label_18b9c0;
        }
    }
    ctx->pc = 0x18B8DCu;
    // 0x18b8dc: 0x822f1188  lb          $t7, 0x1188($s1)
    ctx->pc = 0x18b8dcu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4488)));
    // 0x18b8e0: 0x11e00037  beqz        $t7, . + 4 + (0x37 << 2)
    ctx->pc = 0x18B8E0u;
    {
        const bool branch_taken_0x18b8e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B8E0u;
        // 0x18b8e4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b8e0) {
            ctx->pc = 0x18B9C0u;
            goto label_18b9c0;
        }
    }
    ctx->pc = 0x18B8E8u;
    // 0x18b8e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18b8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b8ec: 0x25efb778  addiu       $t7, $t7, -0x4888
    ctx->pc = 0x18b8ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948728));
    // 0x18b8f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18b8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b8f4: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x18b8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18b8f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18b8f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b8fc: 0x241103e8  addiu       $s1, $zero, 0x3E8
    ctx->pc = 0x18b8fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18b900: 0xc061a32  jal         func_1868C8
    ctx->pc = 0x18B900u;
    SET_GPR_U32(ctx, 31, 0x18B908u);
    ctx->pc = 0x18B904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B900u;
    // 0x18b904: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1868C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1868C8u, 0x18B900u, 0x18B908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B908u;
label_18b908:
    // 0x18b908: 0x2828018  mult        $s0, $s4, $v0
    ctx->pc = 0x18b908u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x18b90c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18b90cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18b910: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18b910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b914: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18b914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b918: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18B918u;
    {
        const bool branch_taken_0x18b918 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b918) {
            ctx->pc = 0x18B91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B918u;
            // 0x18b91c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B920u;
            goto label_18b920;
        }
    }
    ctx->pc = 0x18B920u;
label_18b920:
    // 0x18b920: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18b920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b924: 0x211001a  div         $zero, $s0, $s1
    ctx->pc = 0x18b924u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18b928: 0x8012  mflo        $s0
    ctx->pc = 0x18b928u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x18b92c: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x18b92cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x18b930: 0xc061a32  jal         func_1868C8
    ctx->pc = 0x18B930u;
    SET_GPR_U32(ctx, 31, 0x18B938u);
    ctx->pc = 0x18B934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B930u;
    // 0x18b934: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1868C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1868C8u, 0x18B930u, 0x18B938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B938u;
label_18b938:
    // 0x18b938: 0x2823018  mult        $a2, $s4, $v0
    ctx->pc = 0x18b938u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_18b93c:
    // 0x18b93c: 0x240f03e8  addiu       $t7, $zero, 0x3E8
    ctx->pc = 0x18b93cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18b940: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18B940u;
    {
        const bool branch_taken_0x18b940 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b940) {
            ctx->pc = 0x18B944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B940u;
            // 0x18b944: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B948u;
            goto label_18b948;
        }
    }
    ctx->pc = 0x18B948u;
label_18b948:
    // 0x18b948: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x18b948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b94c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18b94cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b950: 0xd1001a  div         $zero, $a2, $s1
    ctx->pc = 0x18b950u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18b954: 0x3012  mflo        $a2
    ctx->pc = 0x18b954u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x18b958: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x18b958u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x18b95c: 0xc062114  jal         func_188450
    ctx->pc = 0x18B95Cu;
    SET_GPR_U32(ctx, 31, 0x18B964u);
    ctx->pc = 0x18B960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B95Cu;
    // 0x18b960: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188450u, 0x18B95Cu, 0x18B964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B964u;
label_18b964:
    // 0x18b964: 0x97af0006  lhu         $t7, 0x6($sp)
    ctx->pc = 0x18b964u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x18b968: 0x15e00011  bnez        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x18B968u;
    {
        const bool branch_taken_0x18b968 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B968u;
        // 0x18b96c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b968) {
            ctx->pc = 0x18B9B0u;
            goto label_18b9b0;
        }
    }
    ctx->pc = 0x18B970u;
    // 0x18b970: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x18b970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_18b974:
    // 0x18b974: 0xc062162  jal         func_188588
    ctx->pc = 0x18B974u;
    SET_GPR_U32(ctx, 31, 0x18B97Cu);
    ctx->pc = 0x188588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188588u, 0x18B974u, 0x18B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B97Cu;
label_18b97c:
    // 0x18b97c: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x18b97cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_18b980:
    // 0x18b980: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x18b980u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x18b984: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x18b984u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18b988: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x18b988u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x18b98c: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x18b98cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18b990: 0xdfb50078  ld          $s5, 0x78($sp)
    ctx->pc = 0x18b990u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x18b994: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x18b994u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18b998: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x18b998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x18b99c: 0xc7b50094  lwc1        $f21, 0x94($sp)
    ctx->pc = 0x18b99cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18b9a0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x18b9a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18b9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x18B9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B9A4u;
        // 0x18b9a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B9ACu;
    // 0x18b9ac: 0x0  nop
    ctx->pc = 0x18b9acu;
    // NOP
label_18b9b0:
    // 0x18b9b0: 0xc062144  jal         func_188510
    ctx->pc = 0x18B9B0u;
    SET_GPR_U32(ctx, 31, 0x18B9B8u);
    ctx->pc = 0x188510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188510u, 0x18B9B0u, 0x18B9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B9B8u;
label_18b9b8:
    // 0x18b9b8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x18B9B8u;
    {
        const bool branch_taken_0x18b9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B9B8u;
        // 0x18b9bc: 0xdfb00050  ld          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b9b8) {
            ctx->pc = 0x18B980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b980;
        }
    }
    ctx->pc = 0x18B9C0u;
label_18b9c0:
    // 0x18b9c0: 0x56000011  bnel        $s0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x18B9C0u;
    {
        const bool branch_taken_0x18b9c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b9c0) {
            ctx->pc = 0x18B9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B9C0u;
            // 0x18b9c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BA08u;
            goto label_18ba08;
        }
    }
    ctx->pc = 0x18B9C8u;
    // 0x18b9c8: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x18b9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x18b9cc: 0xc06182e  jal         func_1860B8
    ctx->pc = 0x18B9CCu;
    SET_GPR_U32(ctx, 31, 0x18B9D4u);
    ctx->pc = 0x18B9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B9CCu;
    // 0x18b9d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860B8u, 0x18B9CCu, 0x18B9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B9D4u;
label_18b9d4:
    // 0x18b9d4: 0x241103e8  addiu       $s1, $zero, 0x3E8
    ctx->pc = 0x18b9d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18b9d8: 0x2828018  mult        $s0, $s4, $v0
    ctx->pc = 0x18b9d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x18b9dc: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x18b9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_18b9e0:
    // 0x18b9e0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18B9E0u;
    {
        const bool branch_taken_0x18b9e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x18b9e0) {
            ctx->pc = 0x18B9E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B9E0u;
            // 0x18b9e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B9E8u;
            goto label_18b9e8;
        }
    }
    ctx->pc = 0x18B9E8u;
label_18b9e8:
    // 0x18b9e8: 0x211001a  div         $zero, $s0, $s1
    ctx->pc = 0x18b9e8u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18b9ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18b9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b9f0: 0x8012  mflo        $s0
    ctx->pc = 0x18b9f0u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x18b9f4: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x18b9f4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x18b9f8: 0xc06182e  jal         func_1860B8
    ctx->pc = 0x18B9F8u;
    SET_GPR_U32(ctx, 31, 0x18BA00u);
    ctx->pc = 0x18B9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B9F8u;
    // 0x18b9fc: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860B8u, 0x18B9F8u, 0x18BA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA00u;
label_18ba00:
    // 0x18ba00: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x18BA00u;
    {
        const bool branch_taken_0x18ba00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BA00u;
        // 0x18ba04: 0x2823018  mult        $a2, $s4, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ba00) {
            ctx->pc = 0x18B93Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b93c;
        }
    }
    ctx->pc = 0x18BA08u;
label_18ba08:
    // 0x18ba08: 0xc06182e  jal         func_1860B8
    ctx->pc = 0x18BA08u;
    SET_GPR_U32(ctx, 31, 0x18BA10u);
    ctx->pc = 0x18BA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BA08u;
    // 0x18ba0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860B8u, 0x18BA08u, 0x18BA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA10u;
label_18ba10:
    // 0x18ba10: 0x241103e8  addiu       $s1, $zero, 0x3E8
    ctx->pc = 0x18ba10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18ba14: 0x2828018  mult        $s0, $s4, $v0
    ctx->pc = 0x18ba14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x18ba18: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x18BA18u;
    {
        const bool branch_taken_0x18ba18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BA18u;
        // 0x18ba1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ba18) {
            ctx->pc = 0x18B9E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b9e0;
        }
    }
    ctx->pc = 0x18BA20u;
label_18ba20:
    // 0x18ba20: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x18BA20u;
    {
        const bool branch_taken_0x18ba20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BA20u;
        // 0x18ba24: 0x260ffffe  addiu       $t7, $s0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ba20) {
            ctx->pc = 0x18BB28u;
            goto label_18bb28;
        }
    }
    ctx->pc = 0x18BA28u;
    // 0x18ba28: 0x822f1005  lb          $t7, 0x1005($s1)
    ctx->pc = 0x18ba28u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4101)));
    // 0x18ba2c: 0x15e00034  bnez        $t7, . + 4 + (0x34 << 2)
    ctx->pc = 0x18BA2Cu;
    {
        const bool branch_taken_0x18ba2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BA2Cu;
        // 0x18ba30: 0x97af0006  lhu         $t7, 0x6($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ba2c) {
            ctx->pc = 0x18BB00u;
            goto label_18bb00;
        }
    }
    ctx->pc = 0x18BA34u;
    // 0x18ba34: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x18ba34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x18ba38: 0xc06182e  jal         func_1860B8
    ctx->pc = 0x18BA38u;
    SET_GPR_U32(ctx, 31, 0x18BA40u);
    ctx->pc = 0x18BA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BA38u;
    // 0x18ba3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860B8u, 0x18BA38u, 0x18BA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA40u;
label_18ba40:
    // 0x18ba40: 0x241103e8  addiu       $s1, $zero, 0x3E8
    ctx->pc = 0x18ba40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18ba44: 0x2828018  mult        $s0, $s4, $v0
    ctx->pc = 0x18ba44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x18ba48: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x18ba48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x18ba4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18ba4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ba50: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18BA50u;
    {
        const bool branch_taken_0x18ba50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ba50) {
            ctx->pc = 0x18BA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BA50u;
            // 0x18ba54: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BA58u;
            goto label_18ba58;
        }
    }
    ctx->pc = 0x18BA58u;
label_18ba58:
    // 0x18ba58: 0x211001a  div         $zero, $s0, $s1
    ctx->pc = 0x18ba58u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18ba5c: 0xc06182e  jal         func_1860B8
    ctx->pc = 0x18BA5Cu;
    SET_GPR_U32(ctx, 31, 0x18BA64u);
    ctx->pc = 0x18BA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BA5Cu;
    // 0x18ba60: 0x8012  mflo        $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ctx->lo);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860B8u, 0x18BA5Cu, 0x18BA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA64u;
label_18ba64:
    // 0x18ba64: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x18ba64u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x18ba68: 0x2823018  mult        $a2, $s4, $v0
    ctx->pc = 0x18ba68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x18ba6c: 0x240f03e8  addiu       $t7, $zero, 0x3E8
    ctx->pc = 0x18ba6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18ba70: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x18ba70u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x18ba74: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x18ba74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ba78: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18BA78u;
    {
        const bool branch_taken_0x18ba78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ba78) {
            ctx->pc = 0x18BA7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BA78u;
            // 0x18ba7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BA80u;
            goto label_18ba80;
        }
    }
    ctx->pc = 0x18BA80u;
label_18ba80:
    // 0x18ba80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18ba80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ba84: 0xd1001a  div         $zero, $a2, $s1
    ctx->pc = 0x18ba84u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18ba88: 0x3012  mflo        $a2
    ctx->pc = 0x18ba88u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x18ba8c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x18ba8cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x18ba90: 0xc062114  jal         func_188450
    ctx->pc = 0x18BA90u;
    SET_GPR_U32(ctx, 31, 0x18BA98u);
    ctx->pc = 0x18BA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BA90u;
    // 0x18ba94: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188450u, 0x18BA90u, 0x18BA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA98u;
label_18ba98:
    // 0x18ba98: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x18ba98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x18ba9c: 0xc06182e  jal         func_1860B8
    ctx->pc = 0x18BA9Cu;
    SET_GPR_U32(ctx, 31, 0x18BAA4u);
    ctx->pc = 0x18BAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BA9Cu;
    // 0x18baa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860B8u, 0x18BA9Cu, 0x18BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BAA4u;
label_18baa4:
    // 0x18baa4: 0x2828018  mult        $s0, $s4, $v0
    ctx->pc = 0x18baa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x18baa8: 0x240f03e8  addiu       $t7, $zero, 0x3E8
    ctx->pc = 0x18baa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18baac: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18BAACu;
    {
        const bool branch_taken_0x18baac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18baac) {
            ctx->pc = 0x18BAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BAACu;
            // 0x18bab0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BAB4u;
            goto label_18bab4;
        }
    }
    ctx->pc = 0x18BAB4u;
label_18bab4:
    // 0x18bab4: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x18bab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x18bab8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18bab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18babc: 0x211001a  div         $zero, $s0, $s1
    ctx->pc = 0x18babcu;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18bac0: 0xc06182e  jal         func_1860B8
    ctx->pc = 0x18BAC0u;
    SET_GPR_U32(ctx, 31, 0x18BAC8u);
    ctx->pc = 0x18BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BAC0u;
    // 0x18bac4: 0x8012  mflo        $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ctx->lo);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860B8u, 0x18BAC0u, 0x18BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BAC8u;
label_18bac8:
    // 0x18bac8: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x18bac8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x18bacc: 0x2823018  mult        $a2, $s4, $v0
    ctx->pc = 0x18baccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x18bad0: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x18bad0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x18bad4: 0x240f03e8  addiu       $t7, $zero, 0x3E8
    ctx->pc = 0x18bad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18bad8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18bad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18badc: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18BADCu;
    {
        const bool branch_taken_0x18badc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18badc) {
            ctx->pc = 0x18BAE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BADCu;
            // 0x18bae0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BAE4u;
            goto label_18bae4;
        }
    }
    ctx->pc = 0x18BAE4u;
label_18bae4:
    // 0x18bae4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x18bae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bae8: 0xd1001a  div         $zero, $a2, $s1
    ctx->pc = 0x18bae8u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_18baec:
    // 0x18baec: 0x3012  mflo        $a2
    ctx->pc = 0x18baecu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x18baf0: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x18baf0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x18baf4: 0xc062114  jal         func_188450
    ctx->pc = 0x18BAF4u;
    SET_GPR_U32(ctx, 31, 0x18BAFCu);
    ctx->pc = 0x18BAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BAF4u;
    // 0x18baf8: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188450u, 0x18BAF4u, 0x18BAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BAFCu;
label_18bafc:
    // 0x18bafc: 0x97af0006  lhu         $t7, 0x6($sp)
    ctx->pc = 0x18bafcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
label_18bb00:
    // 0x18bb00: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x18BB00u;
    {
        const bool branch_taken_0x18bb00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bb00) {
            ctx->pc = 0x18BB18u;
            goto label_18bb18;
        }
    }
    ctx->pc = 0x18BB08u;
    // 0x18bb08: 0xc062144  jal         func_188510
    ctx->pc = 0x18BB08u;
    SET_GPR_U32(ctx, 31, 0x18BB10u);
    ctx->pc = 0x18BB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BB08u;
    // 0x18bb0c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188510u, 0x18BB08u, 0x18BB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BB10u;
label_18bb10:
    // 0x18bb10: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x18BB10u;
    {
        const bool branch_taken_0x18bb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BB10u;
        // 0x18bb14: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bb10) {
            ctx->pc = 0x18B9B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b9b0;
        }
    }
    ctx->pc = 0x18BB18u;
label_18bb18:
    // 0x18bb18: 0xc062162  jal         func_188588
    ctx->pc = 0x18BB18u;
    SET_GPR_U32(ctx, 31, 0x18BB20u);
    ctx->pc = 0x18BB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BB18u;
    // 0x18bb1c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188588u, 0x18BB18u, 0x18BB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BB20u;
label_18bb20:
    // 0x18bb20: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x18BB20u;
    {
        const bool branch_taken_0x18bb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BB20u;
        // 0x18bb24: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bb20) {
            ctx->pc = 0x18B974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b974;
        }
    }
    ctx->pc = 0x18BB28u;
label_18bb28:
    // 0x18bb28: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x18bb28u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x18bb2c: 0x51e00046  beql        $t7, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x18BB2Cu;
    {
        const bool branch_taken_0x18bb2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bb2c) {
            ctx->pc = 0x18BB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BB2Cu;
            // 0x18bb30: 0x822f1005  lb          $t7, 0x1005($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4101)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BC48u;
            goto label_18bc48;
        }
    }
    ctx->pc = 0x18BB34u;
    // 0x18bb34: 0x822f1188  lb          $t7, 0x1188($s1)
    ctx->pc = 0x18bb34u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4488)));
    // 0x18bb38: 0x11e00043  beqz        $t7, . + 4 + (0x43 << 2)
    ctx->pc = 0x18BB38u;
    {
        const bool branch_taken_0x18bb38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BB38u;
        // 0x18bb3c: 0x822f1005  lb          $t7, 0x1005($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4101)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bb38) {
            ctx->pc = 0x18BC48u;
            goto label_18bc48;
        }
    }
    ctx->pc = 0x18BB40u;
    // 0x18bb40: 0x15e0ffef  bnez        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x18BB40u;
    {
        const bool branch_taken_0x18bb40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BB40u;
        // 0x18bb44: 0x97af0006  lhu         $t7, 0x6($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bb40) {
            ctx->pc = 0x18BB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18bb00;
        }
    }
    ctx->pc = 0x18BB48u;
    // 0x18bb48: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18bb48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18bb4c: 0x2671ffc0  addiu       $s1, $s3, -0x40
    ctx->pc = 0x18bb4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967232));
    // 0x18bb50: 0x25efb778  addiu       $t7, $t7, -0x4888
    ctx->pc = 0x18bb50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948728));
    // 0x18bb54: 0x118c00  sll         $s1, $s1, 16
    ctx->pc = 0x18bb54u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x18bb58: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x18bb58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18bb5c: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x18bb5cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x18bb60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18bb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18bb64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb68: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18bb68u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18bb6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18bb6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb70: 0xc061a32  jal         func_1868C8
    ctx->pc = 0x18BB70u;
    SET_GPR_U32(ctx, 31, 0x18BB78u);
    ctx->pc = 0x18BB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BB70u;
    // 0x18bb74: 0x241203e8  addiu       $s2, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1868C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1868C8u, 0x18BB70u, 0x18BB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BB78u;
label_18bb78:
    // 0x18bb78: 0x2828018  mult        $s0, $s4, $v0
    ctx->pc = 0x18bb78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x18bb7c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18bb7cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18bb80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18bb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18bb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18bb88: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18BB88u;
    {
        const bool branch_taken_0x18bb88 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bb88) {
            ctx->pc = 0x18BB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BB88u;
            // 0x18bb8c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BB90u;
            goto label_18bb90;
        }
    }
    ctx->pc = 0x18BB90u;
label_18bb90:
    // 0x18bb90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18bb90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb94: 0x2671003f  addiu       $s1, $s3, 0x3F
    ctx->pc = 0x18bb94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 63));
    // 0x18bb98: 0x212001a  div         $zero, $s0, $s2
    ctx->pc = 0x18bb98u;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18bb9c: 0x118c00  sll         $s1, $s1, 16
    ctx->pc = 0x18bb9cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x18bba0: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x18bba0u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x18bba4: 0xc061a32  jal         func_1868C8
    ctx->pc = 0x18BBA4u;
    SET_GPR_U32(ctx, 31, 0x18BBACu);
    ctx->pc = 0x18BBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BBA4u;
    // 0x18bba8: 0x8012  mflo        $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ctx->lo);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1868C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1868C8u, 0x18BBA4u, 0x18BBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BBACu;
label_18bbac:
    // 0x18bbac: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x18bbacu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x18bbb0: 0x2823018  mult        $a2, $s4, $v0
    ctx->pc = 0x18bbb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x18bbb4: 0x240f03e8  addiu       $t7, $zero, 0x3E8
    ctx->pc = 0x18bbb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18bbb8: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x18bbb8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x18bbbc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x18bbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bbc0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18BBC0u;
    {
        const bool branch_taken_0x18bbc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bbc0) {
            ctx->pc = 0x18BBC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BBC0u;
            // 0x18bbc4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BBC8u;
            goto label_18bbc8;
        }
    }
    ctx->pc = 0x18BBC8u;
label_18bbc8:
    // 0x18bbc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18bbc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bbcc: 0xd2001a  div         $zero, $a2, $s2
    ctx->pc = 0x18bbccu;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18bbd0: 0x3012  mflo        $a2
    ctx->pc = 0x18bbd0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x18bbd4: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x18bbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x18bbd8: 0xc062114  jal         func_188450
    ctx->pc = 0x18BBD8u;
    SET_GPR_U32(ctx, 31, 0x18BBE0u);
    ctx->pc = 0x18BBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BBD8u;
    // 0x18bbdc: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188450u, 0x18BBD8u, 0x18BBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BBE0u;
label_18bbe0:
    // 0x18bbe0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18bbe0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18bbe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18bbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bbe8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18bbe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bbec: 0xc061a32  jal         func_1868C8
    ctx->pc = 0x18BBECu;
    SET_GPR_U32(ctx, 31, 0x18BBF4u);
    ctx->pc = 0x18BBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BBECu;
    // 0x18bbf0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1868C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1868C8u, 0x18BBECu, 0x18BBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BBF4u;
label_18bbf4:
    // 0x18bbf4: 0x2828018  mult        $s0, $s4, $v0
    ctx->pc = 0x18bbf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x18bbf8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18bbf8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18bbfc: 0x240f03e8  addiu       $t7, $zero, 0x3E8
    ctx->pc = 0x18bbfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18bc00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18bc00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc04: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18BC04u;
    {
        const bool branch_taken_0x18bc04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bc04) {
            ctx->pc = 0x18BC08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BC04u;
            // 0x18bc08: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BC0Cu;
            goto label_18bc0c;
        }
    }
    ctx->pc = 0x18BC0Cu;
label_18bc0c:
    // 0x18bc0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18bc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18bc10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18bc10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc14: 0x212001a  div         $zero, $s0, $s2
    ctx->pc = 0x18bc14u;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18bc18: 0x8012  mflo        $s0
    ctx->pc = 0x18bc18u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x18bc1c: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x18bc1cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x18bc20: 0xc061a32  jal         func_1868C8
    ctx->pc = 0x18BC20u;
    SET_GPR_U32(ctx, 31, 0x18BC28u);
    ctx->pc = 0x18BC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BC20u;
    // 0x18bc24: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1868C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1868C8u, 0x18BC20u, 0x18BC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BC28u;
label_18bc28:
    // 0x18bc28: 0x2823018  mult        $a2, $s4, $v0
    ctx->pc = 0x18bc28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_18bc2c:
    // 0x18bc2c: 0x240f03e8  addiu       $t7, $zero, 0x3E8
    ctx->pc = 0x18bc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18bc30: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18BC30u;
    {
        const bool branch_taken_0x18bc30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bc30) {
            ctx->pc = 0x18BC34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BC30u;
            // 0x18bc34: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BC38u;
            goto label_18bc38;
        }
    }
    ctx->pc = 0x18BC38u;
label_18bc38:
    // 0x18bc38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18bc38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x18bc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc40: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x18BC40u;
    {
        const bool branch_taken_0x18bc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BC40u;
        // 0x18bc44: 0xd2001a  div         $zero, $a2, $s2 (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bc40) {
            ctx->pc = 0x18BAECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18baec;
        }
    }
    ctx->pc = 0x18BC48u;
label_18bc48:
    // 0x18bc48: 0x15e0ffad  bnez        $t7, . + 4 + (-0x53 << 2)
    ctx->pc = 0x18BC48u;
    {
        const bool branch_taken_0x18bc48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BC48u;
        // 0x18bc4c: 0x97af0006  lhu         $t7, 0x6($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bc48) {
            ctx->pc = 0x18BB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18bb00;
        }
    }
    ctx->pc = 0x18BC50u;
    // 0x18bc50: 0x2671ffc0  addiu       $s1, $s3, -0x40
    ctx->pc = 0x18bc50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967232));
    // 0x18bc54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18bc54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc58: 0x118c00  sll         $s1, $s1, 16
    ctx->pc = 0x18bc58u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x18bc5c: 0x241203e8  addiu       $s2, $zero, 0x3E8
    ctx->pc = 0x18bc5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18bc60: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x18bc60u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x18bc64: 0xc06182e  jal         func_1860B8
    ctx->pc = 0x18BC64u;
    SET_GPR_U32(ctx, 31, 0x18BC6Cu);
    ctx->pc = 0x18BC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BC64u;
    // 0x18bc68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860B8u, 0x18BC64u, 0x18BC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BC6Cu;
label_18bc6c:
    // 0x18bc6c: 0x2828018  mult        $s0, $s4, $v0
    ctx->pc = 0x18bc6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x18bc70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18bc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18bc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18bc78: 0x2671003f  addiu       $s1, $s3, 0x3F
    ctx->pc = 0x18bc78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 63));
    // 0x18bc7c: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18BC7Cu;
    {
        const bool branch_taken_0x18bc7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bc7c) {
            ctx->pc = 0x18BC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BC7Cu;
            // 0x18bc80: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BC84u;
            goto label_18bc84;
        }
    }
    ctx->pc = 0x18BC84u;
label_18bc84:
    // 0x18bc84: 0x118c00  sll         $s1, $s1, 16
    ctx->pc = 0x18bc84u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x18bc88: 0x212001a  div         $zero, $s0, $s2
    ctx->pc = 0x18bc88u;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18bc8c: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x18bc8cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x18bc90: 0xc06182e  jal         func_1860B8
    ctx->pc = 0x18BC90u;
    SET_GPR_U32(ctx, 31, 0x18BC98u);
    ctx->pc = 0x18BC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BC90u;
    // 0x18bc94: 0x8012  mflo        $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ctx->lo);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860B8u, 0x18BC90u, 0x18BC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BC98u;
label_18bc98:
    // 0x18bc98: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x18bc98u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x18bc9c: 0x2823018  mult        $a2, $s4, $v0
    ctx->pc = 0x18bc9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x18bca0: 0x240f03e8  addiu       $t7, $zero, 0x3E8
    ctx->pc = 0x18bca0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18bca4: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x18bca4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x18bca8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x18bca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bcac: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18BCACu;
    {
        const bool branch_taken_0x18bcac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bcac) {
            ctx->pc = 0x18BCB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BCACu;
            // 0x18bcb0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BCB4u;
            goto label_18bcb4;
        }
    }
    ctx->pc = 0x18BCB4u;
label_18bcb4:
    // 0x18bcb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18bcb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bcb8: 0xd2001a  div         $zero, $a2, $s2
    ctx->pc = 0x18bcb8u;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18bcbc: 0x3012  mflo        $a2
    ctx->pc = 0x18bcbcu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x18bcc0: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x18bcc0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x18bcc4: 0xc062114  jal         func_188450
    ctx->pc = 0x18BCC4u;
    SET_GPR_U32(ctx, 31, 0x18BCCCu);
    ctx->pc = 0x18BCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BCC4u;
    // 0x18bcc8: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188450u, 0x18BCC4u, 0x18BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BCCCu;
label_18bccc:
    // 0x18bccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18bcccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bcd0: 0xc06182e  jal         func_1860B8
    ctx->pc = 0x18BCD0u;
    SET_GPR_U32(ctx, 31, 0x18BCD8u);
    ctx->pc = 0x18BCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BCD0u;
    // 0x18bcd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860B8u, 0x18BCD0u, 0x18BCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BCD8u;
label_18bcd8:
    // 0x18bcd8: 0x2828018  mult        $s0, $s4, $v0
    ctx->pc = 0x18bcd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x18bcdc: 0x240f03e8  addiu       $t7, $zero, 0x3E8
    ctx->pc = 0x18bcdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18bce0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18BCE0u;
    {
        const bool branch_taken_0x18bce0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bce0) {
            ctx->pc = 0x18BCE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BCE0u;
            // 0x18bce4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BCE8u;
            goto label_18bce8;
        }
    }
    ctx->pc = 0x18BCE8u;
label_18bce8:
    // 0x18bce8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18bce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bcec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18bcecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18bcf0: 0x212001a  div         $zero, $s0, $s2
    ctx->pc = 0x18bcf0u;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18bcf4: 0x8012  mflo        $s0
    ctx->pc = 0x18bcf4u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x18bcf8: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x18bcf8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x18bcfc: 0xc06182e  jal         func_1860B8
    ctx->pc = 0x18BCFCu;
    SET_GPR_U32(ctx, 31, 0x18BD04u);
    ctx->pc = 0x18BD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BCFCu;
    // 0x18bd00: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860B8u, 0x18BCFCu, 0x18BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BD04u;
label_18bd04:
    // 0x18bd04: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x18BD04u;
    {
        const bool branch_taken_0x18bd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BD04u;
        // 0x18bd08: 0x2823018  mult        $a2, $s4, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bd04) {
            ctx->pc = 0x18BC2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18bc2c;
        }
    }
    ctx->pc = 0x18BD0Cu;
    // 0x18bd0c: 0x0  nop
    ctx->pc = 0x18bd0cu;
    // NOP
    // 0x18bd10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18bd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18bd14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18bd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18bd18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18bd18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bd1c: 0x8062a6c  j           func_18A9B0
    ctx->pc = 0x18BD1Cu;
    ctx->pc = 0x18BD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BD1Cu;
    // 0x18bd20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A9B0u, 0x18BD1Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18BD24u;
    // 0x18bd24: 0x0  nop
    ctx->pc = 0x18bd24u;
    // NOP
    ctx->pc = 0x18bd28u;
}
