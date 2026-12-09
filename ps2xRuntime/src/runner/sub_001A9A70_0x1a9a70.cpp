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

// Function: sub_001A9A70
// Address: 0x1a9a70 - 0x1a9be0
void sub_001A9A70_0x1a9a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9A70_0x1a9a70");
#endif

    switch (ctx->pc) {
        case 0x1a9a84u: goto label_1a9a84;
        case 0x1a9bb8u: goto label_1a9bb8;
        default: break;
    }

    ctx->pc = 0x1a9a70u;

    // 0x1a9a70: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1a9a70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9a74: 0x1a5782a  slt         $t7, $t5, $a1
    ctx->pc = 0x1a9a74u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1a9a78: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1A9A78u;
    {
        const bool branch_taken_0x1a9a78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9A78u;
        // 0x1a9a7c: 0x248e0014  addiu       $t6, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9a78) {
            ctx->pc = 0x1A9AA8u;
            goto label_1a9aa8;
        }
    }
    ctx->pc = 0x1A9A80u;
    // 0x1a9a80: 0x95cf0000  lhu         $t7, 0x0($t6)
    ctx->pc = 0x1a9a80u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
label_1a9a84:
    // 0x1a9a84: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a9a84u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a9a88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a9a88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a9a8c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x1a9a8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a9a90: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9A90u;
    {
        const bool branch_taken_0x1a9a90 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9A90u;
        // 0x1a9a94: 0x25ce000c  addiu       $t6, $t6, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9a90) {
            ctx->pc = 0x1A9AA8u;
            goto label_1a9aa8;
        }
    }
    ctx->pc = 0x1A9A98u;
    // 0x1a9a98: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1a9a98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1a9a9c: 0x1a5782a  slt         $t7, $t5, $a1
    ctx->pc = 0x1a9a9cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1a9aa0: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A9AA0u;
    {
        const bool branch_taken_0x1a9aa0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9aa0) {
            ctx->pc = 0x1A9AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9AA0u;
            // 0x1a9aa4: 0x95cf0000  lhu         $t7, 0x0($t6) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9a84;
        }
    }
    ctx->pc = 0x1A9AA8u;
