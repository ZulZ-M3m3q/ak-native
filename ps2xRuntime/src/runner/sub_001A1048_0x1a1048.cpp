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

// Function: sub_001A1048
// Address: 0x1a1048 - 0x1a1210
void sub_001A1048_0x1a1048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1048_0x1a1048");
#endif

    switch (ctx->pc) {
        case 0x1a1080u: goto label_1a1080;
        case 0x1a10c4u: goto label_1a10c4;
        case 0x1a10d0u: goto label_1a10d0;
        case 0x1a10e0u: goto label_1a10e0;
        case 0x1a1140u: goto label_1a1140;
        case 0x1a116cu: goto label_1a116c;
        case 0x1a1198u: goto label_1a1198;
        case 0x1a11a8u: goto label_1a11a8;
        default: break;
    }

    ctx->pc = 0x1a1048u;

    // 0x1a1048: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a1048u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a104c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a104cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1050: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a1050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a1054: 0x460d0034  c.lt.s      $f0, $f13
    ctx->pc = 0x1a1054u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a1058: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1a1058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1a105c: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x1A105Cu;
    {
        const bool branch_taken_0x1a105c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a105c) {
            ctx->pc = 0x1A1060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A105Cu;
            // 0x1a1060: 0x46006834  c.lt.s      $f13, $f0 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1080u;
            goto label_1a1080;
        }
    }
    ctx->pc = 0x1A1064u;
    // 0x1a1064: 0x0  nop
    ctx->pc = 0x1a1064u;
    // NOP
    // 0x1a1068: 0x0  nop
    ctx->pc = 0x1a1068u;
    // NOP
    // 0x1a106c: 0x460d6303  div.s       $f12, $f12, $f13
    ctx->pc = 0x1a106cu;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[13]); }
    // 0x1a1070: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a1070u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1074: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1a1074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a1078: 0x80683f0  j           func_1A0FC0
    ctx->pc = 0x1A1078u;
    ctx->pc = 0x1A107Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1078u;
    // 0x1a107c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0FC0u;
    sub_001A0FC0_0x1a0fc0(rdram, ctx, runtime); return;
    ctx->pc = 0x1A1080u;
label_1a1080:
    // 0x1a1080: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x1A1080u;
    {
        const bool branch_taken_0x1a1080 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A1084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1080u;
        // 0x1a1084: 0x3c0e8000  lui         $t6, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1080) {
            ctx->pc = 0x1A10E0u;
            goto label_1a10e0;
        }
    }
    ctx->pc = 0x1A1088u;
    // 0x1a1088: 0x0  nop
    ctx->pc = 0x1a1088u;
    // NOP
    // 0x1a108c: 0x0  nop
    ctx->pc = 0x1a108cu;
    // NOP
    // 0x1a1090: 0x460d6343  div.s       $f13, $f12, $f13
    ctx->pc = 0x1a1090u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[12], ctx->f[13]); }
    // 0x1a1094: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1a1094u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a1098: 0x3c0d3f80  lui         $t5, 0x3F80
    ctx->pc = 0x1a1098u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)16256 << 16));
    // 0x1a109c: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a109cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a10a0: 0x1ed7025  or          $t6, $t7, $t5
    ctx->pc = 0x1a10a0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1a10a4: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x1a10a4u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a10a8: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a10a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1a10ac: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x1a10acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a10b0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A10B0u;
    {
        const bool branch_taken_0x1a10b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A10B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10B0u;
        // 0x1a10b4: 0x44101000  mfc1        $s0, $f2 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a10b0) {
            ctx->pc = 0x1A10BCu;
            goto label_1a10bc;
        }
    }
    ctx->pc = 0x1A10B8u;
    // 0x1a10b8: 0x46006b47  neg.s       $f13, $f13
    ctx->pc = 0x1a10b8u;
    ctx->f[13] = FPU_NEG_S(ctx->f[13]);
label_1a10bc:
    // 0x1a10bc: 0xc0683f0  jal         func_1A0FC0
    ctx->pc = 0x1A10BCu;
    SET_GPR_U32(ctx, 31, 0x1A10C4u);
    ctx->pc = 0x1A10C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A10BCu;
    // 0x1a10c0: 0x46006b06  mov.s       $f12, $f13 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0FC0u, 0x1A10BCu, 0x1A10C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A10C4u;
label_1a10c4:
    // 0x1a10c4: 0x340f8000  ori         $t7, $zero, 0x8000
    ctx->pc = 0x1a10c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1a10c8: 0x1e27823  subu        $t7, $t7, $v0
    ctx->pc = 0x1a10c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1a10cc: 0x20f1018  mult        $v0, $s0, $t7
    ctx->pc = 0x1a10ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1a10d0:
    // 0x1a10d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a10d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a10d4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1a10d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a10d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A10D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A10DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10D8u;
        // 0x1a10dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A10D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A10E0u;
