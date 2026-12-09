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

// Function: sub_001A9978
// Address: 0x1a9978 - 0x1a9a70
void sub_001A9978_0x1a9978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9978_0x1a9978");
#endif

    switch (ctx->pc) {
        case 0x1a998cu: goto label_1a998c;
        default: break;
    }

    ctx->pc = 0x1a9978u;

    // 0x1a9978: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1a9978u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a997c: 0x1a5782a  slt         $t7, $t5, $a1
    ctx->pc = 0x1a997cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1a9980: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1A9980u;
    {
        const bool branch_taken_0x1a9980 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9980u;
        // 0x1a9984: 0x248e0014  addiu       $t6, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9980) {
            ctx->pc = 0x1A99B0u;
            goto label_1a99b0;
        }
    }
    ctx->pc = 0x1A9988u;
    // 0x1a9988: 0x95cf0000  lhu         $t7, 0x0($t6)
    ctx->pc = 0x1a9988u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
label_1a998c:
    // 0x1a998c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1a998cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a9990: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a9990u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a9994: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x1a9994u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a9998: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9998u;
    {
        const bool branch_taken_0x1a9998 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9998u;
        // 0x1a999c: 0x25ce000c  addiu       $t6, $t6, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9998) {
            ctx->pc = 0x1A99B0u;
            goto label_1a99b0;
        }
    }
    ctx->pc = 0x1A99A0u;
    // 0x1a99a0: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1a99a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1a99a4: 0x1a5782a  slt         $t7, $t5, $a1
    ctx->pc = 0x1a99a4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1a99a8: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A99A8u;
    {
        const bool branch_taken_0x1a99a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a99a8) {
            ctx->pc = 0x1A99ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A99A8u;
            // 0x1a99ac: 0x95cf0000  lhu         $t7, 0x0($t6) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A998Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a998c;
        }
    }
    ctx->pc = 0x1A99B0u;
label_1a99b0:
    // 0x1a99b0: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x1a99b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1a99b4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1a99b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a99b8: 0x11cf002a  beq         $t6, $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A99B8u;
    {
        const bool branch_taken_0x1a99b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1A99BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A99B8u;
        // 0x1a99bc: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a99b8) {
            ctx->pc = 0x1A9A64u;
            goto label_1a9a64;
        }
    }
    ctx->pc = 0x1A99C0u;
    // 0x1a99c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a99c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a99c4: 0x25efb9dc  addiu       $t7, $t7, -0x4624
    ctx->pc = 0x1a99c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949340));
    // 0x1a99c8: 0xc5e50000  lwc1        $f5, 0x0($t7)
    ctx->pc = 0x1a99c8u;
    { uint32_t bits = FAST_READ32(0x37B9DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1a99cc: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1a99ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a99d0: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x1a99d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1a99d4: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1a99d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1a99d8: 0x95ed0008  lhu         $t5, 0x8($t7)
    ctx->pc = 0x1a99d8u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1a99dc: 0x25ec000c  addiu       $t4, $t7, 0xC
    ctx->pc = 0x1a99dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1a99e0: 0x958e0008  lhu         $t6, 0x8($t4)
    ctx->pc = 0x1a99e0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1a99e4: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1a99e4u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a99e8: 0x1cd7023  subu        $t6, $t6, $t5
    ctx->pc = 0x1a99e8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1a99ec: 0xc5ea0000  lwc1        $f10, 0x0($t7)
    ctx->pc = 0x1a99ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x1a99f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a99f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a99f4: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1a99f4u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a99f8: 0xc5e7000c  lwc1        $f7, 0xC($t7)
    ctx->pc = 0x1a99f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1a99fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a99fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a9a00: 0x46016041  sub.s       $f1, $f12, $f1
    ctx->pc = 0x1a9a00u;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x1a9a04: 0xc5e80004  lwc1        $f8, 0x4($t7)
    ctx->pc = 0x1a9a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1a9a08: 0xc5890004  lwc1        $f9, 0x4($t4)
    ctx->pc = 0x1a9a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x1a9a0c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a9a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a9a10: 0x0  nop
    ctx->pc = 0x1a9a10u;
    // NOP
    // 0x1a9a14: 0x0  nop
    ctx->pc = 0x1a9a14u;
    // NOP
    // 0x1a9a18: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1a9a18u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a9a1c: 0x25efb9e0  addiu       $t7, $t7, -0x4620
    ctx->pc = 0x1a9a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949344));
    // 0x1a9a20: 0x460108c0  add.s       $f3, $f1, $f1
    ctx->pc = 0x1a9a20u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x1a9a24: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a9a24u;
    { uint32_t bits = FAST_READ32(0x37B9E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9a28: 0x46012881  sub.s       $f2, $f5, $f1
    ctx->pc = 0x1a9a28u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
    // 0x1a9a2c: 0x46050981  sub.s       $f6, $f1, $f5
    ctx->pc = 0x1a9a2cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x1a9a30: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1a9a30u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1a9a34: 0x46010902  mul.s       $f4, $f1, $f1
    ctx->pc = 0x1a9a34u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x1a9a38: 0x46021082  mul.s       $f2, $f2, $f2
    ctx->pc = 0x1a9a38u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x1a9a3c: 0x460518c0  add.s       $f3, $f3, $f5
    ctx->pc = 0x1a9a3cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x1a9a40: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a9a40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a9a44: 0x46062102  mul.s       $f4, $f4, $f6
    ctx->pc = 0x1a9a44u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[6]);
    // 0x1a9a48: 0x46011142  mul.s       $f5, $f2, $f1
    ctx->pc = 0x1a9a48u;
    ctx->f[5] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1a9a4c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a9a4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a9a50: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1a9a50u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1a9a54: 0x460a101a  mula.s      $f2, $f10
    ctx->pc = 0x1a9a54u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[10]));
    // 0x1a9a58: 0x4607001e  madda.s     $f0, $f7
    ctx->pc = 0x1a9a58u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[7])));
    // 0x1a9a5c: 0x4608281e  madda.s     $f5, $f8
    ctx->pc = 0x1a9a5cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[8])));
    // 0x1a9a60: 0x4609201c  madd.s      $f0, $f4, $f9
    ctx->pc = 0x1a9a60u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[9]));
label_1a9a64:
    // 0x1a9a64: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9A6Cu;
    // 0x1a9a6c: 0x0  nop
    ctx->pc = 0x1a9a6cu;
    // NOP
    ctx->pc = 0x1a9a70u;
}
