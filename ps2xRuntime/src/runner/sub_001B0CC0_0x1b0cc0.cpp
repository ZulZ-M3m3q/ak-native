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

// Function: sub_001B0CC0
// Address: 0x1b0cc0 - 0x1b0de8
void sub_001B0CC0_0x1b0cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0CC0_0x1b0cc0");
#endif

    switch (ctx->pc) {
        case 0x1b0cecu: goto label_1b0cec;
        case 0x1b0d50u: goto label_1b0d50;
        case 0x1b0d60u: goto label_1b0d60;
        default: break;
    }

    ctx->pc = 0x1b0cc0u;

    // 0x1b0cc0: 0xdc8a0028  ld          $t2, 0x28($a0)
    ctx->pc = 0x1b0cc0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1b0cc4: 0xa7a78  dsll        $t7, $t2, 9
    ctx->pc = 0x1b0cc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) << 9);
    // 0x1b0cc8: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1b0cc8u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1b0ccc: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x1b0cccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x1b0cd0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1b0cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1b0cd4: 0xf7042  srl         $t6, $t7, 1
    ctx->pc = 0x1b0cd4u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x1b0cd8: 0x31ed0001  andi        $t5, $t7, 0x1
    ctx->pc = 0x1b0cd8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1b0cdc: 0x5e0001c  bltz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B0CDCu;
    {
        const bool branch_taken_0x1b0cdc = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1B0CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0CDCu;
        // 0x1b0ce0: 0x1ae6825  or          $t5, $t5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0cdc) {
            ctx->pc = 0x1B0D50u;
            goto label_1b0d50;
        }
    }
    ctx->pc = 0x1B0CE4u;
    // 0x1b0ce4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1b0ce4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0ce8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b0ce8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1b0cec:
    // 0x1b0cec: 0x46006864  .word       0x46006864                   # cvt.w.s     $f1, $f13 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b0cecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[13]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1b0cf0: 0xdc8d0050  ld          $t5, 0x50($a0)
    ctx->pc = 0x1b0cf0u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1b0cf4: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x1b0cf4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1b0cf8: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x1b0cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x1b0cfc: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1b0cfcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1b0d00: 0x3c0bff80  lui         $t3, 0xFF80
    ctx->pc = 0x1b0d00u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65408 << 16));
    // 0x1b0d04: 0x14f7824  and         $t7, $t2, $t7
    ctx->pc = 0x1b0d04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 15));
    // 0x1b0d08: 0x356b0fff  ori         $t3, $t3, 0xFFF
    ctx->pc = 0x1b0d08u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)4095);
    // 0x1b0d0c: 0x440e0800  mfc1        $t6, $f1
    ctx->pc = 0x1b0d0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1b0d10: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b0d10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1b0d14: 0x25ce0023  addiu       $t6, $t6, 0x23
    ctx->pc = 0x1b0d14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 35));
    // 0x1b0d18: 0x31ce07ff  andi        $t6, $t6, 0x7FF
    ctx->pc = 0x1b0d18u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2047);
    // 0x1b0d1c: 0xe7338  dsll        $t6, $t6, 12
    ctx->pc = 0x1b0d1cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 12);
    // 0x1b0d20: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x1b0d20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1b0d24: 0x258c00e8  addiu       $t4, $t4, 0xE8
    ctx->pc = 0x1b0d24u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 232));
    // 0x1b0d28: 0x318c0fff  andi        $t4, $t4, 0xFFF
    ctx->pc = 0x1b0d28u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)4095);
    // 0x1b0d2c: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1b0d2cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1b0d30: 0x1ec7825  or          $t7, $t7, $t4
    ctx->pc = 0x1b0d30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
    // 0x1b0d34: 0x1ab6824  and         $t5, $t5, $t3
    ctx->pc = 0x1b0d34u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 11));
    // 0x1b0d38: 0x1eb7824  and         $t7, $t7, $t3
    ctx->pc = 0x1b0d38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 11));
    // 0x1b0d3c: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1b0d3cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1b0d40: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b0d40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b0d44: 0xfc8d0050  sd          $t5, 0x50($a0)
    ctx->pc = 0x1b0d44u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 80), GPR_U64(ctx, 13));
    // 0x1b0d48: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0D48u;
        // 0x1b0d4c: 0xfc8f0028  sd          $t7, 0x28($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0D50u;
