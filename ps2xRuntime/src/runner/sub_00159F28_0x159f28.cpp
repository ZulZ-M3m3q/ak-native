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

// Function: sub_00159F28
// Address: 0x159f28 - 0x15a288
void sub_00159F28_0x159f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159F28_0x159f28");
#endif

    switch (ctx->pc) {
        case 0x159f68u: goto label_159f68;
        case 0x159f78u: goto label_159f78;
        case 0x159facu: goto label_159fac;
        case 0x159fc8u: goto label_159fc8;
        case 0x159fd8u: goto label_159fd8;
        case 0x159fe0u: goto label_159fe0;
        case 0x15a040u: goto label_15a040;
        case 0x15a114u: goto label_15a114;
        case 0x15a1bcu: goto label_15a1bc;
        case 0x15a1d4u: goto label_15a1d4;
        case 0x15a210u: goto label_15a210;
        case 0x15a228u: goto label_15a228;
        case 0x15a23cu: goto label_15a23c;
        case 0x15a274u: goto label_15a274;
        case 0x15a27cu: goto label_15a27c;
        default: break;
    }

    ctx->pc = 0x159f28u;

    // 0x159f28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x159f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x159f2c: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x159f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x159f30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x159f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159f34: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x159f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x159f38: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x159f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x159f3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x159f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159f40: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x159f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x159f44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x159f44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159f48: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x159f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x159f4c: 0x24b30010  addiu       $s3, $a1, 0x10
    ctx->pc = 0x159f4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x159f50: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x159f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x159f54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x159f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x159f58: 0x8cae0008  lw          $t6, 0x8($a1)
    ctx->pc = 0x159f58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x159f5c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x159f5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x159f60: 0xc0568a2  jal         func_15A288
    ctx->pc = 0x159F60u;
    SET_GPR_U32(ctx, 31, 0x159F68u);
    ctx->pc = 0x159F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159F60u;
    // 0x159f64: 0x26ea821  addu        $s5, $s3, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A288u, 0x159F60u, 0x159F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F68u;
label_159f68:
    // 0x159f68: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x159f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x159f6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159f70: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x159F70u;
    SET_GPR_U32(ctx, 31, 0x159F78u);
    ctx->pc = 0x159F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159F70u;
    // 0x159f74: 0x24a5ae18  addiu       $a1, $a1, -0x51E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x159F70u, 0x159F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F78u;
label_159f78:
    // 0x159f78: 0x544000b6  bnel        $v0, $zero, . + 4 + (0xB6 << 2)
    ctx->pc = 0x159F78u;
    {
        const bool branch_taken_0x159f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x159f78) {
            ctx->pc = 0x159F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x159F78u;
            // 0x159f7c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15A254u;
            goto label_15a254;
        }
    }
    ctx->pc = 0x159F80u;
    // 0x159f80: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x159f80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x159f84: 0x240f0170  addiu       $t7, $zero, 0x170
    ctx->pc = 0x159f84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
    // 0x159f88: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x159f88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x159f8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x159f8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159f90: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x159f90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
    // 0x159f94: 0x24844288  addiu       $a0, $a0, 0x4288
    ctx->pc = 0x159f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17032));
    // 0x159f98: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x159f98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159f9c: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x159f9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x159fa0: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x159fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x159fa4: 0xc059838  jal         func_1660E0
    ctx->pc = 0x159FA4u;
    SET_GPR_U32(ctx, 31, 0x159FACu);
    ctx->pc = 0x159FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159FA4u;
    // 0x159fa8: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x159FA4u, 0x159FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159FACu;
label_159fac:
    // 0x159fac: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x159facu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x159fb0: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x159fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x159fb4: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x159fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x159fb8: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x159fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    // 0x159fbc: 0x19c0008b  blez        $t6, . + 4 + (0x8B << 2)
    ctx->pc = 0x159FBCu;
    {
        const bool branch_taken_0x159fbc = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x159FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159FBCu;
        // 0x159fc0: 0x1e0902d  daddu       $s2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159fbc) {
            ctx->pc = 0x15A1ECu;
            goto label_15a1ec;
        }
    }
    ctx->pc = 0x159FC4u;
    // 0x159fc4: 0x25f00140  addiu       $s0, $t7, 0x140
    ctx->pc = 0x159fc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 320));
label_159fc8:
    // 0x159fc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x159fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159fcc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x159fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159fd0: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x159FD0u;
    SET_GPR_U32(ctx, 31, 0x159FD8u);
    ctx->pc = 0x159FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159FD0u;
    // 0x159fd4: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x159FD0u, 0x159FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159FD8u;
