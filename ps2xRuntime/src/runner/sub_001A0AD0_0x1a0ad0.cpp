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

// Function: sub_001A0AD0
// Address: 0x1a0ad0 - 0x1a0cd8
void sub_001A0AD0_0x1a0ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0AD0_0x1a0ad0");
#endif

    switch (ctx->pc) {
        case 0x1a0b70u: goto label_1a0b70;
        case 0x1a0b94u: goto label_1a0b94;
        case 0x1a0bb4u: goto label_1a0bb4;
        case 0x1a0bc0u: goto label_1a0bc0;
        case 0x1a0c68u: goto label_1a0c68;
        case 0x1a0c8cu: goto label_1a0c8c;
        case 0x1a0c90u: goto label_1a0c90;
        case 0x1a0c98u: goto label_1a0c98;
        case 0x1a0ca0u: goto label_1a0ca0;
        case 0x1a0ca8u: goto label_1a0ca8;
        case 0x1a0cb0u: goto label_1a0cb0;
        case 0x1a0cb8u: goto label_1a0cb8;
        case 0x1a0cc0u: goto label_1a0cc0;
        case 0x1a0cc8u: goto label_1a0cc8;
        case 0x1a0cd0u: goto label_1a0cd0;
        default: break;
    }

    ctx->pc = 0x1a0ad0u;

    // 0x1a0ad0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a0ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a0ad4: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x1a0ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x1a0ad8: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1a0ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1a0adc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a0adcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ae0: 0xfbbc0000  sqc2        $vf28, 0x0($sp)
    ctx->pc = 0x1a0ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1a0ae4: 0xfbbd0010  sqc2        $vf29, 0x10($sp)
    ctx->pc = 0x1a0ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1a0ae8: 0xfbbe0020  sqc2        $vf30, 0x20($sp)
    ctx->pc = 0x1a0ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1a0aec: 0xfbbf0030  sqc2        $vf31, 0x30($sp)
    ctx->pc = 0x1a0aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1a0af0: 0xd89c0010  lqc2        $vf28, 0x10($a0)
    ctx->pc = 0x1a0af0u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a0af4: 0xd89d0020  lqc2        $vf29, 0x20($a0)
    ctx->pc = 0x1a0af4u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1a0af8: 0xd89e0030  lqc2        $vf30, 0x30($a0)
    ctx->pc = 0x1a0af8u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1a0afc: 0xd89f0040  lqc2        $vf31, 0x40($a0)
    ctx->pc = 0x1a0afcu;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1a0b00: 0xd8980050  lqc2        $vf24, 0x50($a0)
    ctx->pc = 0x1a0b00u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1a0b04: 0xd8990060  lqc2        $vf25, 0x60($a0)
    ctx->pc = 0x1a0b04u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x1a0b08: 0xd89a0070  lqc2        $vf26, 0x70($a0)
    ctx->pc = 0x1a0b08u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x1a0b0c: 0xd89b0080  lqc2        $vf27, 0x80($a0)
    ctx->pc = 0x1a0b0cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x1a0b10: 0x4a006038  vcallms     0xC00
    ctx->pc = 0x1a0b10u;
    {     ctx->vu0_tpc = 0xC00;     runtime->executeVU0Microprogram(rdram, ctx, 0xC00); }
    // 0x1a0b14: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a0b14u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a0b18: 0xdbb80000  lqc2        $vf24, 0x0($sp)
    ctx->pc = 0x1a0b18u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0b1c: 0xdbb90010  lqc2        $vf25, 0x10($sp)
    ctx->pc = 0x1a0b1cu;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0b20: 0xdbba0020  lqc2        $vf26, 0x20($sp)
    ctx->pc = 0x1a0b20u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a0b24: 0xdbbb0030  lqc2        $vf27, 0x30($sp)
    ctx->pc = 0x1a0b24u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a0b28: 0x4a006038  vcallms     0xC00
    ctx->pc = 0x1a0b28u;
    {     ctx->vu0_tpc = 0xC00;     runtime->executeVU0Microprogram(rdram, ctx, 0xC00); }
    // 0x1a0b2c: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a0b2cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a0b30: 0xf89c0090  sqc2        $vf28, 0x90($a0)
    ctx->pc = 0x1a0b30u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 144), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1a0b34: 0xf89d00a0  sqc2        $vf29, 0xA0($a0)
    ctx->pc = 0x1a0b34u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 160), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1a0b38: 0xf89e00b0  sqc2        $vf30, 0xB0($a0)
    ctx->pc = 0x1a0b38u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 176), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1a0b3c: 0xf89f00c0  sqc2        $vf31, 0xC0($a0)
    ctx->pc = 0x1a0b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 192), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1a0b40: 0xd89c0050  lqc2        $vf28, 0x50($a0)
    ctx->pc = 0x1a0b40u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1a0b44: 0xd89d0060  lqc2        $vf29, 0x60($a0)
    ctx->pc = 0x1a0b44u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x1a0b48: 0xd89e0070  lqc2        $vf30, 0x70($a0)
    ctx->pc = 0x1a0b48u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x1a0b4c: 0xd89f0080  lqc2        $vf31, 0x80($a0)
    ctx->pc = 0x1a0b4cu;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x1a0b50: 0xdbb80000  lqc2        $vf24, 0x0($sp)
    ctx->pc = 0x1a0b50u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0b54: 0xdbb90010  lqc2        $vf25, 0x10($sp)
    ctx->pc = 0x1a0b54u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0b58: 0xdbba0020  lqc2        $vf26, 0x20($sp)
    ctx->pc = 0x1a0b58u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a0b5c: 0xdbbb0030  lqc2        $vf27, 0x30($sp)
    ctx->pc = 0x1a0b5cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a0b60: 0x4a006038  vcallms     0xC00
    ctx->pc = 0x1a0b60u;
    {     ctx->vu0_tpc = 0xC00;     runtime->executeVU0Microprogram(rdram, ctx, 0xC00); }
    // 0x1a0b64: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a0b64u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a0b68: 0xc0685a6  jal         func_1A1698
    ctx->pc = 0x1A0B68u;
    SET_GPR_U32(ctx, 31, 0x1A0B70u);
    ctx->pc = 0x1A1698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1698u, 0x1A0B68u, 0x1A0B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0B70u;
