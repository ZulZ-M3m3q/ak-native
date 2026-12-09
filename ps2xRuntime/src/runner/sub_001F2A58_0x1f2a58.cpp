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

// Function: sub_001F2A58
// Address: 0x1f2a58 - 0x1f2d28
void sub_001F2A58_0x1f2a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2A58_0x1f2a58");
#endif

    switch (ctx->pc) {
        case 0x1f2aa8u: goto label_1f2aa8;
        case 0x1f2ac0u: goto label_1f2ac0;
        case 0x1f2b10u: goto label_1f2b10;
        case 0x1f2b14u: goto label_1f2b14;
        case 0x1f2c00u: goto label_1f2c00;
        case 0x1f2c48u: goto label_1f2c48;
        case 0x1f2c50u: goto label_1f2c50;
        case 0x1f2ca0u: goto label_1f2ca0;
        case 0x1f2cb4u: goto label_1f2cb4;
        case 0x1f2cccu: goto label_1f2ccc;
        case 0x1f2d0cu: goto label_1f2d0c;
        default: break;
    }

    ctx->pc = 0x1f2a58u;

    // 0x1f2a58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f2a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f2a5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f2a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f2a60: 0x3c0e7fff  lui         $t6, 0x7FFF
    ctx->pc = 0x1f2a60u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
    // 0x1f2a64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f2a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f2a68: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1f2a68u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1f2a6c: 0x44116000  mfc1        $s1, $f12
    ctx->pc = 0x1f2a6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x1f2a70: 0x3c0f507f  lui         $t7, 0x507F
    ctx->pc = 0x1f2a70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20607 << 16));
    // 0x1f2a74: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f2a74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f2a78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f2a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f2a7c: 0x22e8024  and         $s0, $s1, $t6
    ctx->pc = 0x1f2a7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 14));
    // 0x1f2a80: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1f2a80u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f2a84: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F2A84u;
    {
        const bool branch_taken_0x1f2a84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2A84u;
        // 0x1f2a88: 0x46006186  mov.s       $f6, $f12 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2a84) {
            ctx->pc = 0x1F2AC0u;
            goto label_1f2ac0;
        }
    }
    ctx->pc = 0x1F2A8Cu;
    // 0x1f2a8c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2a90: 0x25ef3fd4  addiu       $t7, $t7, 0x3FD4
    ctx->pc = 0x1f2a90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16340));
    // 0x1f2a94: 0x1e200004  bgtz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F2A94u;
    {
        const bool branch_taken_0x1f2a94 = (GPR_S64(ctx, 17) > 0);
        ctx->pc = 0x1F2A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2A94u;
        // 0x1f2a98: 0xc5e40000  lwc1        $f4, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2a94) {
            ctx->pc = 0x1F2AA8u;
            goto label_1f2aa8;
        }
    }
    ctx->pc = 0x1F2A9Cu;
    // 0x1f2a9c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2aa0: 0x25ef3fd8  addiu       $t7, $t7, 0x3FD8
    ctx->pc = 0x1f2aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16344));
    // 0x1f2aa4: 0xc5e40000  lwc1        $f4, 0x0($t7)
    ctx->pc = 0x1f2aa4u;
    { uint32_t bits = FAST_READ32(0x373FD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_1f2aa8:
    // 0x1f2aa8: 0x46002006  mov.s       $f0, $f4
    ctx->pc = 0x1f2aa8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[4]);
    // 0x1f2aac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f2aacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2ab0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f2ab0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f2ab4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f2ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2AB8u;
        // 0x1f2abc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2AC0u;
label_1f2ac0:
    // 0x1f2ac0: 0x3c0f3edf  lui         $t7, 0x3EDF
    ctx->pc = 0x1f2ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16095 << 16));
    // 0x1f2ac4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f2ac4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f2ac8: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1f2ac8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f2acc: 0x15e0005e  bnez        $t7, . + 4 + (0x5E << 2)
    ctx->pc = 0x1F2ACCu;
    {
        const bool branch_taken_0x1f2acc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2ACCu;
        // 0x1f2ad0: 0x3c0f30ff  lui         $t7, 0x30FF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12543 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2acc) {
            ctx->pc = 0x1F2C48u;
            goto label_1f2c48;
        }
    }
    ctx->pc = 0x1F2AD4u;
    // 0x1f2ad4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f2ad4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f2ad8: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1f2ad8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f2adc: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1F2ADCu;
    {
        const bool branch_taken_0x1f2adc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2ADCu;
        // 0x1f2ae0: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2adc) {
            ctx->pc = 0x1F2B10u;
            goto label_1f2b10;
        }
    }
    ctx->pc = 0x1F2AE4u;
    // 0x1f2ae4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2ae8: 0x25ef3fdc  addiu       $t7, $t7, 0x3FDC
    ctx->pc = 0x1f2ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16348));
    // 0x1f2aec: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f2aecu;
    { uint32_t bits = FAST_READ32(0x373FDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f2af0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2af0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2af4: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x1f2af4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x1f2af8: 0x25ef3fe0  addiu       $t7, $t7, 0x3FE0
    ctx->pc = 0x1f2af8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16352));
    // 0x1f2afc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f2afcu;
    { uint32_t bits = FAST_READ32(0x373FE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f2b00: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f2b00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f2b04: 0x4501ffe8  bc1t        . + 4 + (-0x18 << 2)
    ctx->pc = 0x1F2B04u;
    {
        const bool branch_taken_0x1f2b04 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F2B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2B04u;
        // 0x1f2b08: 0x46006106  mov.s       $f4, $f12 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2b04) {
            ctx->pc = 0x1F2AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2aa8;
        }
    }
    ctx->pc = 0x1F2B0Cu;
    // 0x1f2b0c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f2b0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1f2b10:
    // 0x1f2b10: 0x46063142  mul.s       $f5, $f6, $f6
    ctx->pc = 0x1f2b10u;
    ctx->f[5] = FPU_MUL_S(ctx->f[6], ctx->f[6]);
label_1f2b14:
    // 0x1f2b14: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2b14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2b18: 0x25ef3ff0  addiu       $t7, $t7, 0x3FF0
    ctx->pc = 0x1f2b18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16368));
    // 0x1f2b1c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f2b1cu;
    { uint32_t bits = FAST_READ32(0x373FF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f2b20: 0x46052902  mul.s       $f4, $f5, $f5
    ctx->pc = 0x1f2b20u;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
    // 0x1f2b24: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2b24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2b28: 0x25ef3ff4  addiu       $t7, $t7, 0x3FF4
    ctx->pc = 0x1f2b28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16372));
    // 0x1f2b2c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f2b2cu;
    { uint32_t bits = FAST_READ32(0x373FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f2b30: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1f2b30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1f2b34: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2b34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2b38: 0x25ef3ff8  addiu       $t7, $t7, 0x3FF8
    ctx->pc = 0x1f2b38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16376));
    // 0x1f2b3c: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x1f2b3cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x1f2b40: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f2b40u;
    { uint32_t bits = FAST_READ32(0x373FF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f2b44: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2b44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2b48: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f2b48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f2b4c: 0x25ef3ffc  addiu       $t7, $t7, 0x3FFC
    ctx->pc = 0x1f2b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16380));
    // 0x1f2b50: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f2b50u;
    { uint32_t bits = FAST_READ32(0x373FFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f2b54: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1f2b54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1f2b58: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2b58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2b5c: 0x25ef4000  addiu       $t7, $t7, 0x4000
    ctx->pc = 0x1f2b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16384));
    // 0x1f2b60: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f2b60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f2b64: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f2b64u;
    { uint32_t bits = FAST_READ32(0x374000u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f2b68: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2b68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2b6c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f2b6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f2b70: 0x25ef4004  addiu       $t7, $t7, 0x4004
    ctx->pc = 0x1f2b70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16388));
    // 0x1f2b74: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x1f2b74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x1f2b78: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f2b78u;
    { uint32_t bits = FAST_READ32(0x374004u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f2b7c: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1f2b7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1f2b80: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2b80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2b84: 0x25ef4008  addiu       $t7, $t7, 0x4008
    ctx->pc = 0x1f2b84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16392));
    // 0x1f2b88: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f2b88u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f2b8c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f2b8cu;
    { uint32_t bits = FAST_READ32(0x374008u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f2b90: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2b90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2b94: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f2b94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f2b98: 0x25ef400c  addiu       $t7, $t7, 0x400C
    ctx->pc = 0x1f2b98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16396));
    // 0x1f2b9c: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x1f2b9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x1f2ba0: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f2ba0u;
    { uint32_t bits = FAST_READ32(0x37400Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f2ba4: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1f2ba4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1f2ba8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2bac: 0x25ef4010  addiu       $t7, $t7, 0x4010
    ctx->pc = 0x1f2bacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16400));
    // 0x1f2bb0: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f2bb0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f2bb4: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f2bb4u;
    { uint32_t bits = FAST_READ32(0x374010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f2bb8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2bbc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f2bbcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f2bc0: 0x25ef4014  addiu       $t7, $t7, 0x4014
    ctx->pc = 0x1f2bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16404));
    // 0x1f2bc4: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x1f2bc4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x1f2bc8: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1f2bc8u;
    { uint32_t bits = FAST_READ32(0x374014u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f2bcc: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1f2bccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1f2bd0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2bd4: 0x25ef4018  addiu       $t7, $t7, 0x4018
    ctx->pc = 0x1f2bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16408));
    // 0x1f2bd8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1f2bd8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1f2bdc: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f2bdcu;
    { uint32_t bits = FAST_READ32(0x374018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f2be0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1f2be0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1f2be4: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->pc = 0x1f2be4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x1f2be8: 0x5c10005  bgez        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2BE8u;
    {
        const bool branch_taken_0x1f2be8 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1F2BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2BE8u;
        // 0x1f2bec: 0x46002802  mul.s       $f0, $f5, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2be8) {
            ctx->pc = 0x1F2C00u;
            goto label_1f2c00;
        }
    }
    ctx->pc = 0x1F2BF0u;
    // 0x1f2bf0: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x1f2bf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1f2bf4: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x1f2bf4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x1f2bf8: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x1F2BF8u;
    {
        const bool branch_taken_0x1f2bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2BF8u;
        // 0x1f2bfc: 0x46003101  sub.s       $f4, $f6, $f0 (Delay Slot)
        ctx->f[4] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2bf8) {
            ctx->pc = 0x1F2AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2aa8;
        }
    }
    ctx->pc = 0x1F2C00u;
