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

// Function: sub_00110B78
// Address: 0x110b78 - 0x110cc8
void sub_00110B78_0x110b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110B78_0x110b78");
#endif

    switch (ctx->pc) {
        case 0x110b88u: goto label_110b88;
        case 0x110bb8u: goto label_110bb8;
        case 0x110bf0u: goto label_110bf0;
        case 0x110c2cu: goto label_110c2c;
        case 0x110c7cu: goto label_110c7c;
        case 0x110c94u: goto label_110c94;
        case 0x110cb8u: goto label_110cb8;
        default: break;
    }

    ctx->pc = 0x110b78u;

    // 0x110b78: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110b78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x110B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B7Cu;
        // 0x110b80: 0xa1e40074  sb          $a0, 0x74($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 116), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110B84u;
    // 0x110b84: 0x0  nop
    ctx->pc = 0x110b84u;
    // NOP
label_110b88:
    // 0x110b88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x110b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x110b8c: 0x8f8484f4  lw          $a0, -0x7B0C($gp)
    ctx->pc = 0x110b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110b90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110b94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x110b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110b98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x110b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x110b9c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x110b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110ba0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x110ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x110ba4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x110ba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110ba8: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x110ba8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x110bac: 0x24e75418  addiu       $a3, $a3, 0x5418
    ctx->pc = 0x110bacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21528));
    // 0x110bb0: 0xc059d6c  jal         func_1675B0
    ctx->pc = 0x110BB0u;
    SET_GPR_U32(ctx, 31, 0x110BB8u);
    ctx->pc = 0x110BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110BB0u;
    // 0x110bb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1675B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1675B0u, 0x110BB0u, 0x110BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110BB8u;
label_110bb8:
    // 0x110bb8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x110bb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110bbc: 0x1120002f  beqz        $t1, . + 4 + (0x2F << 2)
    ctx->pc = 0x110BBCu;
    {
        const bool branch_taken_0x110bbc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x110BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110BBCu;
        // 0x110bc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110bbc) {
            ctx->pc = 0x110C7Cu;
            goto label_110c7c;
        }
    }
    ctx->pc = 0x110BC4u;
    // 0x110bc4: 0x8d2e003c  lw          $t6, 0x3C($t1)
    ctx->pc = 0x110bc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 60)));
    // 0x110bc8: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x110bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x110bcc: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x110BCCu;
    {
        const bool branch_taken_0x110bcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x110bcc) {
            ctx->pc = 0x110BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110BCCu;
            // 0x110bd0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110BD4u;
            goto label_110bd4;
        }
    }
    ctx->pc = 0x110BD4u;
label_110bd4:
    // 0x110bd4: 0x1cf001b  divu        $zero, $t6, $t7
    ctx->pc = 0x110bd4u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x110bd8: 0x7812  mflo        $t7
    ctx->pc = 0x110bd8u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x110bdc: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x110BDCu;
    {
        const bool branch_taken_0x110bdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x110BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110BDCu;
        // 0x110be0: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110bdc) {
            ctx->pc = 0x110C14u;
            goto label_110c14;
        }
    }
    ctx->pc = 0x110BE4u;
    // 0x110be4: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x110be4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x110be8: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x110be8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x110bec: 0x1cc001b  divu        $zero, $t6, $t4
    ctx->pc = 0x110becu;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
label_110bf0:
    // 0x110bf0: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x110bf0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x110bf4: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x110BF4u;
    {
        const bool branch_taken_0x110bf4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x110bf4) {
            ctx->pc = 0x110BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110BF4u;
            // 0x110bf8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110BFCu;
            goto label_110bfc;
        }
    }
    ctx->pc = 0x110BFCu;
label_110bfc:
    // 0x110bfc: 0x7812  mflo        $t7
    ctx->pc = 0x110bfcu;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x110c00: 0x7012  mflo        $t6
    ctx->pc = 0x110c00u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x110c04: 0x1ec001b  divu        $zero, $t7, $t4
    ctx->pc = 0x110c04u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x110c08: 0x7812  mflo        $t7
    ctx->pc = 0x110c08u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x110c0c: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x110C0Cu;
    {
        const bool branch_taken_0x110c0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x110c0c) {
            ctx->pc = 0x110C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110C0Cu;
            // 0x110c10: 0x1cc001b  divu        $zero, $t6, $t4 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x110BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110bf0;
        }
    }
    ctx->pc = 0x110C14u;
