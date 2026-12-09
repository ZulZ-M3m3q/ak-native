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

// Function: sub_001867E0
// Address: 0x1867e0 - 0x1868c8
void sub_001867E0_0x1867e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001867E0_0x1867e0");
#endif

    switch (ctx->pc) {
        case 0x186824u: goto label_186824;
        case 0x186850u: goto label_186850;
        default: break;
    }

    ctx->pc = 0x1867e0u;

    // 0x1867e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1867e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1867e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1867e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1867e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1867e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1867ec: 0x25efb68c  addiu       $t7, $t7, -0x4974
    ctx->pc = 0x1867ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948492));
    // 0x1867f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1867f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1867f4: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x1867f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1867f8: 0x48400  sll         $s0, $a0, 16
    ctx->pc = 0x1867f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x1867fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1867fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x186800: 0x58c00  sll         $s1, $a1, 16
    ctx->pc = 0x186800u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x186804: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x186804u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x186808: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x186808u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x18680c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18680cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186810: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x186810u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186814: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x186814u;
    {
        const bool branch_taken_0x186814 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x186818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186814u;
        // 0x186818: 0x118c03  sra         $s1, $s1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186814) {
            ctx->pc = 0x186844u;
            goto label_186844;
        }
    }
    ctx->pc = 0x18681Cu;
    // 0x18681c: 0xc061902  jal         func_186408
    ctx->pc = 0x18681Cu;
    SET_GPR_U32(ctx, 31, 0x186824u);
    ctx->pc = 0x186408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186408u, 0x18681Cu, 0x186824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186824u;
label_186824:
    // 0x186824: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x186824u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x186828: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x186828u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18682c: 0x25efb690  addiu       $t7, $t7, -0x4970
    ctx->pc = 0x18682cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948496));
    // 0x186830: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x186830u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x186834: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x186834u;
    { uint32_t bits = FAST_READ32(0x37B690u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186838: 0x0  nop
    ctx->pc = 0x186838u;
    // NOP
    // 0x18683c: 0x0  nop
    ctx->pc = 0x18683cu;
    // NOP
    // 0x186840: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x186840u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_186844:
    // 0x186844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x186844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186848: 0xc06182e  jal         func_1860B8
    ctx->pc = 0x186848u;
    SET_GPR_U32(ctx, 31, 0x186850u);
    ctx->pc = 0x18684Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186848u;
    // 0x18684c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1860B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1860B8u, 0x186848u, 0x186850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186850u;
label_186850:
    // 0x186850: 0x27bc0  sll         $t7, $v0, 15
    ctx->pc = 0x186850u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x186854: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x186854u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186858: 0x1e27823  subu        $t7, $t7, $v0
    ctx->pc = 0x186858u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x18685c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18685cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186860: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x186860u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186864: 0x240e7fff  addiu       $t6, $zero, 0x7FFF
    ctx->pc = 0x186864u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x186868: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x186868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18686c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18686cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x186870: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x186870u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x186874: 0x25efb694  addiu       $t7, $t7, -0x496C
    ctx->pc = 0x186874u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948500));
    // 0x186878: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x186878u;
    { uint32_t bits = FAST_READ32(0x37B694u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18687c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x18687cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x186880: 0x240f8000  addiu       $t7, $zero, -0x8000
    ctx->pc = 0x186880u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x186884: 0x0  nop
    ctx->pc = 0x186884u;
    // NOP
    // 0x186888: 0x0  nop
    ctx->pc = 0x186888u;
    // NOP
    // 0x18688c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x18688cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x186890: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x186890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x186894: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186894u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x186898: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x186898u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x18689c: 0x1c2702a  slt         $t6, $t6, $v0
    ctx->pc = 0x18689cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1868a0: 0x284d8000  slti        $t5, $v0, -0x8000
    ctx->pc = 0x1868a0u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x1868a4: 0x1ed100b  movn        $v0, $t7, $t5
    ctx->pc = 0x1868a4u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
    // 0x1868a8: 0x39ce0000  xori        $t6, $t6, 0x0
    ctx->pc = 0x1868a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)0);
    // 0x1868ac: 0x240f7fff  addiu       $t7, $zero, 0x7FFF
    ctx->pc = 0x1868acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1868b0: 0x1ee100b  movn        $v0, $t7, $t6
    ctx->pc = 0x1868b0u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
    // 0x1868b4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1868b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1868b8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x1868b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1868bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1868BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1868C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1868BCu;
        // 0x1868c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1868BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1868C4u;
    // 0x1868c4: 0x0  nop
    ctx->pc = 0x1868c4u;
    // NOP
    ctx->pc = 0x1868c8u;
}