label_1f2c00:
    // 0x1f2c00: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x1f2c00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1f2c04: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2c04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2c08: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1f2c08u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1f2c0c: 0x25ef3f90  addiu       $t7, $t7, 0x3F90
    ctx->pc = 0x1f2c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16272));
    // 0x1f2c10: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1f2c10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f2c14: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f2c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f2c18: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x1f2c18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x1f2c1c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2c20: 0x25ef3f80  addiu       $t7, $t7, 0x3F80
    ctx->pc = 0x1f2c20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16256));
    // 0x1f2c24: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1f2c24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f2c28: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1f2c28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1f2c2c: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1f2c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f2c30: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->pc = 0x1f2c30u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
    // 0x1f2c34: 0x6210002  bgez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F2C34u;
    {
        const bool branch_taken_0x1f2c34 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1F2C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2C34u;
        // 0x1f2c38: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2c34) {
            ctx->pc = 0x1F2C40u;
            goto label_1f2c40;
        }
    }
    ctx->pc = 0x1F2C3Cu;
    // 0x1f2c3c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1f2c3cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_1f2c40:
    // 0x1f2c40: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x1F2C40u;
    {
        const bool branch_taken_0x1f2c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2C40u;
        // 0x1f2c44: 0x46000106  mov.s       $f4, $f0 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2c40) {
            ctx->pc = 0x1F2AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2aa8;
        }
    }
    ctx->pc = 0x1F2C48u;