label_159fd8:
    // 0x159fd8: 0xc068490  jal         func_1A1240
    ctx->pc = 0x159FD8u;
    SET_GPR_U32(ctx, 31, 0x159FE0u);
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x159FD8u, 0x159FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159FE0u;
label_159fe0:
    // 0x159fe0: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x159fe0u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x159fe4: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x159fe4u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x159fe8: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x159fe8u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x159fec: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x159fecu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x159ff0: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x159ff0u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x159ff4: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x159ff4u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x159ff8: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x159ff8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x159ffc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x159ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x15a000: 0xc603fee8  lwc1        $f3, -0x118($s0)
    ctx->pc = 0x15a000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967016)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x15a004: 0x25efae20  addiu       $t7, $t7, -0x51E0
    ctx->pc = 0x15a004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946336));
    // 0x15a008: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15a008u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15a00c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x15a00cu;
    { uint32_t bits = FAST_READ32(0x37AE20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x15a010: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x15a010u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15a014: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x15a014u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x15a018: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x15a018u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x15a01c: 0x25efae24  addiu       $t7, $t7, -0x51DC
    ctx->pc = 0x15a01cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946340));
    // 0x15a020: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x15a020u;
    { uint32_t bits = FAST_READ32(0x37AE24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15a024: 0x0  nop
    ctx->pc = 0x15a024u;
    // NOP
    // 0x15a028: 0x0  nop
    ctx->pc = 0x15a028u;
    // NOP
    // 0x15a02c: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x15a02cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x15a030: 0x45000092  bc1f        . + 4 + (0x92 << 2)
    ctx->pc = 0x15A030u;
    {
        const bool branch_taken_0x15a030 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x15A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A030u;
        // 0x15a034: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a030) {
            ctx->pc = 0x15A27Cu;
            goto label_15a27c;
        }
    }
    ctx->pc = 0x15A038u;
    // 0x15a038: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x15a038u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x15a03c: 0x25efae28  addiu       $t7, $t7, -0x51D8
    ctx->pc = 0x15a03cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946344));
label_15a040:
    // 0x15a040: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x15a040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15a044: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x15a044u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x15a048: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x15a048u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x15a04c: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x15a04cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x15a050: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x15a050u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x15a054: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x15a054u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x15a058: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A058u;
    {
        const bool branch_taken_0x15a058 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A058u;
        // 0x15a05c: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a058) {
            ctx->pc = 0x15A068u;
            goto label_15a068;
        }
    }
    ctx->pc = 0x15A060u;
    // 0x15a060: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x15a060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x15a064: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x15a064u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_15a068:
    // 0x15a068: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x15a068u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x15a06c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x15a06cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x15a070: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x15a070u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x15a074: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x15a074u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x15a078: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x15a078u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x15a07c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x15a07cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x15a080: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x15a080u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x15a084: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x15a084u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x15a088: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x15a088u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x15a08c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A08Cu;
    {
        const bool branch_taken_0x15a08c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A08Cu;
        // 0x15a090: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a08c) {
            ctx->pc = 0x15A09Cu;
            goto label_15a09c;
        }
    }
    ctx->pc = 0x15A094u;
    // 0x15a094: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x15a094u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x15a098: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x15a098u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_15a09c:
    // 0x15a09c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x15a09cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x15a0a0: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x15a0a0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x15a0a4: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x15a0a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x15a0a8: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x15a0a8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x15a0ac: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x15a0acu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x15a0b0: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x15a0b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x15a0b4: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x15a0b4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x15a0b8: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x15a0b8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x15a0bc: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x15a0bcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x15a0c0: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x15a0c0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x15a0c4: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x15a0c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x15a0c8: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x15a0c8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x15a0cc: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x15a0ccu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x15a0d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x15a0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x15a0d4: 0xc603fee4  lwc1        $f3, -0x11C($s0)
    ctx->pc = 0x15a0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294967012)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x15a0d8: 0x25efae20  addiu       $t7, $t7, -0x51E0
    ctx->pc = 0x15a0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946336));
    // 0x15a0dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15a0dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15a0e0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x15a0e0u;
    { uint32_t bits = FAST_READ32(0x37AE20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x15a0e4: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x15a0e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15a0e8: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x15a0e8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x15a0ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x15a0ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x15a0f0: 0x25efae24  addiu       $t7, $t7, -0x51DC
    ctx->pc = 0x15a0f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946340));
    // 0x15a0f4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x15a0f4u;
    { uint32_t bits = FAST_READ32(0x37AE24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15a0f8: 0x0  nop
    ctx->pc = 0x15a0f8u;
    // NOP
    // 0x15a0fc: 0x0  nop
    ctx->pc = 0x15a0fcu;
    // NOP
    // 0x15a100: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x15a100u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x15a104: 0x4500005b  bc1f        . + 4 + (0x5B << 2)
    ctx->pc = 0x15A104u;
    {
        const bool branch_taken_0x15a104 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x15A108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A104u;
        // 0x15a108: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a104) {
            ctx->pc = 0x15A274u;
            goto label_15a274;
        }
    }
    ctx->pc = 0x15A10Cu;
    // 0x15a10c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x15a10cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x15a110: 0x25efae28  addiu       $t7, $t7, -0x51D8
    ctx->pc = 0x15a110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946344));