label_110c14:
    // 0x110c14: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x110c14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x110c18: 0x16f7818  mult        $t7, $t3, $t7
    ctx->pc = 0x110c18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x110c1c: 0x5e20026  bltzl       $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x110C1Cu;
    {
        const bool branch_taken_0x110c1c = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x110c1c) {
            ctx->pc = 0x110C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110C1Cu;
            // 0x110c20: 0xf7842  srl         $t7, $t7, 1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110CB8u;
            goto label_110cb8;
        }
    }
    ctx->pc = 0x110C24u;
    // 0x110c24: 0x448f1800  mtc1        $t7, $f3
    ctx->pc = 0x110c24u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x110c28: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x110c28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_110c2c:
    // 0x110c2c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x110c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x110c30: 0x55e00018  bnel        $t7, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x110C30u;
    {
        const bool branch_taken_0x110c30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x110c30) {
            ctx->pc = 0x110C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110C30u;
            // 0x110c34: 0xc5200048  lwc1        $f0, 0x48($t1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x110C94u;
            goto label_110c94;
        }
    }
    ctx->pc = 0x110C38u;
    // 0x110c38: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110c38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110c3c: 0xc5220044  lwc1        $f2, 0x44($t1)
    ctx->pc = 0x110c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x110c40: 0xc5200058  lwc1        $f0, 0x58($t1)
    ctx->pc = 0x110c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110c44: 0x25efa070  addiu       $t7, $t7, -0x5F90
    ctx->pc = 0x110c44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942832));
    // 0x110c48: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x110c48u;
    { uint32_t bits = FAST_READ32(0x37A070u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110c4c: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x110c4cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x110c50: 0x4601181d  msub.s      $f0, $f3, $f1
    ctx->pc = 0x110c50u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x110c54: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110c54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110c58: 0x25efa074  addiu       $t7, $t7, -0x5F8C
    ctx->pc = 0x110c58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942836));
    // 0x110c5c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x110c5cu;
    { uint32_t bits = FAST_READ32(0x37A074u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x110c60: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110c60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110c64: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x110c64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x110c68: 0x25efa078  addiu       $t7, $t7, -0x5F88
    ctx->pc = 0x110c68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942840));
    // 0x110c6c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x110c6cu;
    { uint32_t bits = FAST_READ32(0x37A078u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110c70: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x110c70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x110c74: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x110c74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x110c78: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x110c78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_110c7c:
    // 0x110c7c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x110c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x110c80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110c80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110c84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x110c84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x110c88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x110c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x110C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C8Cu;
        // 0x110c90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110C94u;
label_110c94:
    // 0x110c94: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110c94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110c98: 0xc521005c  lwc1        $f1, 0x5C($t1)
    ctx->pc = 0x110c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110c9c: 0x25efa07c  addiu       $t7, $t7, -0x5F84
    ctx->pc = 0x110c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942844));
    // 0x110ca0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x110ca0u;
    { uint32_t bits = FAST_READ32(0x37A07Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x110ca4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x110ca4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x110ca8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x110ca8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x110cac: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x110cacu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x110cb0: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x110CB0u;
    {
        const bool branch_taken_0x110cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110CB0u;
        // 0x110cb4: 0x44020000  mfc1        $v0, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110cb0) {
            ctx->pc = 0x110C7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110c7c;
        }
    }
    ctx->pc = 0x110CB8u;
label_110cb8:
    // 0x110cb8: 0x448f1800  mtc1        $t7, $f3
    ctx->pc = 0x110cb8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x110cbc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x110cbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x110cc0: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x110CC0u;
    {
        const bool branch_taken_0x110cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110CC0u;
        // 0x110cc4: 0x460318c0  add.s       $f3, $f3, $f3 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110cc0) {
            ctx->pc = 0x110C2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110c2c;
        }
    }
    ctx->pc = 0x110CC8u;
}
