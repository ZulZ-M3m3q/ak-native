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

// Function: sub_001B0DE8
// Address: 0x1b0de8 - 0x1b0f18
void sub_001B0DE8_0x1b0de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0DE8_0x1b0de8");
#endif

    switch (ctx->pc) {
        case 0x1b0e14u: goto label_1b0e14;
        case 0x1b0e78u: goto label_1b0e78;
        case 0x1b0e88u: goto label_1b0e88;
        default: break;
    }

    ctx->pc = 0x1b0de8u;

    // 0x1b0de8: 0xdc8a0028  ld          $t2, 0x28($a0)
    ctx->pc = 0x1b0de8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1b0dec: 0xa7a78  dsll        $t7, $t2, 9
    ctx->pc = 0x1b0decu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) << 9);
    // 0x1b0df0: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1b0df0u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1b0df4: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x1b0df4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x1b0df8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1b0df8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1b0dfc: 0xf7042  srl         $t6, $t7, 1
    ctx->pc = 0x1b0dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x1b0e00: 0x31ed0001  andi        $t5, $t7, 0x1
    ctx->pc = 0x1b0e00u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1b0e04: 0x5e0001c  bltz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B0E04u;
    {
        const bool branch_taken_0x1b0e04 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1B0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0E04u;
        // 0x1b0e08: 0x1ae6825  or          $t5, $t5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0e04) {
            ctx->pc = 0x1B0E78u;
            goto label_1b0e78;
        }
    }
    ctx->pc = 0x1B0E0Cu;
    // 0x1b0e0c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1b0e0cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0e10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b0e10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1b0e14:
    // 0x1b0e14: 0x46006864  .word       0x46006864                   # cvt.w.s     $f1, $f13 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b0e14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[13]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1b0e18: 0xdc8d0050  ld          $t5, 0x50($a0)
    ctx->pc = 0x1b0e18u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1b0e1c: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x1b0e1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1b0e20: 0x240ff000  addiu       $t7, $zero, -0x1000
    ctx->pc = 0x1b0e20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x1b0e24: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1b0e24u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1b0e28: 0x3c0bff80  lui         $t3, 0xFF80
    ctx->pc = 0x1b0e28u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65408 << 16));
    // 0x1b0e2c: 0x14f7824  and         $t7, $t2, $t7
    ctx->pc = 0x1b0e2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & GPR_U64(ctx, 15));
    // 0x1b0e30: 0x356b0fff  ori         $t3, $t3, 0xFFF
    ctx->pc = 0x1b0e30u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)4095);
    // 0x1b0e34: 0x440e0800  mfc1        $t6, $f1
    ctx->pc = 0x1b0e34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1b0e38: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b0e38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1b0e3c: 0x25ce0022  addiu       $t6, $t6, 0x22
    ctx->pc = 0x1b0e3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 34));
    // 0x1b0e40: 0x31ce07ff  andi        $t6, $t6, 0x7FF
    ctx->pc = 0x1b0e40u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2047);
    // 0x1b0e44: 0xe7338  dsll        $t6, $t6, 12
    ctx->pc = 0x1b0e44u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 12);
    // 0x1b0e48: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x1b0e48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1b0e4c: 0x258c0244  addiu       $t4, $t4, 0x244
    ctx->pc = 0x1b0e4cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 580));
    // 0x1b0e50: 0x318c0fff  andi        $t4, $t4, 0xFFF
    ctx->pc = 0x1b0e50u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)4095);
    // 0x1b0e54: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1b0e54u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1b0e58: 0x1ec7825  or          $t7, $t7, $t4
    ctx->pc = 0x1b0e58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
    // 0x1b0e5c: 0x1ab6824  and         $t5, $t5, $t3
    ctx->pc = 0x1b0e5cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 11));
    // 0x1b0e60: 0x1eb7824  and         $t7, $t7, $t3
    ctx->pc = 0x1b0e60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 11));
    // 0x1b0e64: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1b0e64u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1b0e68: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b0e68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b0e6c: 0xfc8d0050  sd          $t5, 0x50($a0)
    ctx->pc = 0x1b0e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 80), GPR_U64(ctx, 13));
    // 0x1b0e70: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0E70u;
        // 0x1b0e74: 0xfc8f0028  sd          $t7, 0x28($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0E78u;