label_15a114:
    // 0x15a114: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x15a114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15a118: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x15a118u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x15a11c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x15a11cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x15a120: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x15a120u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x15a124: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x15a124u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x15a128: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x15a128u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x15a12c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A12Cu;
    {
        const bool branch_taken_0x15a12c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A12Cu;
        // 0x15a130: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a12c) {
            ctx->pc = 0x15A13Cu;
            goto label_15a13c;
        }
    }
    ctx->pc = 0x15A134u;
    // 0x15a134: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x15a134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x15a138: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x15a138u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_15a13c:
    // 0x15a13c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x15a13cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x15a140: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x15a140u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x15a144: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x15a144u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x15a148: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x15a148u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x15a14c: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x15a14cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x15a150: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x15a150u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x15a154: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x15a154u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x15a158: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x15a158u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x15a15c: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x15a15cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x15a160: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15A160u;
    {
        const bool branch_taken_0x15a160 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A160u;
        // 0x15a164: 0x18d5025  or          $t2, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a160) {
            ctx->pc = 0x15A170u;
            goto label_15a170;
        }
    }
    ctx->pc = 0x15A168u;
    // 0x15a168: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x15a168u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x15a16c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x15a16cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_15a170:
    // 0x15a170: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x15a170u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x15a174: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x15a174u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x15a178: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x15a178u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x15a17c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x15a17cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x15a180: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x15a180u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x15a184: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x15a184u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x15a188: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x15a188u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x15a18c: 0x48aa0800  qmtc2.ni    $t2, $vf1
    ctx->pc = 0x15a18cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x15a190: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x15a190u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x15a194: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x15a194u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x15a198: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x15a198u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x15a19c: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x15a19cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x15a1a0: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x15a1a0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x15a1a4: 0xfa1cff90  sqc2        $vf28, -0x70($s0)
    ctx->pc = 0x15a1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 4294967184), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x15a1a8: 0xfa1dffa0  sqc2        $vf29, -0x60($s0)
    ctx->pc = 0x15a1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 4294967200), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x15a1ac: 0xfa1effb0  sqc2        $vf30, -0x50($s0)
    ctx->pc = 0x15a1acu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 4294967216), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x15a1b0: 0xfa1fffc0  sqc2        $vf31, -0x40($s0)
    ctx->pc = 0x15a1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 4294967232), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x15a1b4: 0xc0685a6  jal         func_1A1698
    ctx->pc = 0x15A1B4u;
    SET_GPR_U32(ctx, 31, 0x15A1BCu);
    ctx->pc = 0x1A1698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1698u, 0x15A1B4u, 0x15A1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A1BCu;
label_15a1bc:
    // 0x15a1bc: 0xfa1cffd0  sqc2        $vf28, -0x30($s0)
    ctx->pc = 0x15a1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 4294967248), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x15a1c0: 0xfa1dffe0  sqc2        $vf29, -0x20($s0)
    ctx->pc = 0x15a1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 4294967264), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x15a1c4: 0xfa1efff0  sqc2        $vf30, -0x10($s0)
    ctx->pc = 0x15a1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 4294967280), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x15a1c8: 0xfa1f0000  sqc2        $vf31, 0x0($s0)
    ctx->pc = 0x15a1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x15a1cc: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x15A1CCu;
    SET_GPR_U32(ctx, 31, 0x15A1D4u);
    ctx->pc = 0x15A1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A1CCu;
    // 0x15a1d0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x15A1CCu, 0x15A1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A1D4u;