label_1a0b70:
    // 0x1a0b70: 0x8e0e00e4  lw          $t6, 0xE4($s0)
    ctx->pc = 0x1a0b70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x1a0b74: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x1A0B74u;
    {
        const bool branch_taken_0x1a0b74 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0B74u;
        // 0x1a0b78: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0b74) {
            ctx->pc = 0x1A0BB4u;
            goto label_1a0bb4;
        }
    }
    ctx->pc = 0x1A0B7Cu;
    // 0x1a0b7c: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A0B7Cu;
    {
        const bool branch_taken_0x1a0b7c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1a0b7c) {
            ctx->pc = 0x1A0B94u;
            goto label_1a0b94;
        }
    }
    ctx->pc = 0x1A0B84u;
    // 0x1a0b84: 0xfa1e00d0  sqc2        $vf30, 0xD0($s0)
    ctx->pc = 0x1a0b84u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 208), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1a0b88: 0x260400d0  addiu       $a0, $s0, 0xD0
    ctx->pc = 0x1a0b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    // 0x1a0b8c: 0xc068724  jal         func_1A1C90
    ctx->pc = 0x1A0B8Cu;
    SET_GPR_U32(ctx, 31, 0x1A0B94u);
    ctx->pc = 0x1A0B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0B8Cu;
    // 0x1a0b90: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C90u, 0x1A0B8Cu, 0x1A0B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0B94u;
label_1a0b94:
    // 0x1a0b94: 0xdbbc0000  lqc2        $vf28, 0x0($sp)
    ctx->pc = 0x1a0b94u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0b98: 0xdbbd0010  lqc2        $vf29, 0x10($sp)
    ctx->pc = 0x1a0b98u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0b9c: 0xdbbe0020  lqc2        $vf30, 0x20($sp)
    ctx->pc = 0x1a0b9cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a0ba0: 0xdbbf0030  lqc2        $vf31, 0x30($sp)
    ctx->pc = 0x1a0ba0u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a0ba4: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x1a0ba4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a0ba8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1a0ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a0bac: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0BACu;
        // 0x1a0bb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0BB4u;
label_1a0bb4:
    // 0x1a0bb4: 0xfa1f00d0  sqc2        $vf31, 0xD0($s0)
    ctx->pc = 0x1a0bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 208), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1a0bb8: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1A0BB8u;
    {
        const bool branch_taken_0x1a0bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0bb8) {
            ctx->pc = 0x1A0B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0b94;
        }
    }
    ctx->pc = 0x1A0BC0u;