label_1b0e78:
    // 0x1b0e78: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1b0e78u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0e7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b0e7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b0e80: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1B0E80u;
    {
        const bool branch_taken_0x1b0e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0E80u;
        // 0x1b0e84: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0e80) {
            ctx->pc = 0x1B0E14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0e14;
        }
    }
    ctx->pc = 0x1B0E88u;
label_1b0e88:
    // 0x1b0e88: 0x240f0066  addiu       $t7, $zero, 0x66
    ctx->pc = 0x1b0e88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1b0e8c: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1b0e8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b0e90: 0xfcaf0000  sd          $t7, 0x0($a1)
    ctx->pc = 0x1b0e90u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 15));
    // 0x1b0e94: 0xfcae0008  sd          $t6, 0x8($a1)
    ctx->pc = 0x1b0e94u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 14));
    // 0x1b0e98: 0x94cf000a  lhu         $t7, 0xA($a2)
    ctx->pc = 0x1b0e98u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x1b0e9c: 0x94cd0028  lhu         $t5, 0x28($a2)
    ctx->pc = 0x1b0e9cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x1b0ea0: 0x25ef003f  addiu       $t7, $t7, 0x3F
    ctx->pc = 0x1b0ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 63));
    // 0x1b0ea4: 0x94ce0008  lhu         $t6, 0x8($a2)
    ctx->pc = 0x1b0ea4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1b0ea8: 0xf7982  srl         $t7, $t7, 6
    ctx->pc = 0x1b0ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
    // 0x1b0eac: 0xd697a  dsrl        $t5, $t5, 5
    ctx->pc = 0x1b0eacu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> 5);
    // 0x1b0eb0: 0x31ef003f  andi        $t7, $t7, 0x3F
    ctx->pc = 0x1b0eb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)63);
    // 0x1b0eb4: 0x31ce000f  andi        $t6, $t6, 0xF
    ctx->pc = 0x1b0eb4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
    // 0x1b0eb8: 0xf7a78  dsll        $t7, $t7, 9
    ctx->pc = 0x1b0eb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 9);
    // 0x1b0ebc: 0xe73f8  dsll        $t6, $t6, 15
    ctx->pc = 0x1b0ebcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 15);
    // 0x1b0ec0: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1b0ec0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1b0ec4: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1b0ec4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1b0ec8: 0xfcad0010  sd          $t5, 0x10($a1)
    ctx->pc = 0x1b0ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 13));
    // 0x1b0ecc: 0x94cf000c  lhu         $t7, 0xC($a2)
    ctx->pc = 0x1b0eccu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1b0ed0: 0x3c0d0080  lui         $t5, 0x80
    ctx->pc = 0x1b0ed0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)128 << 16));
    // 0x1b0ed4: 0x94ce000a  lhu         $t6, 0xA($a2)
    ctx->pc = 0x1b0ed4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x1b0ed8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b0ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1b0edc: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x1b0edcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x1b0ee0: 0xfca00020  sd          $zero, 0x20($a1)
    ctx->pc = 0x1b0ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 0));
    // 0x1b0ee4: 0xf7b3c  dsll32      $t7, $t7, 12
    ctx->pc = 0x1b0ee4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 12));
    // 0x1b0ee8: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1b0ee8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1b0eec: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1b0eecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1b0ef0: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1b0ef0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1b0ef4: 0x3c0d0002  lui         $t5, 0x2
    ctx->pc = 0x1b0ef4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)2 << 16));
    // 0x1b0ef8: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b0ef8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b0efc: 0x35ad2244  ori         $t5, $t5, 0x2244
    ctx->pc = 0x1b0efcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)8772);
    // 0x1b0f00: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1b0f00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1b0f04: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0F04u;
        // 0x1b0f08: 0xfcaf0018  sd          $t7, 0x18($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0F0Cu;
    // 0x1b0f0c: 0x0  nop
    ctx->pc = 0x1b0f0cu;
    // NOP
    // 0x1b0f10: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0F18u;
}