label_15a1d4:
    // 0x15a1d4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x15a1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15a1d8: 0x26100170  addiu       $s0, $s0, 0x170
    ctx->pc = 0x15a1d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    // 0x15a1dc: 0x26520170  addiu       $s2, $s2, 0x170
    ctx->pc = 0x15a1dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 368));
    // 0x15a1e0: 0x28f782a  slt         $t7, $s4, $t7
    ctx->pc = 0x15a1e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x15a1e4: 0x15e0ff78  bnez        $t7, . + 4 + (-0x88 << 2)
    ctx->pc = 0x15A1E4u;
    {
        const bool branch_taken_0x15a1e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A1E4u;
        // 0x15a1e8: 0x26730050  addiu       $s3, $s3, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a1e4) {
            ctx->pc = 0x159FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159fc8;
        }
    }
    ctx->pc = 0x15A1ECu;
label_15a1ec:
    // 0x15a1ec: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x15a1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x15a1f0: 0x19e00017  blez        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x15A1F0u;
    {
        const bool branch_taken_0x15a1f0 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x15A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A1F0u;
        // 0x15a1f4: 0x24050090  addiu       $a1, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a1f0) {
            ctx->pc = 0x15A250u;
            goto label_15a250;
        }
    }
    ctx->pc = 0x15A1F8u;
    // 0x15a1f8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x15a1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15a1fc: 0x1e52818  mult        $a1, $t7, $a1
    ctx->pc = 0x15a1fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x15a200: 0x24844298  addiu       $a0, $a0, 0x4298
    ctx->pc = 0x15a200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17048));
    // 0x15a204: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15a204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a208: 0xc059838  jal         func_1660E0
    ctx->pc = 0x15A208u;
    SET_GPR_U32(ctx, 31, 0x15A210u);
    ctx->pc = 0x15A20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A208u;
    // 0x15a20c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x15A208u, 0x15A210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A210u;
label_15a210:
    // 0x15a210: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x15a210u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x15a214: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x15a214u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x15a218: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x15a218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15a21c: 0xae2f000c  sw          $t7, 0xC($s1)
    ctx->pc = 0x15a21cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
    // 0x15a220: 0x19c0000b  blez        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x15A220u;
    {
        const bool branch_taken_0x15a220 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x15A224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A220u;
        // 0x15a224: 0x1e0802d  daddu       $s0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a220) {
            ctx->pc = 0x15A250u;
            goto label_15a250;
        }
    }
    ctx->pc = 0x15A228u;
label_15a228:
    // 0x15a228: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15a228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a22c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x15a22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15a230: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x15a230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15a234: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x15A234u;
    SET_GPR_U32(ctx, 31, 0x15A23Cu);
    ctx->pc = 0x15A238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A234u;
    // 0x15a238: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x15A234u, 0x15A23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A23Cu;
label_15a23c:
    // 0x15a23c: 0x26100090  addiu       $s0, $s0, 0x90
    ctx->pc = 0x15a23cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x15a240: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x15a240u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x15a244: 0x28f782a  slt         $t7, $s4, $t7
    ctx->pc = 0x15a244u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x15a248: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x15A248u;
    {
        const bool branch_taken_0x15a248 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A248u;
        // 0x15a24c: 0x26b50010  addiu       $s5, $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a248) {
            ctx->pc = 0x15A228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a228;
        }
    }
    ctx->pc = 0x15A250u;
label_15a250:
    // 0x15a250: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a250u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15a254:
    // 0x15a254: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15a254u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a258: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15a258u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15a25c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15a25cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15a260: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15a260u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15a264: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x15a264u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15a268: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x15a268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15a26c: 0x3e00008  jr          $ra
    ctx->pc = 0x15A26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A26Cu;
        // 0x15a270: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A274u;
label_15a274:
    // 0x15a274: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x15A274u;
    {
        const bool branch_taken_0x15a274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A274u;
        // 0x15a278: 0x25efae2c  addiu       $t7, $t7, -0x51D4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a274) {
            ctx->pc = 0x15A114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a114;
        }
    }
    ctx->pc = 0x15A27Cu;
label_15a27c:
    // 0x15a27c: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x15A27Cu;
    {
        const bool branch_taken_0x15a27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A27Cu;
        // 0x15a280: 0x25efae2c  addiu       $t7, $t7, -0x51D4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a27c) {
            ctx->pc = 0x15A040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15a040;
        }
    }
    ctx->pc = 0x15A284u;
    // 0x15a284: 0x0  nop
    ctx->pc = 0x15a284u;
    // NOP
    ctx->pc = 0x15a288u;
}
