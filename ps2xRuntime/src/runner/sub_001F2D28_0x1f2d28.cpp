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

// Function: sub_001F2D28
// Address: 0x1f2d28 - 0x1f2df8
void sub_001F2D28_0x1f2d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2D28_0x1f2d28");
#endif

    switch (ctx->pc) {
        case 0x1f2d84u: goto label_1f2d84;
        case 0x1f2d88u: goto label_1f2d88;
        case 0x1f2d90u: goto label_1f2d90;
        case 0x1f2da8u: goto label_1f2da8;
        default: break;
    }

    ctx->pc = 0x1f2d28u;

    // 0x1f2d28: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1f2d28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f2d2c: 0x3c0e7fff  lui         $t6, 0x7FFF
    ctx->pc = 0x1f2d2cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
    // 0x1f2d30: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1f2d30u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1f2d34: 0x1ee5824  and         $t3, $t7, $t6
    ctx->pc = 0x1f2d34u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1f2d38: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1f2d38u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2d3c: 0xb7dc2  srl         $t7, $t3, 23
    ctx->pc = 0x1f2d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 23));
    // 0x1f2d40: 0x25edff81  addiu       $t5, $t7, -0x7F
    ctx->pc = 0x1f2d40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967169));
    // 0x1f2d44: 0x29ae0017  slti        $t6, $t5, 0x17
    ctx->pc = 0x1f2d44u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1f2d48: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x1F2D48u;
    {
        const bool branch_taken_0x1f2d48 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2D48u;
        // 0x1f2d4c: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2d48) {
            ctx->pc = 0x1F2D88u;
            goto label_1f2d88;
        }
    }
    ctx->pc = 0x1F2D50u;
    // 0x1f2d50: 0x5a10015  bgez        $t5, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F2D50u;
    {
        const bool branch_taken_0x1f2d50 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x1F2D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2D50u;
        // 0x1f2d54: 0x3c0f007f  lui         $t7, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2d50) {
            ctx->pc = 0x1F2DA8u;
            goto label_1f2da8;
        }
    }
    ctx->pc = 0x1F2D58u;
    // 0x1f2d58: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2d58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2d5c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f2d5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f2d60: 0x25ef4024  addiu       $t7, $t7, 0x4024
    ctx->pc = 0x1f2d60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16420));
    // 0x1f2d64: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f2d64u;
    { uint32_t bits = FAST_READ32(0x374024u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f2d68: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x1f2d68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x1f2d6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f2d6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f2d70: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2D70u;
    {
        const bool branch_taken_0x1f2d70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2D70u;
        // 0x1f2d74: 0x448c0000  mtc1        $t4, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2d70) {
            ctx->pc = 0x1F2D88u;
            goto label_1f2d88;
        }
    }
    ctx->pc = 0x1F2D78u;
    // 0x1f2d78: 0x5810005  bgez        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2D78u;
    {
        const bool branch_taken_0x1f2d78 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x1F2D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2D78u;
        // 0x1f2d7c: 0x3c0f007f  lui         $t7, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2d78) {
            ctx->pc = 0x1F2D90u;
            goto label_1f2d90;
        }
    }
    ctx->pc = 0x1F2D80u;
    // 0x1f2d80: 0x3c0c8000  lui         $t4, 0x8000
    ctx->pc = 0x1f2d80u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)32768 << 16));
label_1f2d84:
    // 0x1f2d84: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1f2d84u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1f2d88:
    // 0x1f2d88: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2D90u;
label_1f2d90:
    // 0x1f2d90: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f2d90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f2d94: 0x1eb782b  sltu        $t7, $t7, $t3
    ctx->pc = 0x1f2d94u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f2d98: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F2D98u;
    {
        const bool branch_taken_0x1f2d98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2d98) {
            ctx->pc = 0x1F2D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2D98u;
            // 0x1f2d9c: 0x3c0c3f80  lui         $t4, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2d84;
        }
    }
    ctx->pc = 0x1F2DA0u;
    // 0x1f2da0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2DA0u;
        // 0x1f2da4: 0x448c0000  mtc1        $t4, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2DA8u;
label_1f2da8:
    // 0x1f2da8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f2da8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f2dac: 0x1af5807  srav        $t3, $t7, $t5
    ctx->pc = 0x1f2dacu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 15), GPR_U32(ctx, 13) & 0x1F));
    // 0x1f2db0: 0x18b7024  and         $t6, $t4, $t3
    ctx->pc = 0x1f2db0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & GPR_U64(ctx, 11));
    // 0x1f2db4: 0x11c0fff4  beqz        $t6, . + 4 + (-0xC << 2)
    ctx->pc = 0x1F2DB4u;
    {
        const bool branch_taken_0x1f2db4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2DB4u;
        // 0x1f2db8: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2db4) {
            ctx->pc = 0x1F2D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2d88;
        }
    }
    ctx->pc = 0x1F2DBCu;
    // 0x1f2dbc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2dc0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f2dc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f2dc4: 0x25ef4024  addiu       $t7, $t7, 0x4024
    ctx->pc = 0x1f2dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16420));
    // 0x1f2dc8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f2dc8u;
    { uint32_t bits = FAST_READ32(0x374024u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f2dcc: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x1f2dccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x1f2dd0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f2dd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f2dd4: 0x4500ffec  bc1f        . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F2DD4u;
    {
        const bool branch_taken_0x1f2dd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F2DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2DD4u;
        // 0x1f2dd8: 0x448c0000  mtc1        $t4, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2dd4) {
            ctx->pc = 0x1F2D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2d88;
        }
    }
    ctx->pc = 0x1F2DDCu;
    // 0x1f2ddc: 0x19800003  blez        $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2DDCu;
    {
        const bool branch_taken_0x1f2ddc = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x1F2DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2DDCu;
        // 0x1f2de0: 0x3c0f0080  lui         $t7, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2ddc) {
            ctx->pc = 0x1F2DECu;
            goto label_1f2dec;
        }
    }
    ctx->pc = 0x1F2DE4u;
    // 0x1f2de4: 0x1af7807  srav        $t7, $t7, $t5
    ctx->pc = 0x1f2de4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), GPR_U32(ctx, 13) & 0x1F));
    // 0x1f2de8: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x1f2de8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
label_1f2dec:
    // 0x1f2dec: 0xb7827  nor         $t7, $zero, $t3
    ctx->pc = 0x1f2decu;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 11)));
    // 0x1f2df0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1F2DF0u;
    {
        const bool branch_taken_0x1f2df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2DF0u;
        // 0x1f2df4: 0x18f6024  and         $t4, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2df0) {
            ctx->pc = 0x1F2D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2d84;
        }
    }
    ctx->pc = 0x1F2DF8u;
}