label_1a9aa8:
    // 0x1a9aa8: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x1a9aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1a9aac: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1a9aacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a9ab0: 0x11cf0048  beq         $t6, $t7, . + 4 + (0x48 << 2)
    ctx->pc = 0x1A9AB0u;
    {
        const bool branch_taken_0x1a9ab0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1A9AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9AB0u;
        // 0x1a9ab4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9ab0) {
            ctx->pc = 0x1A9BD4u;
            goto label_1a9bd4;
        }
    }
    ctx->pc = 0x1A9AB8u;
    // 0x1a9ab8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a9ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a9abc: 0x25efb9e4  addiu       $t7, $t7, -0x461C
    ctx->pc = 0x1a9abcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949348));
    // 0x1a9ac0: 0xc5e50000  lwc1        $f5, 0x0($t7)
    ctx->pc = 0x1a9ac0u;
    { uint32_t bits = FAST_READ32(0x37B9E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1a9ac4: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1a9ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a9ac8: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x1a9ac8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1a9acc: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1a9accu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1a9ad0: 0x95ed0008  lhu         $t5, 0x8($t7)
    ctx->pc = 0x1a9ad0u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1a9ad4: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x1a9ad4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1a9ad8: 0x958e0008  lhu         $t6, 0x8($t4)
    ctx->pc = 0x1a9ad8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1a9adc: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1a9adcu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a9ae0: 0x1cd7023  subu        $t6, $t6, $t5
    ctx->pc = 0x1a9ae0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1a9ae4: 0xc5ea0000  lwc1        $f10, 0x0($t7)
    ctx->pc = 0x1a9ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x1a9ae8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a9ae8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a9aec: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1a9aecu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a9af0: 0xc5e7000c  lwc1        $f7, 0xC($t7)
    ctx->pc = 0x1a9af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1a9af4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a9af4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a9af8: 0x46016041  sub.s       $f1, $f12, $f1
    ctx->pc = 0x1a9af8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x1a9afc: 0xc5e80004  lwc1        $f8, 0x4($t7)
    ctx->pc = 0x1a9afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1a9b00: 0xc5890004  lwc1        $f9, 0x4($t4)
    ctx->pc = 0x1a9b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x1a9b04: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a9b04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a9b08: 0x0  nop
    ctx->pc = 0x1a9b08u;
    // NOP
    // 0x1a9b0c: 0x0  nop
    ctx->pc = 0x1a9b0cu;
    // NOP
    // 0x1a9b10: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1a9b10u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a9b14: 0x25efb9e8  addiu       $t7, $t7, -0x4618
    ctx->pc = 0x1a9b14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949352));
    // 0x1a9b18: 0x460108c0  add.s       $f3, $f1, $f1
    ctx->pc = 0x1a9b18u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x1a9b1c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a9b1cu;
    { uint32_t bits = FAST_READ32(0x37B9E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9b20: 0x46012881  sub.s       $f2, $f5, $f1
    ctx->pc = 0x1a9b20u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
    // 0x1a9b24: 0x46050981  sub.s       $f6, $f1, $f5
    ctx->pc = 0x1a9b24u;
    ctx->f[6] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x1a9b28: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a9b28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a9b2c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1a9b2cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1a9b30: 0x25efb9ec  addiu       $t7, $t7, -0x4614
    ctx->pc = 0x1a9b30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949356));
    // 0x1a9b34: 0x46010902  mul.s       $f4, $f1, $f1
    ctx->pc = 0x1a9b34u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x1a9b38: 0x46021082  mul.s       $f2, $f2, $f2
    ctx->pc = 0x1a9b38u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x1a9b3c: 0x460518c0  add.s       $f3, $f3, $f5
    ctx->pc = 0x1a9b3cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x1a9b40: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a9b40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a9b44: 0x46062102  mul.s       $f4, $f4, $f6
    ctx->pc = 0x1a9b44u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[6]);
    // 0x1a9b48: 0x46011142  mul.s       $f5, $f2, $f1
    ctx->pc = 0x1a9b48u;
    ctx->f[5] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1a9b4c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a9b4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a9b50: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1a9b50u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1a9b54: 0x460a101a  mula.s      $f2, $f10
    ctx->pc = 0x1a9b54u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[10]));
    // 0x1a9b58: 0x4607001e  madda.s     $f0, $f7
    ctx->pc = 0x1a9b58u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[7])));
    // 0x1a9b5c: 0x4608281e  madda.s     $f5, $f8
    ctx->pc = 0x1a9b5cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x1a9b60: 0x4609211c  madd.s      $f4, $f4, $f9
    ctx->pc = 0x1a9b60u;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[9]));
    // 0x1a9b64: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1a9b64u;
    { uint32_t bits = FAST_READ32(0x37B9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a9b68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a9b68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a9b6c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a9b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a9b70: 0x46022082  mul.s       $f2, $f4, $f2
    ctx->pc = 0x1a9b70u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x1a9b74: 0x25efb9f0  addiu       $t7, $t7, -0x4610
    ctx->pc = 0x1a9b74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949360));
    // 0x1a9b78: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a9b78u;
    { uint32_t bits = FAST_READ32(0x37B9F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9b7c: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x1a9b7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a9b80: 0x0  nop
    ctx->pc = 0x1a9b80u;
    // NOP
    // 0x1a9b84: 0x0  nop
    ctx->pc = 0x1a9b84u;
    // NOP
    // 0x1a9b88: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1a9b88u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1a9b8c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x1A9B8Cu;
    {
        const bool branch_taken_0x1a9b8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A9B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9B8Cu;
        // 0x1a9b90: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9b8c) {
            ctx->pc = 0x1A9BB8u;
            goto label_1a9bb8;
        }
    }
    ctx->pc = 0x1A9B94u;
    // 0x1a9b94: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a9b94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a9b98: 0x25efb9f4  addiu       $t7, $t7, -0x460C
    ctx->pc = 0x1a9b98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949364));
    // 0x1a9b9c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a9b9cu;
    { uint32_t bits = FAST_READ32(0x37B9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9ba0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1a9ba0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1a9ba4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a9ba4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1a9ba8: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1a9ba8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a9bac: 0xf1400  sll         $v0, $t7, 16
    ctx->pc = 0x1a9bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1a9bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9BB0u;
        // 0x1a9bb4: 0x21403  sra         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9BB8u;
label_1a9bb8:
    // 0x1a9bb8: 0x25efb9f8  addiu       $t7, $t7, -0x4608
    ctx->pc = 0x1a9bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949368));
    // 0x1a9bbc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a9bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9bc0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1a9bc0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1a9bc4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a9bc4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1a9bc8: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1a9bc8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a9bcc: 0xf1400  sll         $v0, $t7, 16
    ctx->pc = 0x1a9bccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1a9bd0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x1a9bd0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_1a9bd4:
    // 0x1a9bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9BDCu;
    // 0x1a9bdc: 0x0  nop
    ctx->pc = 0x1a9bdcu;
    // NOP
    ctx->pc = 0x1a9be0u;
}
