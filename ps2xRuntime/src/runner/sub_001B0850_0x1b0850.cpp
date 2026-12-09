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

// Function: sub_001B0850
// Address: 0x1b0850 - 0x1b0938
void sub_001B0850_0x1b0850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0850_0x1b0850");
#endif

    switch (ctx->pc) {
        case 0x1b0898u: goto label_1b0898;
        case 0x1b08acu: goto label_1b08ac;
        case 0x1b0924u: goto label_1b0924;
        default: break;
    }

    ctx->pc = 0x1b0850u;

    // 0x1b0850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b0850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b0854: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b0854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b0858: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x1b0858u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1b085c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b085cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b0860: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b0860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0864: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b0864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b0868: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x1b0868u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x1b086c: 0xdc8f0028  ld          $t7, 0x28($a0)
    ctx->pc = 0x1b086cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1b0870: 0xf7a78  dsll        $t7, $t7, 9
    ctx->pc = 0x1b0870u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 9);
    // 0x1b0874: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1b0874u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1b0878: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x1b0878u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x1b087c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1b087cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1b0880: 0xf7042  srl         $t6, $t7, 1
    ctx->pc = 0x1b0880u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x1b0884: 0x31ed0001  andi        $t5, $t7, 0x1
    ctx->pc = 0x1b0884u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1b0888: 0x5e00026  bltz        $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B0888u;
    {
        const bool branch_taken_0x1b0888 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1B088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0888u;
        // 0x1b088c: 0x1ae6825  or          $t5, $t5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0888) {
            ctx->pc = 0x1B0924u;
            goto label_1b0924;
        }
    }
    ctx->pc = 0x1B0890u;
    // 0x1b0890: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1b0890u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0894: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b0894u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1b0898:
    // 0x1b0898: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x1b0898u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1b089c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b089cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1b08a0: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1b08a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1b08a4: 0xc079864  jal         func_1E6190
    ctx->pc = 0x1B08A4u;
    SET_GPR_U32(ctx, 31, 0x1B08ACu);
    ctx->pc = 0x1B08A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B08A4u;
    // 0x1b08a8: 0x25f1027c  addiu       $s1, $t7, 0x27C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 636));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6190u, 0x1B08A4u, 0x1B08ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B08ACu;
label_1b08ac:
    // 0x1b08ac: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b08acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b08b0: 0x844f0000  lh          $t7, 0x0($v0)
    ctx->pc = 0x1b08b0u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b08b4: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1b08b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1b08b8: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B08B8u;
    {
        const bool branch_taken_0x1b08b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B08BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08B8u;
        // 0x1b08bc: 0x25cd0032  addiu       $t5, $t6, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08b8) {
            ctx->pc = 0x1B08C4u;
            goto label_1b08c4;
        }
    }
    ctx->pc = 0x1B08C0u;
    // 0x1b08c0: 0x25cd0019  addiu       $t5, $t6, 0x19
    ctx->pc = 0x1b08c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 25));
label_1b08c4:
    // 0x1b08c4: 0xde0e0028  ld          $t6, 0x28($s0)
    ctx->pc = 0x1b08c4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1b08c8: 0x240cf000  addiu       $t4, $zero, -0x1000
    ctx->pc = 0x1b08c8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x1b08cc: 0xde0f0050  ld          $t7, 0x50($s0)
    ctx->pc = 0x1b08ccu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1b08d0: 0x322b0fff  andi        $t3, $s1, 0xFFF
    ctx->pc = 0x1b08d0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4095);
    // 0x1b08d4: 0x1cc7024  and         $t6, $t6, $t4
    ctx->pc = 0x1b08d4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 12));
    // 0x1b08d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b08d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b08dc: 0x1ec7824  and         $t7, $t7, $t4
    ctx->pc = 0x1b08dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 12));
    // 0x1b08e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b08e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b08e4: 0x3c0aff80  lui         $t2, 0xFF80
    ctx->pc = 0x1b08e4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65408 << 16));
    // 0x1b08e8: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x1b08e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b08ec: 0x354a0fff  ori         $t2, $t2, 0xFFF
    ctx->pc = 0x1b08ecu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)4095);
    // 0x1b08f0: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x1b08f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x1b08f4: 0x1cb7025  or          $t6, $t6, $t3
    ctx->pc = 0x1b08f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
    // 0x1b08f8: 0x31ad07ff  andi        $t5, $t5, 0x7FF
    ctx->pc = 0x1b08f8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)2047);
    // 0x1b08fc: 0xd6b38  dsll        $t5, $t5, 12
    ctx->pc = 0x1b08fcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 12);
    // 0x1b0900: 0x1ea7824  and         $t7, $t7, $t2
    ctx->pc = 0x1b0900u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 10));
    // 0x1b0904: 0x1ca7024  and         $t6, $t6, $t2
    ctx->pc = 0x1b0904u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 10));
    // 0x1b0908: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1b0908u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1b090c: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1b090cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1b0910: 0xfe0f0050  sd          $t7, 0x50($s0)
    ctx->pc = 0x1b0910u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 80), GPR_U64(ctx, 15));
    // 0x1b0914: 0xfe0e0028  sd          $t6, 0x28($s0)
    ctx->pc = 0x1b0914u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 14));
    // 0x1b0918: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b0918u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b091c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B091Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B091Cu;
        // 0x1b0920: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B091Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0924u;
label_1b0924:
    // 0x1b0924: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1b0924u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b0928: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b0928u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b092c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1B092Cu;
    {
        const bool branch_taken_0x1b092c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B092Cu;
        // 0x1b0930: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b092c) {
            ctx->pc = 0x1B0898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0898;
        }
    }
    ctx->pc = 0x1B0934u;
    // 0x1b0934: 0x0  nop
    ctx->pc = 0x1b0934u;
    // NOP
    ctx->pc = 0x1b0938u;
}