label_1f2c48:
    // 0x1f2c48: 0xc07cbaa  jal         func_1F2EA8
    ctx->pc = 0x1F2C48u;
    SET_GPR_U32(ctx, 31, 0x1F2C50u);
    ctx->pc = 0x1F2EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2EA8u, 0x1F2C48u, 0x1F2C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C50u;
label_1f2c50:
    // 0x1f2c50: 0x3c0f3f97  lui         $t7, 0x3F97
    ctx->pc = 0x1f2c50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16279 << 16));
    // 0x1f2c54: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f2c54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f2c58: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1f2c58u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f2c5c: 0x15e0001b  bnez        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1F2C5Cu;
    {
        const bool branch_taken_0x1f2c5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2C5Cu;
        // 0x1f2c60: 0x46000186  mov.s       $f6, $f0 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2c5c) {
            ctx->pc = 0x1F2CCCu;
            goto label_1f2ccc;
        }
    }
    ctx->pc = 0x1F2C64u;
    // 0x1f2c64: 0x3c0f3f2f  lui         $t7, 0x3F2F
    ctx->pc = 0x1f2c64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16175 << 16));
    // 0x1f2c68: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f2c68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f2c6c: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1f2c6cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f2c70: 0x15e00010  bnez        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F2C70u;
    {
        const bool branch_taken_0x1f2c70 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2C70u;
        // 0x1f2c74: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2c70) {
            ctx->pc = 0x1F2CB4u;
            goto label_1f2cb4;
        }
    }
    ctx->pc = 0x1F2C78u;
    // 0x1f2c78: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2c78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2c7c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1f2c7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1f2c80: 0x25ef3fe4  addiu       $t7, $t7, 0x3FE4
    ctx->pc = 0x1f2c80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16356));
    // 0x1f2c84: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1f2c84u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2c88: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1f2c88u;
    { uint32_t bits = FAST_READ32(0x373FE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f2c8c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2c90: 0x46013040  add.s       $f1, $f6, $f1
    ctx->pc = 0x1f2c90u;
    ctx->f[1] = FPU_ADD_S(ctx->f[6], ctx->f[1]);
    // 0x1f2c94: 0x25ef3fe0  addiu       $t7, $t7, 0x3FE0
    ctx->pc = 0x1f2c94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16352));
    // 0x1f2c98: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f2c98u;
    { uint32_t bits = FAST_READ32(0x373FE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f2c9c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1f2c9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_1f2ca0:
    // 0x1f2ca0: 0x0  nop
    ctx->pc = 0x1f2ca0u;
    // NOP
    // 0x1f2ca4: 0x0  nop
    ctx->pc = 0x1f2ca4u;
    // NOP
    // 0x1f2ca8: 0x46010183  div.s       $f6, $f0, $f1
    ctx->pc = 0x1f2ca8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1f2cac: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x1F2CACu;
    {
        const bool branch_taken_0x1f2cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2CACu;
        // 0x1f2cb0: 0x46063142  mul.s       $f5, $f6, $f6 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[6], ctx->f[6]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2cac) {
            ctx->pc = 0x1F2B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2b14;
        }
    }
    ctx->pc = 0x1F2CB4u;
label_1f2cb4:
    // 0x1f2cb4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1f2cb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2cb8: 0x25ef3fe0  addiu       $t7, $t7, 0x3FE0
    ctx->pc = 0x1f2cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16352));
    // 0x1f2cbc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f2cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f2cc0: 0x46003040  add.s       $f1, $f6, $f0
    ctx->pc = 0x1f2cc0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[6], ctx->f[0]);
    // 0x1f2cc4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1F2CC4u;
    {
        const bool branch_taken_0x1f2cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2CC4u;
        // 0x1f2cc8: 0x46003001  sub.s       $f0, $f6, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2cc4) {
            ctx->pc = 0x1F2CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2ca0;
        }
    }
    ctx->pc = 0x1F2CCCu;