label_1a10e0:
    // 0x1a10e0: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1a10e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a10e4: 0x3c0d3f80  lui         $t5, 0x3F80
    ctx->pc = 0x1a10e4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)16256 << 16));
    // 0x1a10e8: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a10e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a10ec: 0x1ed7025  or          $t6, $t7, $t5
    ctx->pc = 0x1a10ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1a10f0: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1a10f0u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a10f4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a10f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1a10f8: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x1a10f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1a10fc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1A10FCu;
    {
        const bool branch_taken_0x1a10fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10FCu;
        // 0x1a1100: 0xc1380  sll         $v0, $t4, 14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a10fc) {
            ctx->pc = 0x1A10D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a10d0;
        }
    }
    ctx->pc = 0x1A1104u;
    // 0x1a1104: 0x0  nop
    ctx->pc = 0x1a1104u;
    // NOP
    // 0x1a1108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a110c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a110cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1110: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x1a1110u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1a1114: 0x460d0034  c.lt.s      $f0, $f13
    ctx->pc = 0x1a1114u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a1118: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a111c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1A111Cu;
    {
        const bool branch_taken_0x1a111c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A1120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A111Cu;
        // 0x1a1120: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a111c) {
            ctx->pc = 0x1A1140u;
            goto label_1a1140;
        }
    }
    ctx->pc = 0x1A1124u;
    // 0x1a1124: 0x0  nop
    ctx->pc = 0x1a1124u;
    // NOP
    // 0x1a1128: 0x0  nop
    ctx->pc = 0x1a1128u;
    // NOP
    // 0x1a112c: 0x460d6303  div.s       $f12, $f12, $f13
    ctx->pc = 0x1a112cu;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[13]); }
    // 0x1a1130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1134: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x1a1134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a1138: 0x8068376  j           func_1A0DD8
    ctx->pc = 0x1A1138u;
    ctx->pc = 0x1A113Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1138u;
    // 0x1a113c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0DD8u;
    sub_001A0DD8_0x1a0dd8(rdram, ctx, runtime); return;
    ctx->pc = 0x1A1140u;
label_1a1140:
    // 0x1a1140: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x1a1140u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a1144: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x1A1144u;
    {
        const bool branch_taken_0x1a1144 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A1148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1144u;
        // 0x1a1148: 0x440f6000  mfc1        $t7, $f12 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1144) {
            ctx->pc = 0x1A11A8u;
            goto label_1a11a8;
        }
    }
    ctx->pc = 0x1A114Cu;
    // 0x1a114c: 0x0  nop
    ctx->pc = 0x1a114cu;
    // NOP
    // 0x1a1150: 0x0  nop
    ctx->pc = 0x1a1150u;
    // NOP
    // 0x1a1154: 0x460d6303  div.s       $f12, $f12, $f13
    ctx->pc = 0x1a1154u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[13]); }
    // 0x1a1158: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1a1158u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a115c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1A115Cu;
    {
        const bool branch_taken_0x1a115c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a115c) {
            ctx->pc = 0x1A1160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A115Cu;
            // 0x1a1160: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
            ctx->f[12] = FPU_NEG_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1164u;
            goto label_1a1164;
        }
    }
    ctx->pc = 0x1A1164u;
label_1a1164:
    // 0x1a1164: 0xc068376  jal         func_1A0DD8
    ctx->pc = 0x1A1164u;
    SET_GPR_U32(ctx, 31, 0x1A116Cu);
    ctx->pc = 0x1A0DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0DD8u, 0x1A1164u, 0x1A116Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A116Cu;
label_1a116c:
    // 0x1a116c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a116cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a1170: 0x440da000  mfc1        $t5, $f20
    ctx->pc = 0x1a1170u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1a1174: 0x25efb964  addiu       $t7, $t7, -0x469C
    ctx->pc = 0x1a1174u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949220));
    // 0x1a1178: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x1a1178u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x1a117c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a117cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1180: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1a1180u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1a1184: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1a1184u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a1188: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1a1188u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1a118c: 0x1ae7825  or          $t7, $t5, $t6
    ctx->pc = 0x1a118cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1a1190: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x1a1190u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a1194: 0x46020802  mul.s       $f0, $f1, $f2
    ctx->pc = 0x1a1194u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_1a1198:
    // 0x1a1198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a119c: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x1a119cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a11a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A11A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A11A0u;
        // 0x1a11a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A11A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A11A8u;
label_1a11a8:
    // 0x1a11a8: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x1a11a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x1a11ac: 0x3c0d3f80  lui         $t5, 0x3F80
    ctx->pc = 0x1a11acu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)16256 << 16));
    // 0x1a11b0: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1a11b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1a11b4: 0x1ed7025  or          $t6, $t7, $t5
    ctx->pc = 0x1a11b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1a11b8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a11b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a11bc: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x1a11bcu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a11c0: 0x25efb964  addiu       $t7, $t7, -0x469C
    ctx->pc = 0x1a11c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949220));
    // 0x1a11c4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a11c4u;
    { uint32_t bits = FAST_READ32(0x37B964u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a11c8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1a11c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a11cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a11ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a11d0: 0x25efb968  addiu       $t7, $t7, -0x4698
    ctx->pc = 0x1a11d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949224));
    // 0x1a11d4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a11d4u;
    { uint32_t bits = FAST_READ32(0x37B968u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a11d8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1A11D8u;
    {
        const bool branch_taken_0x1a11d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A11DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A11D8u;
        // 0x1a11dc: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a11d8) {
            ctx->pc = 0x1A1198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1198;
        }
    }
    ctx->pc = 0x1A11E0u;
    // 0x1a11e0: 0x0  nop
    ctx->pc = 0x1a11e0u;
    // NOP
    // 0x1a11e4: 0x0  nop
    ctx->pc = 0x1a11e4u;
    // NOP
    // 0x1a11e8: 0x0  nop
    ctx->pc = 0x1a11e8u;
    // NOP
    // 0x1a11ec: 0x0  nop
    ctx->pc = 0x1a11ecu;
    // NOP
    // 0x1a11f0: 0x0  nop
    ctx->pc = 0x1a11f0u;
    // NOP
    // 0x1a11f4: 0x0  nop
    ctx->pc = 0x1a11f4u;
    // NOP
    // 0x1a11f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a11f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a11fc: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x1a11fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1a1200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a1204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1208: 0x8068484  j           func_1A1210
    ctx->pc = 0x1A1208u;
    ctx->pc = 0x1A120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1208u;
    // 0x1a120c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1210u;
    sub_001A1210_0x1a1210(rdram, ctx, runtime); return;
    ctx->pc = 0x1A1210u;
}
