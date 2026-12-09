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

// Function: sub_0014DA38
// Address: 0x14da38 - 0x14db68
void sub_0014DA38_0x14da38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DA38_0x14da38");
#endif

    switch (ctx->pc) {
        case 0x14daa4u: goto label_14daa4;
        case 0x14dac0u: goto label_14dac0;
        case 0x14dae4u: goto label_14dae4;
        case 0x14daf4u: goto label_14daf4;
        case 0x14db0cu: goto label_14db0c;
        case 0x14db34u: goto label_14db34;
        case 0x14db4cu: goto label_14db4c;
        default: break;
    }

    ctx->pc = 0x14da38u;

    // 0x14da38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14da38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14da3c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14da3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14da40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14da40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14da44: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x14da44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14da48: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14da48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14da4c: 0x56900  sll         $t5, $a1, 4
    ctx->pc = 0x14da4cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x14da50: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14da50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14da54: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14da54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14da58: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14da58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14da5c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14da5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14da60: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x14da60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14da64: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x14da64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x14da68: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x14da68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14da6c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x14da6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x14da70: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x14da70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14da74: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14da74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14da78: 0x8c950028  lw          $s5, 0x28($a0)
    ctx->pc = 0x14da78u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14da7c: 0x8eac0058  lw          $t4, 0x58($s5)
    ctx->pc = 0x14da7cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 88)));
    // 0x14da80: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x14da80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14da84: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x14da84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x14da88: 0x8dcc000c  lw          $t4, 0xC($t6)
    ctx->pc = 0x14da88u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x14da8c: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x14da8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14da90: 0x8dc50008  lw          $a1, 0x8($t6)
    ctx->pc = 0x14da90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x14da94: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x14da94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x14da98: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x14da98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x14da9c: 0xc08090e  jal         func_202438
    ctx->pc = 0x14DA9Cu;
    SET_GPR_U32(ctx, 31, 0x14DAA4u);
    ctx->pc = 0x14DAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DA9Cu;
    // 0x14daa0: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14DA9Cu, 0x14DAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DAA4u;
label_14daa4:
    // 0x14daa4: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14daa4u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14daa8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14DAA8u;
    {
        const bool branch_taken_0x14daa8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DAA8u;
        // 0x14daac: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14daa8) {
            ctx->pc = 0x14DAC0u;
            goto label_14dac0;
        }
    }
    ctx->pc = 0x14DAB0u;
    // 0x14dab0: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14dab0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14dab4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14dab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dab8: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14DAB8u;
    SET_GPR_U32(ctx, 31, 0x14DAC0u);
    ctx->pc = 0x14DABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DAB8u;
    // 0x14dabc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14DAB8u, 0x14DAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DAC0u;
label_14dac0:
    // 0x14dac0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14dac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14dac4: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14dac4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14dac8: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14DAC8u;
    {
        const bool branch_taken_0x14dac8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DAC8u;
        // 0x14dacc: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dac8) {
            ctx->pc = 0x14DAA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14daa4;
        }
    }
    ctx->pc = 0x14DAD0u;
    // 0x14dad0: 0x8eaf0058  lw          $t7, 0x58($s5)
    ctx->pc = 0x14dad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 88)));
    // 0x14dad4: 0x660001d  bltz        $s3, . + 4 + (0x1D << 2)
    ctx->pc = 0x14DAD4u;
    {
        const bool branch_taken_0x14dad4 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x14DAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DAD4u;
        // 0x14dad8: 0x8ded0000  lw          $t5, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dad4) {
            ctx->pc = 0x14DB4Cu;
            goto label_14db4c;
        }
    }
    ctx->pc = 0x14DADCu;
    // 0x14dadc: 0x44936000  mtc1        $s3, $f12
    ctx->pc = 0x14dadcu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14dae0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14dae0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_14dae4:
    // 0x14dae4: 0x6800013  bltz        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x14DAE4u;
    {
        const bool branch_taken_0x14dae4 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x14DAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DAE4u;
        // 0x14dae8: 0x147042  srl         $t6, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dae4) {
            ctx->pc = 0x14DB34u;
            goto label_14db34;
        }
    }
    ctx->pc = 0x14DAECu;
    // 0x14daec: 0x44947000  mtc1        $s4, $f14
    ctx->pc = 0x14daecu;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14daf0: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x14daf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
label_14daf4:
    // 0x14daf4: 0x8da40034  lw          $a0, 0x34($t5)
    ctx->pc = 0x14daf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 52)));
    // 0x14daf8: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x14daf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x14dafc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14dafcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14db00: 0x24a530a0  addiu       $a1, $a1, 0x30A0
    ctx->pc = 0x14db00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12448));
    // 0x14db04: 0xc0544ac  jal         func_1512B0
    ctx->pc = 0x14DB04u;
    SET_GPR_U32(ctx, 31, 0x14DB0Cu);
    ctx->pc = 0x14DB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DB04u;
    // 0x14db08: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1512B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1512B0u, 0x14DB04u, 0x14DB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DB0Cu;
label_14db0c:
    // 0x14db0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14db0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14db10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14db10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14db14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14db14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14db18: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14db18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14db1c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14db1cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14db20: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14db20u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14db24: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x14db24u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14db28: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x14db28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14db2c: 0x3e00008  jr          $ra
    ctx->pc = 0x14DB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DB2Cu;
        // 0x14db30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DB34u;
label_14db34:
    // 0x14db34: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x14db34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x14db38: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14db38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x14db3c: 0x448f7000  mtc1        $t7, $f14
    ctx->pc = 0x14db3cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14db40: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x14db40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x14db44: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x14DB44u;
    {
        const bool branch_taken_0x14db44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DB44u;
        // 0x14db48: 0x460e7380  add.s       $f14, $f14, $f14 (Delay Slot)
        ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[14]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14db44) {
            ctx->pc = 0x14DAF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14daf4;
        }
    }
    ctx->pc = 0x14DB4Cu;
label_14db4c:
    // 0x14db4c: 0x137042  srl         $t6, $s3, 1
    ctx->pc = 0x14db4cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x14db50: 0x326f0001  andi        $t7, $s3, 0x1
    ctx->pc = 0x14db50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x14db54: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14db54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x14db58: 0x448f6000  mtc1        $t7, $f12
    ctx->pc = 0x14db58u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14db5c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14db5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x14db60: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x14DB60u;
    {
        const bool branch_taken_0x14db60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DB60u;
        // 0x14db64: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14db60) {
            ctx->pc = 0x14DAE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dae4;
        }
    }
    ctx->pc = 0x14DB68u;
}
