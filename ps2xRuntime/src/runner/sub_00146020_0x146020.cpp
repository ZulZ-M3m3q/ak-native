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

// Function: sub_00146020
// Address: 0x146020 - 0x146110
void sub_00146020_0x146020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146020_0x146020");
#endif

    switch (ctx->pc) {
        case 0x146058u: goto label_146058;
        case 0x146060u: goto label_146060;
        case 0x146068u: goto label_146068;
        case 0x146070u: goto label_146070;
        case 0x146078u: goto label_146078;
        case 0x146080u: goto label_146080;
        case 0x146088u: goto label_146088;
        case 0x146090u: goto label_146090;
        case 0x146098u: goto label_146098;
        case 0x1460ccu: goto label_1460cc;
        default: break;
    }

    ctx->pc = 0x146020u;

    // 0x146020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x146020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x146024: 0xac8000d0  sw          $zero, 0xD0($a0)
    ctx->pc = 0x146024u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 0));
    // 0x146028: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x146028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14602c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x14602cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x146030: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x146030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146034: 0xae0000d4  sw          $zero, 0xD4($s0)
    ctx->pc = 0x146034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 0));
    // 0x146038: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x146038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x14603c: 0xae0000d8  sw          $zero, 0xD8($s0)
    ctx->pc = 0x14603cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 0));
    // 0x146040: 0xae0000dc  sw          $zero, 0xDC($s0)
    ctx->pc = 0x146040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
    // 0x146044: 0xae0000e0  sw          $zero, 0xE0($s0)
    ctx->pc = 0x146044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 0));
    // 0x146048: 0xa60000e4  sh          $zero, 0xE4($s0)
    ctx->pc = 0x146048u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 228), (uint16_t)GPR_U32(ctx, 0));
    // 0x14604c: 0xa60000e6  sh          $zero, 0xE6($s0)
    ctx->pc = 0x14604cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 230), (uint16_t)GPR_U32(ctx, 0));
    // 0x146050: 0xc051530  jal         func_1454C0
    ctx->pc = 0x146050u;
    SET_GPR_U32(ctx, 31, 0x146058u);
    ctx->pc = 0x146054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146050u;
    // 0x146054: 0xae0000e8  sw          $zero, 0xE8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454C0u, 0x146050u, 0x146058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146058u;
label_146058:
    // 0x146058: 0xc051530  jal         func_1454C0
    ctx->pc = 0x146058u;
    SET_GPR_U32(ctx, 31, 0x146060u);
    ctx->pc = 0x14605Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146058u;
    // 0x14605c: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454C0u, 0x146058u, 0x146060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146060u;
label_146060:
    // 0x146060: 0xc051530  jal         func_1454C0
    ctx->pc = 0x146060u;
    SET_GPR_U32(ctx, 31, 0x146068u);
    ctx->pc = 0x146064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146060u;
    // 0x146064: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454C0u, 0x146060u, 0x146068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146068u;
label_146068:
    // 0x146068: 0xc051530  jal         func_1454C0
    ctx->pc = 0x146068u;
    SET_GPR_U32(ctx, 31, 0x146070u);
    ctx->pc = 0x14606Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146068u;
    // 0x14606c: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454C0u, 0x146068u, 0x146070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146070u;
label_146070:
    // 0x146070: 0xc051530  jal         func_1454C0
    ctx->pc = 0x146070u;
    SET_GPR_U32(ctx, 31, 0x146078u);
    ctx->pc = 0x146074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146070u;
    // 0x146074: 0x26040044  addiu       $a0, $s0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454C0u, 0x146070u, 0x146078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146078u;
label_146078:
    // 0x146078: 0xc051530  jal         func_1454C0
    ctx->pc = 0x146078u;
    SET_GPR_U32(ctx, 31, 0x146080u);
    ctx->pc = 0x14607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146078u;
    // 0x14607c: 0x26040054  addiu       $a0, $s0, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454C0u, 0x146078u, 0x146080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146080u;