label_1f2ccc:
    // 0x1f2ccc: 0x3c0f401b  lui         $t7, 0x401B
    ctx->pc = 0x1f2cccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16411 << 16));
    // 0x1f2cd0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f2cd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f2cd4: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1f2cd4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f2cd8: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1F2CD8u;
    {
        const bool branch_taken_0x1f2cd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2CD8u;
        // 0x1f2cdc: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2cd8) {
            ctx->pc = 0x1F2D0Cu;
            goto label_1f2d0c;
        }
    }
    ctx->pc = 0x1F2CE0u;
    // 0x1f2ce0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2ce4: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1f2ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f2ce8: 0x25ef3fe8  addiu       $t7, $t7, 0x3FE8
    ctx->pc = 0x1f2ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16360));
    // 0x1f2cec: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f2cecu;
    { uint32_t bits = FAST_READ32(0x373FE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f2cf0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f2cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f2cf4: 0x46003042  mul.s       $f1, $f6, $f0
    ctx->pc = 0x1f2cf4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x1f2cf8: 0x25ef3fe0  addiu       $t7, $t7, 0x3FE0
    ctx->pc = 0x1f2cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16352));
    // 0x1f2cfc: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1f2cfcu;
    { uint32_t bits = FAST_READ32(0x373FE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f2d00: 0x46003001  sub.s       $f0, $f6, $f0
    ctx->pc = 0x1f2d00u;
    ctx->f[0] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
    // 0x1f2d04: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1F2D04u;
    {
        const bool branch_taken_0x1f2d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2D04u;
        // 0x1f2d08: 0x46020840  add.s       $f1, $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2d04) {
            ctx->pc = 0x1F2CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2ca0;
        }
    }
    ctx->pc = 0x1F2D0Cu;
label_1f2d0c:
    // 0x1f2d0c: 0x25ef3fec  addiu       $t7, $t7, 0x3FEC
    ctx->pc = 0x1f2d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16364));
    // 0x1f2d10: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1f2d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f2d14: 0x0  nop
    ctx->pc = 0x1f2d14u;
    // NOP
    // 0x1f2d18: 0x0  nop
    ctx->pc = 0x1f2d18u;
    // NOP
    // 0x1f2d1c: 0x46060183  div.s       $f6, $f0, $f6
    ctx->pc = 0x1f2d1cu;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[0], ctx->f[6]); }
    // 0x1f2d20: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x1F2D20u;
    {
        const bool branch_taken_0x1f2d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2D20u;
        // 0x1f2d24: 0x240e0003  addiu       $t6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2d20) {
            ctx->pc = 0x1F2B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2b10;
        }
    }
    ctx->pc = 0x1F2D28u;
}