label_1a0bc0:
    // 0x1a0bc0: 0x8cce0000  lw          $t6, 0x0($a2)
    ctx->pc = 0x1a0bc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a0bc4: 0x3c0f0006  lui         $t7, 0x6
    ctx->pc = 0x1a0bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)6 << 16));
    // 0x1a0bc8: 0x3c0c6c00  lui         $t4, 0x6C00
    ctx->pc = 0x1a0bc8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)27648 << 16));
    // 0x1a0bcc: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1a0bccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x1a0bd0: 0x358c8000  ori         $t4, $t4, 0x8000
    ctx->pc = 0x1a0bd0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)32768);
    // 0x1a0bd4: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a0bd4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a0bd8: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1a0bd8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1a0bdc: 0x35ad0006  ori         $t5, $t5, 0x6
    ctx->pc = 0x1a0bdcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)6);
    // 0x1a0be0: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1a0be0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1a0be4: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x1a0be4u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
    // 0x1a0be8: 0x7cad0000  sq          $t5, 0x0($a1)
    ctx->pc = 0x1a0be8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 13));
    // 0x1a0bec: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1a0becu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a0bf0: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1a0bf0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1a0bf4: 0x25ced908  addiu       $t6, $t6, -0x26F8
    ctx->pc = 0x1a0bf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294957320));
    // 0x1a0bf8: 0x24a20070  addiu       $v0, $a1, 0x70
    ctx->pc = 0x1a0bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x1a0bfc: 0x25ef0006  addiu       $t7, $t7, 0x6
    ctx->pc = 0x1a0bfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6));
    // 0x1a0c00: 0xaccf0000  sw          $t7, 0x0($a2)
    ctx->pc = 0x1a0c00u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 15));
    // 0x1a0c04: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1a0c04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1a0c08: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1a0c08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1a0c0c: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1a0c0cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1a0c10: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1a0c10u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1a0c14: 0xacae0010  sw          $t6, 0x10($a1)
    ctx->pc = 0x1a0c14u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 14));
    // 0x1a0c18: 0xc48000ec  lwc1        $f0, 0xEC($a0)
    ctx->pc = 0x1a0c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0c1c: 0xe4a0001c  swc1        $f0, 0x1C($a1)
    ctx->pc = 0x1a0c1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x1a0c20: 0x788f0090  lq          $t7, 0x90($a0)
    ctx->pc = 0x1a0c20u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x1a0c24: 0x7caf0020  sq          $t7, 0x20($a1)
    ctx->pc = 0x1a0c24u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 15));
    // 0x1a0c28: 0x788e00a0  lq          $t6, 0xA0($a0)
    ctx->pc = 0x1a0c28u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x1a0c2c: 0x7cae0030  sq          $t6, 0x30($a1)
    ctx->pc = 0x1a0c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 14));
    // 0x1a0c30: 0x788f00b0  lq          $t7, 0xB0($a0)
    ctx->pc = 0x1a0c30u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x1a0c34: 0x7caf0040  sq          $t7, 0x40($a1)
    ctx->pc = 0x1a0c34u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 64), GPR_VEC(ctx, 15));
    // 0x1a0c38: 0x788e00c0  lq          $t6, 0xC0($a0)
    ctx->pc = 0x1a0c38u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x1a0c3c: 0x7cae0050  sq          $t6, 0x50($a1)
    ctx->pc = 0x1a0c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 80), GPR_VEC(ctx, 14));
    // 0x1a0c40: 0x8c8f00d0  lw          $t7, 0xD0($a0)
    ctx->pc = 0x1a0c40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
    // 0x1a0c44: 0xacaf0060  sw          $t7, 0x60($a1)
    ctx->pc = 0x1a0c44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 96), GPR_U32(ctx, 15));
    // 0x1a0c48: 0x8c8e00d4  lw          $t6, 0xD4($a0)
    ctx->pc = 0x1a0c48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
    // 0x1a0c4c: 0xacae0064  sw          $t6, 0x64($a1)
    ctx->pc = 0x1a0c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 100), GPR_U32(ctx, 14));
    // 0x1a0c50: 0x8c8f00d8  lw          $t7, 0xD8($a0)
    ctx->pc = 0x1a0c50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 216)));
    // 0x1a0c54: 0xacaf0068  sw          $t7, 0x68($a1)
    ctx->pc = 0x1a0c54u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 104), GPR_U32(ctx, 15));
    // 0x1a0c58: 0x8c8e00dc  lw          $t6, 0xDC($a0)
    ctx->pc = 0x1a0c58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
    // 0x1a0c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0C5Cu;
        // 0x1a0c60: 0xacae006c  sw          $t6, 0x6C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 108), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0C64u;
    // 0x1a0c64: 0x0  nop
    ctx->pc = 0x1a0c64u;
    // NOP
