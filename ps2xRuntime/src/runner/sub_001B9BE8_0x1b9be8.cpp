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

// Function: sub_001B9BE8
// Address: 0x1b9be8 - 0x1b9cb8
void sub_001B9BE8_0x1b9be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9BE8_0x1b9be8");
#endif

    switch (ctx->pc) {
        case 0x1b9becu: goto label_1b9bec;
        case 0x1b9c10u: goto label_1b9c10;
        case 0x1b9c58u: goto label_1b9c58;
        case 0x1b9cb0u: goto label_1b9cb0;
        default: break;
    }

    ctx->pc = 0x1b9be8u;

    // 0x1b9be8: 0x240f001f  addiu       $t7, $zero, 0x1F
    ctx->pc = 0x1b9be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1b9bec:
    // 0x1b9bec: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1b9becu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1b9bf0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b9bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1b9bf4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1b9bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1b9bf8: 0x0  nop
    ctx->pc = 0x1b9bf8u;
    // NOP
    // 0x1b9bfc: 0x0  nop
    ctx->pc = 0x1b9bfcu;
    // NOP
    // 0x1b9c00: 0x5e1fffa  bgez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B9C00u;
    {
        const bool branch_taken_0x1b9c00 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x1B9C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9C00u;
        // 0x1b9c04: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9c00) {
            ctx->pc = 0x1B9BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9bec;
        }
    }
    ctx->pc = 0x1B9C08u;
    // 0x1b9c08: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9C10u;
label_1b9c10:
    // 0x1b9c10: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b9c10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b9c14: 0x578c0  sll         $t7, $a1, 3
    ctx->pc = 0x1b9c14u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1b9c18: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x1b9c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1b9c1c: 0x2ca50020  sltiu       $a1, $a1, 0x20
    ctx->pc = 0x1b9c1cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1b9c20: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x1b9c20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1b9c24: 0x46006824  .word       0x46006824                   # cvt.w.s     $f0, $f13 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b9c24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[13]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b9c28: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B9C28u;
    {
        const bool branch_taken_0x1b9c28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9C28u;
        // 0x1b9c2c: 0x440e0000  mfc1        $t6, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9c28) {
            ctx->pc = 0x1B9C50u;
            goto label_1b9c50;
        }
    }
    ctx->pc = 0x1B9C30u;
    // 0x1b9c30: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1b9c30u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b9c34: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x1b9c34u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b9c38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b9c38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b9c3c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1b9c3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b9c40: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x1b9c40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x1b9c44: 0x46016841  sub.s       $f1, $f13, $f1
    ctx->pc = 0x1b9c44u;
    ctx->f[1] = FPU_SUB_S(ctx->f[13], ctx->f[1]);
    // 0x1b9c48: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1b9c48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1b9c4c: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x1b9c4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
label_1b9c50:
    // 0x1b9c50: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9C58u;
label_1b9c58:
    // 0x1b9c58: 0x9cce0000  lwu         $t6, 0x0($a2)
    ctx->pc = 0x1b9c58u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b9c5c: 0x3c0f6c01  lui         $t7, 0x6C01
    ctx->pc = 0x1b9c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27649 << 16));
    // 0x1b9c60: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1b9c60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1b9c64: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1b9c64u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1b9c68: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1b9c68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1b9c6c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1b9c6cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1b9c70: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1b9c70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1b9c74: 0x71cf7b89  pcpyld      $t7, $t6, $t7
    ctx->pc = 0x1b9c74u;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 15)));
    // 0x1b9c78: 0x7caf0000  sq          $t7, 0x0($a1)
    ctx->pc = 0x1b9c78u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 15));
    // 0x1b9c7c: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x1b9c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x1b9c80: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1b9c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1b9c84: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x1b9c84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x1b9c88: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x1b9c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b9c8c: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x1b9c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b9c90: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x1b9c90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x1b9c94: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x1b9c94u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1b9c98: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1b9c98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b9c9c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1b9c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1b9ca0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1b9ca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9ca4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1b9ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1b9ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9CA8u;
        // 0x1b9cac: 0xaccf0000  sw          $t7, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9CB0u;
label_1b9cb0:
    // 0x1b9cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9CB0u;
        // 0x1b9cb4: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9CB8u;
}
