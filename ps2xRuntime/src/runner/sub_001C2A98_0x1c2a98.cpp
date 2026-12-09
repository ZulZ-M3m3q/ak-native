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

// Function: sub_001C2A98
// Address: 0x1c2a98 - 0x1c2b70
void sub_001C2A98_0x1c2a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2A98_0x1c2a98");
#endif

    switch (ctx->pc) {
        case 0x1c2b34u: goto label_1c2b34;
        default: break;
    }

    ctx->pc = 0x1c2a98u;

    // 0x1c2a98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c2a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c2a9c: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x1c2a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1c2aa0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c2aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c2aa4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c2aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c2aa8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c2aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c2aac: 0x11e0002a  beqz        $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x1C2AACu;
    {
        const bool branch_taken_0x1c2aac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2AACu;
        // 0x1c2ab0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2aac) {
            ctx->pc = 0x1C2B58u;
            goto label_1c2b58;
        }
    }
    ctx->pc = 0x1C2AB4u;
    // 0x1c2ab4: 0xd89c0000  lqc2        $vf28, 0x0($a0)
    ctx->pc = 0x1c2ab4u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c2ab8: 0xd89d0010  lqc2        $vf29, 0x10($a0)
    ctx->pc = 0x1c2ab8u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1c2abc: 0xd89e0020  lqc2        $vf30, 0x20($a0)
    ctx->pc = 0x1c2abcu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1c2ac0: 0xd89f0030  lqc2        $vf31, 0x30($a0)
    ctx->pc = 0x1c2ac0u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1c2ac4: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c2ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c2ac8: 0x25d14580  addiu       $s1, $t6, 0x4580
    ctx->pc = 0x1c2ac8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
    // 0x1c2acc: 0x4824e000  qmfc2.ni    $a0, $vf28
    ctx->pc = 0x1c2accu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c2ad0: 0x79c34580  lq          $v1, 0x4580($t6)
    ctx->pc = 0x1c2ad0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 17792)));
    // 0x1c2ad4: 0x708310a8  pceqw       $v0, $a0, $v1
    ctx->pc = 0x1c2ad4u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c2ad8: 0x4824e800  qmfc2.ni    $a0, $vf29
    ctx->pc = 0x1c2ad8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c2adc: 0x7a230010  lq          $v1, 0x10($s1)
    ctx->pc = 0x1c2adcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1c2ae0: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c2ae0u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c2ae4: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c2ae4u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c2ae8: 0x4824f000  qmfc2.ni    $a0, $vf30
    ctx->pc = 0x1c2ae8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c2aec: 0x7a230020  lq          $v1, 0x20($s1)
    ctx->pc = 0x1c2aecu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1c2af0: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c2af0u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c2af4: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c2af4u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c2af8: 0x4824f800  qmfc2.ni    $a0, $vf31
    ctx->pc = 0x1c2af8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c2afc: 0x7a230030  lq          $v1, 0x30($s1)
    ctx->pc = 0x1c2afcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1c2b00: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c2b00u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c2b04: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c2b04u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c2b08: 0x704215c8  ppach       $v0, $v0, $v0
    ctx->pc = 0x1c2b08u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c2b0c: 0x70427ec8  ppacb       $t7, $v0, $v0
    ctx->pc = 0x1c2b0cu;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c2b10: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x1c2b10u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1c2b14: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1C2B14u;
    {
        const bool branch_taken_0x1c2b14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2b14) {
            ctx->pc = 0x1C2B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2B14u;
            // 0x1c2b18: 0x262e00b0  addiu       $t6, $s1, 0xB0 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2B48u;
            goto label_1c2b48;
        }
    }
    ctx->pc = 0x1C2B1Cu;
    // 0x1c2b1c: 0xf9dc4580  sqc2        $vf28, 0x4580($t6)
    ctx->pc = 0x1c2b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 17792), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c2b20: 0xfa3d0010  sqc2        $vf29, 0x10($s1)
    ctx->pc = 0x1c2b20u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c2b24: 0xfa3e0020  sqc2        $vf30, 0x20($s1)
    ctx->pc = 0x1c2b24u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c2b28: 0xfa3f0030  sqc2        $vf31, 0x30($s1)
    ctx->pc = 0x1c2b28u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c2b2c: 0xc0660f0  jal         func_1983C0
    ctx->pc = 0x1C2B2Cu;
    SET_GPR_U32(ctx, 31, 0x1C2B34u);
    ctx->pc = 0x1C2B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2B2Cu;
    // 0x1c2b30: 0x26240068  addiu       $a0, $s1, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1983C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1983C0u, 0x1C2B2Cu, 0x1C2B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2B34u;
label_1c2b34:
    // 0x1c2b34: 0x262e0040  addiu       $t6, $s1, 0x40
    ctx->pc = 0x1c2b34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x1c2b38: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1c2b38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1c2b3c: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1c2b3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1c2b40: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c2b40u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1c2b44: 0x262e00b0  addiu       $t6, $s1, 0xB0
    ctx->pc = 0x1c2b44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
label_1c2b48:
    // 0x1c2b48: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1c2b48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1c2b4c: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x1c2b4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x1c2b50: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c2b50u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c2b54: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x1c2b54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_1c2b58:
    // 0x1c2b58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c2b58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2b5c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c2b5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c2b60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c2b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c2b64: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B64u;
        // 0x1c2b68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2B6Cu;
    // 0x1c2b6c: 0x0  nop
    ctx->pc = 0x1c2b6cu;
    // NOP
    ctx->pc = 0x1c2b70u;
}
