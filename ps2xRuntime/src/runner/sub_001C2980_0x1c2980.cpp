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

// Function: sub_001C2980
// Address: 0x1c2980 - 0x1c2a80
void sub_001C2980_0x1c2980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2980_0x1c2980");
#endif

    switch (ctx->pc) {
        case 0x1c2a34u: goto label_1c2a34;
        default: break;
    }

    ctx->pc = 0x1c2980u;

    // 0x1c2980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c2980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c2984: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x1c2984u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x1c2988: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c2988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c298c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1c298cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1c2990: 0x10a00030  beqz        $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1C2990u;
    {
        const bool branch_taken_0x1c2990 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2990u;
        // 0x1c2994: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2990) {
            ctx->pc = 0x1C2A54u;
            goto label_1c2a54;
        }
    }
    ctx->pc = 0x1C2998u;
    // 0x1c2998: 0xac8f0040  sw          $t7, 0x40($a0)
    ctx->pc = 0x1c2998u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 15));
    // 0x1c299c: 0xf89c0000  sqc2        $vf28, 0x0($a0)
    ctx->pc = 0x1c299cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c29a0: 0xf89d0010  sqc2        $vf29, 0x10($a0)
    ctx->pc = 0x1c29a0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c29a4: 0xf89e0020  sqc2        $vf30, 0x20($a0)
    ctx->pc = 0x1c29a4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c29a8: 0xf89f0030  sqc2        $vf31, 0x30($a0)
    ctx->pc = 0x1c29a8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c29ac: 0xd8b80000  lqc2        $vf24, 0x0($a1)
    ctx->pc = 0x1c29acu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c29b0: 0xd8b90010  lqc2        $vf25, 0x10($a1)
    ctx->pc = 0x1c29b0u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1c29b4: 0xd8ba0020  lqc2        $vf26, 0x20($a1)
    ctx->pc = 0x1c29b4u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1c29b8: 0xd8bb0030  lqc2        $vf27, 0x30($a1)
    ctx->pc = 0x1c29b8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1c29bc: 0x4a006038  vcallms     0xC00
    ctx->pc = 0x1c29bcu;
    {     ctx->vu0_tpc = 0xC00;     runtime->executeVU0Microprogram(rdram, ctx, 0xC00); }
    // 0x1c29c0: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1c29c0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1c29c4: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c29c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c29c8: 0x25d04580  addiu       $s0, $t6, 0x4580
    ctx->pc = 0x1c29c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
    // 0x1c29cc: 0x4824e000  qmfc2.ni    $a0, $vf28
    ctx->pc = 0x1c29ccu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c29d0: 0x79c34580  lq          $v1, 0x4580($t6)
    ctx->pc = 0x1c29d0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 17792)));
    // 0x1c29d4: 0x708310a8  pceqw       $v0, $a0, $v1
    ctx->pc = 0x1c29d4u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c29d8: 0x4824e800  qmfc2.ni    $a0, $vf29
    ctx->pc = 0x1c29d8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c29dc: 0x7a030010  lq          $v1, 0x10($s0)
    ctx->pc = 0x1c29dcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1c29e0: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c29e0u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c29e4: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c29e4u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c29e8: 0x4824f000  qmfc2.ni    $a0, $vf30
    ctx->pc = 0x1c29e8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c29ec: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x1c29ecu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1c29f0: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c29f0u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c29f4: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c29f4u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c29f8: 0x4824f800  qmfc2.ni    $a0, $vf31
    ctx->pc = 0x1c29f8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c29fc: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1c29fcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1c2a00: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c2a00u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c2a04: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c2a04u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c2a08: 0x704215c8  ppach       $v0, $v0, $v0
    ctx->pc = 0x1c2a08u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c2a0c: 0x70427ec8  ppacb       $t7, $v0, $v0
    ctx->pc = 0x1c2a0cu;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c2a10: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x1c2a10u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1c2a14: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1C2A14u;
    {
        const bool branch_taken_0x1c2a14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2a14) {
            ctx->pc = 0x1C2A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2A14u;
            // 0x1c2a18: 0x260e00b0  addiu       $t6, $s0, 0xB0 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2A48u;
            goto label_1c2a48;
        }
    }
    ctx->pc = 0x1C2A1Cu;
    // 0x1c2a1c: 0xf9dc4580  sqc2        $vf28, 0x4580($t6)
    ctx->pc = 0x1c2a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 17792), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c2a20: 0xfa1d0010  sqc2        $vf29, 0x10($s0)
    ctx->pc = 0x1c2a20u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c2a24: 0xfa1e0020  sqc2        $vf30, 0x20($s0)
    ctx->pc = 0x1c2a24u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c2a28: 0xfa1f0030  sqc2        $vf31, 0x30($s0)
    ctx->pc = 0x1c2a28u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c2a2c: 0xc0660f0  jal         func_1983C0
    ctx->pc = 0x1C2A2Cu;
    SET_GPR_U32(ctx, 31, 0x1C2A34u);
    ctx->pc = 0x1C2A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2A2Cu;
    // 0x1c2a30: 0x26040068  addiu       $a0, $s0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1983C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1983C0u, 0x1C2A2Cu, 0x1C2A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2A34u;
label_1c2a34:
    // 0x1c2a34: 0x260e0040  addiu       $t6, $s0, 0x40
    ctx->pc = 0x1c2a34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1c2a38: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1c2a38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1c2a3c: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1c2a3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1c2a40: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c2a40u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1c2a44: 0x260e00b0  addiu       $t6, $s0, 0xB0
    ctx->pc = 0x1c2a44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
label_1c2a48:
    // 0x1c2a48: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1c2a48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1c2a4c: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x1c2a4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x1c2a50: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c2a50u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1c2a54:
    // 0x1c2a54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c2a54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2a58: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1c2a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c2a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2A5Cu;
        // 0x1c2a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2A64u;
    // 0x1c2a64: 0x0  nop
    ctx->pc = 0x1c2a64u;
    // NOP
    // 0x1c2a68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c2a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c2a6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c2a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c2a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c2a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2a74: 0x8070aa6  j           func_1C2A98
    ctx->pc = 0x1C2A74u;
    ctx->pc = 0x1C2A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2A74u;
    // 0x1c2a78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2A98u;
    sub_001C2A98_0x1c2a98(rdram, ctx, runtime); return;
    ctx->pc = 0x1C2A7Cu;
    // 0x1c2a7c: 0x0  nop
    ctx->pc = 0x1c2a7cu;
    // NOP
    ctx->pc = 0x1c2a80u;
}