label_1b0d50:
    // 0x1b0d50: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1b0d50u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0d54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b0d54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b0d58: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1B0D58u;
    {
        const bool branch_taken_0x1b0d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0D58u;
        // 0x1b0d5c: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0d58) {
            ctx->pc = 0x1B0CECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0cec;
        }
    }
    ctx->pc = 0x1B0D60u;
label_1b0d60:
    // 0x1b0d60: 0x240f0066  addiu       $t7, $zero, 0x66
    ctx->pc = 0x1b0d60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1b0d64: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1b0d64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b0d68: 0xfcaf0000  sd          $t7, 0x0($a1)
    ctx->pc = 0x1b0d68u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 15));
    // 0x1b0d6c: 0xfcae0008  sd          $t6, 0x8($a1)
    ctx->pc = 0x1b0d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 14));
    // 0x1b0d70: 0x94cf000a  lhu         $t7, 0xA($a2)
    ctx->pc = 0x1b0d70u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x1b0d74: 0x94cd0028  lhu         $t5, 0x28($a2)
    ctx->pc = 0x1b0d74u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x1b0d78: 0x25ef003f  addiu       $t7, $t7, 0x3F
    ctx->pc = 0x1b0d78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 63));
    // 0x1b0d7c: 0x94ce0008  lhu         $t6, 0x8($a2)
    ctx->pc = 0x1b0d7cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1b0d80: 0xf7982  srl         $t7, $t7, 6
    ctx->pc = 0x1b0d80u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
    // 0x1b0d84: 0xd697a  dsrl        $t5, $t5, 5
    ctx->pc = 0x1b0d84u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> 5);
    // 0x1b0d88: 0x31ef003f  andi        $t7, $t7, 0x3F
    ctx->pc = 0x1b0d88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)63);
    // 0x1b0d8c: 0x31ce000f  andi        $t6, $t6, 0xF
    ctx->pc = 0x1b0d8cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
    // 0x1b0d90: 0xf7a78  dsll        $t7, $t7, 9
    ctx->pc = 0x1b0d90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 9);
    // 0x1b0d94: 0xe73f8  dsll        $t6, $t6, 15
    ctx->pc = 0x1b0d94u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 15);
    // 0x1b0d98: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1b0d98u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1b0d9c: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1b0d9cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1b0da0: 0xfcad0010  sd          $t5, 0x10($a1)
    ctx->pc = 0x1b0da0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 13));
    // 0x1b0da4: 0x94cf000c  lhu         $t7, 0xC($a2)
    ctx->pc = 0x1b0da4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1b0da8: 0x3c0d0080  lui         $t5, 0x80
    ctx->pc = 0x1b0da8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)128 << 16));
    // 0x1b0dac: 0x94ce000a  lhu         $t6, 0xA($a2)
    ctx->pc = 0x1b0dacu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x1b0db0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b0db0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1b0db4: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x1b0db4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x1b0db8: 0xfca00020  sd          $zero, 0x20($a1)
    ctx->pc = 0x1b0db8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 0));
    // 0x1b0dbc: 0xf7b3c  dsll32      $t7, $t7, 12
    ctx->pc = 0x1b0dbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 12));
    // 0x1b0dc0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1b0dc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1b0dc4: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1b0dc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1b0dc8: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1b0dc8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1b0dcc: 0x3c0d0002  lui         $t5, 0x2
    ctx->pc = 0x1b0dccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)2 << 16));
    // 0x1b0dd0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b0dd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b0dd4: 0x35ad30e8  ori         $t5, $t5, 0x30E8
    ctx->pc = 0x1b0dd4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)12520);
    // 0x1b0dd8: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1b0dd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1b0ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0DDCu;
        // 0x1b0de0: 0xfcaf0018  sd          $t7, 0x18($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0DE4u;
    // 0x1b0de4: 0x0  nop
    ctx->pc = 0x1b0de4u;
    // NOP
    ctx->pc = 0x1b0de8u;
}
