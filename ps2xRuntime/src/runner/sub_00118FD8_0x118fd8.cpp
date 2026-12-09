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

// Function: sub_00118FD8
// Address: 0x118fd8 - 0x1190d8
void sub_00118FD8_0x118fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118FD8_0x118fd8");
#endif

    switch (ctx->pc) {
        case 0x119010u: goto label_119010;
        case 0x119050u: goto label_119050;
        case 0x11906cu: goto label_11906c;
        case 0x119074u: goto label_119074;
        case 0x1190b4u: goto label_1190b4;
        default: break;
    }

    ctx->pc = 0x118fd8u;

    // 0x118fd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x118fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x118fdc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x118fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x118fe0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x118fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x118fe4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x118fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x118fe8: 0xe7b5001c  swc1        $f21, 0x1C($sp)
    ctx->pc = 0x118fe8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x118fec: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x118fecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x118ff0: 0x8c8e0044  lw          $t6, 0x44($a0)
    ctx->pc = 0x118ff0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x118ff4: 0x11c0001d  beqz        $t6, . + 4 + (0x1D << 2)
    ctx->pc = 0x118FF4u;
    {
        const bool branch_taken_0x118ff4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x118FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118FF4u;
        // 0x118ff8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ff4) {
            ctx->pc = 0x11906Cu;
            goto label_11906c;
        }
    }
    ctx->pc = 0x118FFCu;
    // 0x118ffc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x118ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x119000: 0x51cf0012  beql        $t6, $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x119000u;
    {
        const bool branch_taken_0x119000 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x119000) {
            ctx->pc = 0x119004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119000u;
            // 0x119004: 0x8c8f0fec  lw          $t7, 0xFEC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4076)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11904Cu;
            goto label_11904c;
        }
    }
    ctx->pc = 0x119008u;
    // 0x119008: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x119008u;
    SET_GPR_U32(ctx, 31, 0x119010u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x119008u, 0x119010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119010u;
label_119010:
    // 0x119010: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x119010u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x119014: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x119014u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x119018: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x119018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11901c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11901cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119020: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x119020u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x119024: 0x25efa124  addiu       $t7, $t7, -0x5EDC
    ctx->pc = 0x119024u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943012));
    // 0x119028: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x119028u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11902c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11902cu;
    { uint32_t bits = FAST_READ32(0x37A124u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x119030: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x119030u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x119034: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x119034u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x119038: 0x25efa128  addiu       $t7, $t7, -0x5ED8
    ctx->pc = 0x119038u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943016));
    // 0x11903c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x11903cu;
    { uint32_t bits = FAST_READ32(0x37A128u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x119040: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x119040u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x119044: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x119044u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x119048: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x119048u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
label_11904c:
    // 0x11904c: 0xae2f0ab0  sw          $t7, 0xAB0($s1)
    ctx->pc = 0x11904cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2736), GPR_U32(ctx, 15));
label_119050:
    // 0x119050: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x119050u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x119054: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x119054u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x119058: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x119058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11905c: 0xc7b5001c  lwc1        $f21, 0x1C($sp)
    ctx->pc = 0x11905cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x119060: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x119060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x119064: 0x3e00008  jr          $ra
    ctx->pc = 0x119064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119064u;
        // 0x119068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11906Cu;
label_11906c:
    // 0x11906c: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11906Cu;
    SET_GPR_U32(ctx, 31, 0x119074u);
    ctx->pc = 0x119070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11906Cu;
    // 0x119070: 0x3c1000ff  lui         $s0, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11906Cu, 0x119074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119074u;
label_119074:
    // 0x119074: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x119074u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x119078: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x119078u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11907c: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x11907cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x119080: 0x25efa124  addiu       $t7, $t7, -0x5EDC
    ctx->pc = 0x119080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943012));
    // 0x119084: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x119084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119088: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x119088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x11908c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11908cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x119090: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x119090u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x119094: 0x25efa128  addiu       $t7, $t7, -0x5ED8
    ctx->pc = 0x119094u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943016));
    // 0x119098: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x119098u;
    { uint32_t bits = FAST_READ32(0x37A128u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11909c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x11909cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x1190a0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1190a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1190a4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1190a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1190a8: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1190a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1190ac: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x1190ACu;
    SET_GPR_U32(ctx, 31, 0x1190B4u);
    ctx->pc = 0x1190B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1190ACu;
    // 0x1190b0: 0xae2f0ab0  sw          $t7, 0xAB0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2736), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x1190ACu, 0x1190B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1190B4u;
label_1190b4:
    // 0x1190b4: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x1190b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x1190b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1190b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1190bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1190bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1190c0: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x1190c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x1190c4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1190c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1190c8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1190c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1190cc: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1190ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1190d0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1190D0u;
    {
        const bool branch_taken_0x1190d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1190D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1190D0u;
        // 0x1190d4: 0xae2f0fec  sw          $t7, 0xFEC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4076), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1190d0) {
            ctx->pc = 0x119050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119050;
        }
    }
    ctx->pc = 0x1190D8u;
}