label_146080:
    // 0x146080: 0xc051530  jal         func_1454C0
    ctx->pc = 0x146080u;
    SET_GPR_U32(ctx, 31, 0x146088u);
    ctx->pc = 0x146084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146080u;
    // 0x146084: 0x26040064  addiu       $a0, $s0, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454C0u, 0x146080u, 0x146088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146088u;
label_146088:
    // 0x146088: 0xc051530  jal         func_1454C0
    ctx->pc = 0x146088u;
    SET_GPR_U32(ctx, 31, 0x146090u);
    ctx->pc = 0x14608Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146088u;
    // 0x14608c: 0x26040074  addiu       $a0, $s0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454C0u, 0x146088u, 0x146090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146090u;
label_146090:
    // 0x146090: 0xc068490  jal         func_1A1240
    ctx->pc = 0x146090u;
    SET_GPR_U32(ctx, 31, 0x146098u);
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x146090u, 0x146098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146098u;
label_146098:
    // 0x146098: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x146098u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x14609c: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x14609cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1460a0: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1460a0u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1460a4: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1460a4u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1460a8: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1460a8u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1460ac: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1460acu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1460b0: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1460b0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1460b4: 0xfa1c0090  sqc2        $vf28, 0x90($s0)
    ctx->pc = 0x1460b4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1460b8: 0xfa1d00a0  sqc2        $vf29, 0xA0($s0)
    ctx->pc = 0x1460b8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1460bc: 0xfa1e00b0  sqc2        $vf30, 0xB0($s0)
    ctx->pc = 0x1460bcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1460c0: 0xfa1f00c0  sqc2        $vf31, 0xC0($s0)
    ctx->pc = 0x1460c0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1460c4: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x1460C4u;
    SET_GPR_U32(ctx, 31, 0x1460CCu);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x1460C4u, 0x1460CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1460CCu;
label_1460cc:
    // 0x1460cc: 0xae000118  sw          $zero, 0x118($s0)
    ctx->pc = 0x1460ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 280), GPR_U32(ctx, 0));
    // 0x1460d0: 0xae0000ec  sw          $zero, 0xEC($s0)
    ctx->pc = 0x1460d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 236), GPR_U32(ctx, 0));
    // 0x1460d4: 0xae0000f0  sw          $zero, 0xF0($s0)
    ctx->pc = 0x1460d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 0));
    // 0x1460d8: 0xa60000f4  sh          $zero, 0xF4($s0)
    ctx->pc = 0x1460d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 244), (uint16_t)GPR_U32(ctx, 0));
    // 0x1460dc: 0xa60000f6  sh          $zero, 0xF6($s0)
    ctx->pc = 0x1460dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 246), (uint16_t)GPR_U32(ctx, 0));
    // 0x1460e0: 0xae0000f8  sw          $zero, 0xF8($s0)
    ctx->pc = 0x1460e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 0));
    // 0x1460e4: 0xae0000fc  sw          $zero, 0xFC($s0)
    ctx->pc = 0x1460e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 0));
    // 0x1460e8: 0xae000100  sw          $zero, 0x100($s0)
    ctx->pc = 0x1460e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 0));
    // 0x1460ec: 0xae000104  sw          $zero, 0x104($s0)
    ctx->pc = 0x1460ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 0));
    // 0x1460f0: 0xae000108  sw          $zero, 0x108($s0)
    ctx->pc = 0x1460f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 0));
    // 0x1460f4: 0xae00010c  sw          $zero, 0x10C($s0)
    ctx->pc = 0x1460f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 0));
    // 0x1460f8: 0xae000110  sw          $zero, 0x110($s0)
    ctx->pc = 0x1460f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 0));
    // 0x1460fc: 0xae000114  sw          $zero, 0x114($s0)
    ctx->pc = 0x1460fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 0));
    // 0x146100: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x146100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x146104: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x146104u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146108: 0x3e00008  jr          $ra
    ctx->pc = 0x146108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146108u;
        // 0x14610c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146110u;
}
