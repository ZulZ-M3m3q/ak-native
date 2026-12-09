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

// Function: sub_001F2EC8
// Address: 0x1f2ec8 - 0x1f2fa0
void sub_001F2EC8_0x1f2ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2EC8_0x1f2ec8");
#endif

    switch (ctx->pc) {
        case 0x1f2f24u: goto label_1f2f24;
        case 0x1f2f28u: goto label_1f2f28;
        case 0x1f2f30u: goto label_1f2f30;
        case 0x1f2f48u: goto label_1f2f48;
        default: break;
    }

    ctx->pc = 0x1f2ec8u;

    // 0x1f2ec8: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1f2ec8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f2ecc: 0x3c0e7fff  lui         $t6, 0x7FFF
    ctx->pc = 0x1f2eccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
    // 0x1f2ed0: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1f2ed0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1f2ed4: 0x1ee5824  and         $t3, $t7, $t6
    ctx->pc = 0x1f2ed4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1f2ed8: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1f2ed8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2edc: 0xb7dc2  srl         $t7, $t3, 23
    ctx->pc = 0x1f2edcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 23));
    // 0x1f2ee0: 0x25edff81  addiu       $t5, $t7, -0x7F
    ctx->pc = 0x1f2ee0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967169));
    // 0x1f2ee4: 0x29ae0017  slti        $t6, $t5, 0x17
    ctx->pc = 0x1f2ee4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1f2ee8: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x1F2EE8u;
    {
        const bool branch_taken_0x1f2ee8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2EE8u;
        // 0x1f2eec: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2ee8) {
            ctx->pc = 0x1F2F28u;
            goto label_1f2f28;
        }
    }
    ctx->pc = 0x1F2EF0u;
    // 0x1f2ef0: 0x5a10015  bgez        $t5, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F2EF0u;
    {
        const bool branch_taken_0x1f2ef0 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x1F2EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2EF0u;
        // 0x1f2ef4: 0x3c0f007f  lui         $t7, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2ef0) {
            ctx->pc = 0x1F2F48u;
            goto label_1f2f48;
        }
    }
    ctx->pc = 0x1F2EF8u;
    // 0x1f2ef8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2efc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f2efcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f2f00: 0x25ef4030  addiu       $t7, $t7, 0x4030
    ctx->pc = 0x1f2f00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16432));
    // 0x1f2f04: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f2f04u;
    { uint32_t bits = FAST_READ32(0x374030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f2f08: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x1f2f08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x1f2f0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f2f0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f2f10: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2F10u;
    {
        const bool branch_taken_0x1f2f10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F2F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2F10u;
        // 0x1f2f14: 0x448c0000  mtc1        $t4, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2f10) {
            ctx->pc = 0x1F2F28u;
            goto label_1f2f28;
        }
    }
    ctx->pc = 0x1F2F18u;
    // 0x1f2f18: 0x5800005  bltz        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2F18u;
    {
        const bool branch_taken_0x1f2f18 = (GPR_S64(ctx, 12) < 0);
        ctx->pc = 0x1F2F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2F18u;
        // 0x1f2f1c: 0x3c0f007f  lui         $t7, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2f18) {
            ctx->pc = 0x1F2F30u;
            goto label_1f2f30;
        }
    }
    ctx->pc = 0x1F2F20u;
    // 0x1f2f20: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1f2f20u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f2f24:
    // 0x1f2f24: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1f2f24u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1f2f28:
    // 0x1f2f28: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2F30u;
label_1f2f30:
    // 0x1f2f30: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f2f30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f2f34: 0x1eb782b  sltu        $t7, $t7, $t3
    ctx->pc = 0x1f2f34u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f2f38: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F2F38u;
    {
        const bool branch_taken_0x1f2f38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2f38) {
            ctx->pc = 0x1F2F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2F38u;
            // 0x1f2f3c: 0x3c0cbf80  lui         $t4, 0xBF80 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)49024 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2f24;
        }
    }
    ctx->pc = 0x1F2F40u;
    // 0x1f2f40: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2F40u;
        // 0x1f2f44: 0x448c0000  mtc1        $t4, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2F48u;
label_1f2f48:
    // 0x1f2f48: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f2f48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f2f4c: 0x1af5807  srav        $t3, $t7, $t5
    ctx->pc = 0x1f2f4cu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 15), GPR_U32(ctx, 13) & 0x1F));
    // 0x1f2f50: 0x18b7024  and         $t6, $t4, $t3
    ctx->pc = 0x1f2f50u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & GPR_U64(ctx, 11));
    // 0x1f2f54: 0x11c0fff4  beqz        $t6, . + 4 + (-0xC << 2)
    ctx->pc = 0x1F2F54u;
    {
        const bool branch_taken_0x1f2f54 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2F54u;
        // 0x1f2f58: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2f54) {
            ctx->pc = 0x1F2F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2f28;
        }
    }
    ctx->pc = 0x1F2F5Cu;
    // 0x1f2f5c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2f60: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f2f60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f2f64: 0x25ef4030  addiu       $t7, $t7, 0x4030
    ctx->pc = 0x1f2f64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16432));
    // 0x1f2f68: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f2f68u;
    { uint32_t bits = FAST_READ32(0x374030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f2f6c: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x1f2f6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x1f2f70: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f2f70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f2f74: 0x4500ffec  bc1f        . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F2F74u;
    {
        const bool branch_taken_0x1f2f74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F2F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2F74u;
        // 0x1f2f78: 0x448c0000  mtc1        $t4, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2f74) {
            ctx->pc = 0x1F2F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2f28;
        }
    }
    ctx->pc = 0x1F2F7Cu;
    // 0x1f2f7c: 0x5810005  bgez        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2F7Cu;
    {
        const bool branch_taken_0x1f2f7c = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x1F2F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2F7Cu;
        // 0x1f2f80: 0xb7827  nor         $t7, $zero, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2f7c) {
            ctx->pc = 0x1F2F94u;
            goto label_1f2f94;
        }
    }
    ctx->pc = 0x1F2F84u;
    // 0x1f2f84: 0x3c0f0080  lui         $t7, 0x80
    ctx->pc = 0x1f2f84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)128 << 16));
    // 0x1f2f88: 0x1af7807  srav        $t7, $t7, $t5
    ctx->pc = 0x1f2f88u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), GPR_U32(ctx, 13) & 0x1F));
    // 0x1f2f8c: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x1f2f8cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1f2f90: 0xb7827  nor         $t7, $zero, $t3
    ctx->pc = 0x1f2f90u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 11)));
label_1f2f94:
    // 0x1f2f94: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1F2F94u;
    {
        const bool branch_taken_0x1f2f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2F94u;
        // 0x1f2f98: 0x18f6024  and         $t4, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2f94) {
            ctx->pc = 0x1F2F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2f24;
        }
    }
    ctx->pc = 0x1F2F9Cu;
    // 0x1f2f9c: 0x0  nop
    ctx->pc = 0x1f2f9cu;
    // NOP
    ctx->pc = 0x1f2fa0u;
}