label_1a0c68:
    // 0x1a0c68: 0x2caf0009  sltiu       $t7, $a1, 0x9
    ctx->pc = 0x1a0c68u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1a0c6c: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1A0C6Cu;
    {
        const bool branch_taken_0x1a0c6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0C6Cu;
        // 0x1a0c70: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0c6c) {
            ctx->pc = 0x1A0C98u;
            goto label_1a0c98;
        }
    }
    ctx->pc = 0x1A0C74u;
    // 0x1a0c74: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x1a0c74u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a0c78: 0x25cec1c0  addiu       $t6, $t6, -0x3E40
    ctx->pc = 0x1a0c78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294951360));
    // 0x1a0c7c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a0c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a0c80: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a0c80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a0c84: 0x1a00008  jr          $t5
    ctx->pc = 0x1A0C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A0C8Cu: goto label_1a0c8c;
            case 0x1A0C98u: goto label_1a0c98;
            case 0x1A0CA0u: goto label_1a0ca0;
            case 0x1A0CA8u: goto label_1a0ca8;
            case 0x1A0CB0u: goto label_1a0cb0;
            case 0x1A0CB8u: goto label_1a0cb8;
            case 0x1A0CC0u: goto label_1a0cc0;
            case 0x1A0CC8u: goto label_1a0cc8;
            case 0x1A0CD0u: goto label_1a0cd0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0C84u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A0C8Cu;
label_1a0c8c:
    // 0x1a0c8c: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x1a0c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_1a0c90:
    // 0x1a0c90: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0C90u;
        // 0x1a0c94: 0xfc8f00f0  sd          $t7, 0xF0($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 240), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0C98u;
label_1a0c98:
    // 0x1a0c98: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1A0C98u;
    {
        const bool branch_taken_0x1a0c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0C98u;
        // 0x1a0c9c: 0x240f0044  addiu       $t7, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0c98) {
            ctx->pc = 0x1A0C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0c90;
        }
    }
    ctx->pc = 0x1A0CA0u;
label_1a0ca0:
    // 0x1a0ca0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1A0CA0u;
    {
        const bool branch_taken_0x1a0ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0CA0u;
        // 0x1a0ca4: 0x240f0042  addiu       $t7, $zero, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0ca0) {
            ctx->pc = 0x1A0C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0c90;
        }
    }
    ctx->pc = 0x1A0CA8u;
label_1a0ca8:
    // 0x1a0ca8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A0CA8u;
    {
        const bool branch_taken_0x1a0ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0CA8u;
        // 0x1a0cac: 0x240f0089  addiu       $t7, $zero, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0ca8) {
            ctx->pc = 0x1A0C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0c90;
        }
    }
    ctx->pc = 0x1A0CB0u;
label_1a0cb0:
    // 0x1a0cb0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A0CB0u;
    {
        const bool branch_taken_0x1a0cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0CB0u;
        // 0x1a0cb4: 0x240f0081  addiu       $t7, $zero, 0x81 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0cb0) {
            ctx->pc = 0x1A0C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0c90;
        }
    }
    ctx->pc = 0x1A0CB8u;
label_1a0cb8:
    // 0x1a0cb8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1A0CB8u;
    {
        const bool branch_taken_0x1a0cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0CB8u;
        // 0x1a0cbc: 0x240f0054  addiu       $t7, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0cb8) {
            ctx->pc = 0x1A0C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0c90;
        }
    }
    ctx->pc = 0x1A0CC0u;
label_1a0cc0:
    // 0x1a0cc0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1A0CC0u;
    {
        const bool branch_taken_0x1a0cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0CC0u;
        // 0x1a0cc4: 0x240f0058  addiu       $t7, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0cc0) {
            ctx->pc = 0x1A0C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0c90;
        }
    }
    ctx->pc = 0x1A0CC8u;
label_1a0cc8:
    // 0x1a0cc8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1A0CC8u;
    {
        const bool branch_taken_0x1a0cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0CC8u;
        // 0x1a0ccc: 0x240f0052  addiu       $t7, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0cc8) {
            ctx->pc = 0x1A0C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0c90;
        }
    }
    ctx->pc = 0x1A0CD0u;
label_1a0cd0:
    // 0x1a0cd0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1A0CD0u;
    {
        const bool branch_taken_0x1a0cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0CD0u;
        // 0x1a0cd4: 0x240f0098  addiu       $t7, $zero, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0cd0) {
            ctx->pc = 0x1A0C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0c90;
        }
    }
    ctx->pc = 0x1A0CD8u;
}
