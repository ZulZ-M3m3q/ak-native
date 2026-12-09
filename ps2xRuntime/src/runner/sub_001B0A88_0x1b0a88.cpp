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

// Function: sub_001B0A88
// Address: 0x1b0a88 - 0x1b0b70
void sub_001B0A88_0x1b0a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0A88_0x1b0a88");
#endif

    switch (ctx->pc) {
        case 0x1b0ad0u: goto label_1b0ad0;
        case 0x1b0ae4u: goto label_1b0ae4;
        case 0x1b0b5cu: goto label_1b0b5c;
        default: break;
    }

    ctx->pc = 0x1b0a88u;

    // 0x1b0a88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b0a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b0a8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b0a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b0a90: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x1b0a90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1b0a94: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b0a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b0a98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b0a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0a9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b0a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b0aa0: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x1b0aa0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x1b0aa4: 0xdc8f0028  ld          $t7, 0x28($a0)
    ctx->pc = 0x1b0aa4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1b0aa8: 0xf7a78  dsll        $t7, $t7, 9
    ctx->pc = 0x1b0aa8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 9);
    // 0x1b0aac: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1b0aacu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1b0ab0: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x1b0ab0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x1b0ab4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1b0ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1b0ab8: 0xf7042  srl         $t6, $t7, 1
    ctx->pc = 0x1b0ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x1b0abc: 0x31ed0001  andi        $t5, $t7, 0x1
    ctx->pc = 0x1b0abcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1b0ac0: 0x5e00026  bltz        $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B0AC0u;
    {
        const bool branch_taken_0x1b0ac0 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1B0AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0AC0u;
        // 0x1b0ac4: 0x1ae6825  or          $t5, $t5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0ac0) {
            ctx->pc = 0x1B0B5Cu;
            goto label_1b0b5c;
        }
    }
    ctx->pc = 0x1B0AC8u;
    // 0x1b0ac8: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1b0ac8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0acc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b0accu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1b0ad0:
    // 0x1b0ad0: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x1b0ad0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1b0ad4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b0ad4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1b0ad8: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1b0ad8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1b0adc: 0xc079864  jal         func_1E6190
    ctx->pc = 0x1B0ADCu;
    SET_GPR_U32(ctx, 31, 0x1B0AE4u);
    ctx->pc = 0x1B0AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0ADCu;
    // 0x1b0ae0: 0x25f10290  addiu       $s1, $t7, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6190u, 0x1B0ADCu, 0x1B0AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0AE4u;
label_1b0ae4:
    // 0x1b0ae4: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b0ae4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b0ae8: 0x844f0000  lh          $t7, 0x0($v0)
    ctx->pc = 0x1b0ae8u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b0aec: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1b0aecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1b0af0: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B0AF0u;
    {
        const bool branch_taken_0x1b0af0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0AF0u;
        // 0x1b0af4: 0x25cd0048  addiu       $t5, $t6, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0af0) {
            ctx->pc = 0x1B0AFCu;
            goto label_1b0afc;
        }
    }
    ctx->pc = 0x1B0AF8u;
    // 0x1b0af8: 0x25cd0024  addiu       $t5, $t6, 0x24
    ctx->pc = 0x1b0af8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 36));
label_1b0afc:
    // 0x1b0afc: 0xde0e0028  ld          $t6, 0x28($s0)
    ctx->pc = 0x1b0afcu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1b0b00: 0x240cf000  addiu       $t4, $zero, -0x1000
    ctx->pc = 0x1b0b00u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x1b0b04: 0xde0f0050  ld          $t7, 0x50($s0)
    ctx->pc = 0x1b0b04u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1b0b08: 0x322b0fff  andi        $t3, $s1, 0xFFF
    ctx->pc = 0x1b0b08u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4095);
    // 0x1b0b0c: 0x1cc7024  and         $t6, $t6, $t4
    ctx->pc = 0x1b0b0cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 12));
    // 0x1b0b10: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b0b10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b0b14: 0x1ec7824  and         $t7, $t7, $t4
    ctx->pc = 0x1b0b14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 12));
    // 0x1b0b18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b0b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0b1c: 0x3c0aff80  lui         $t2, 0xFF80
    ctx->pc = 0x1b0b1cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65408 << 16));
    // 0x1b0b20: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x1b0b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b0b24: 0x354a0fff  ori         $t2, $t2, 0xFFF
    ctx->pc = 0x1b0b24u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)4095);
    // 0x1b0b28: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x1b0b28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x1b0b2c: 0x1cb7025  or          $t6, $t6, $t3
    ctx->pc = 0x1b0b2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
    // 0x1b0b30: 0x31ad07ff  andi        $t5, $t5, 0x7FF
    ctx->pc = 0x1b0b30u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)2047);
    // 0x1b0b34: 0xd6b38  dsll        $t5, $t5, 12
    ctx->pc = 0x1b0b34u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 12);
    // 0x1b0b38: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x1b0b38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x1b0b3c: 0x1ca7024  and         $t6, $t6, $t2
    ctx->pc = 0x1b0b3cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 10));
    // 0x1b0b40: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1b0b40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1b0b44: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1b0b44u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1b0b48: 0xfe0f0050  sd          $t7, 0x50($s0)
    ctx->pc = 0x1b0b48u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 15));
    // 0x1b0b4c: 0xfe0e0028  sd          $t6, 0x28($s0)
    ctx->pc = 0x1b0b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 14));
    // 0x1b0b50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b0b50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0b54: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0B54u;
        // 0x1b0b58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0B5Cu;
label_1b0b5c:
    // 0x1b0b5c: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1b0b5cu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0b60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b0b60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b0b64: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1B0B64u;
    {
        const bool branch_taken_0x1b0b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0B64u;
        // 0x1b0b68: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0b64) {
            ctx->pc = 0x1B0AD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0ad0;
        }
    }
    ctx->pc = 0x1B0B6Cu;
    // 0x1b0b6c: 0x0  nop
    ctx->pc = 0x1b0b6cu;
    // NOP
    ctx->pc = 0x1b0b70u;
}
