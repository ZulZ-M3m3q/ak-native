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

// Function: sub_0014E788
// Address: 0x14e788 - 0x14e8c8
void sub_0014E788_0x14e788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E788_0x14e788");
#endif

    switch (ctx->pc) {
        case 0x14e7ccu: goto label_14e7cc;
        case 0x14e824u: goto label_14e824;
        case 0x14e844u: goto label_14e844;
        case 0x14e888u: goto label_14e888;
        case 0x14e8a0u: goto label_14e8a0;
        case 0x14e8b0u: goto label_14e8b0;
        default: break;
    }

    ctx->pc = 0x14e788u;

    // 0x14e788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14e788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14e78c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x14e78cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x14e790: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14e790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14e794: 0x25ceaaf8  addiu       $t6, $t6, -0x5508
    ctx->pc = 0x14e794u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945528));
    // 0x14e798: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14e798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14e79c: 0x77842  srl         $t7, $a3, 1
    ctx->pc = 0x14e79cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x14e7a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14e7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14e7a4: 0x30ea0001  andi        $t2, $a3, 0x1
    ctx->pc = 0x14e7a4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x14e7a8: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x14e7a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x14e7ac: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x14e7acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x14e7b0: 0x14f5025  or          $t2, $t2, $t7
    ctx->pc = 0x14e7b0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
    // 0x14e7b4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x14e7b4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e7b8: 0x8c910028  lw          $s1, 0x28($a0)
    ctx->pc = 0x14e7b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14e7bc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x14e7bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e7c0: 0xc5d40000  lwc1        $f20, 0x0($t6)
    ctx->pc = 0x14e7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14e7c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14e7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e7c8: 0x8e2c0058  lw          $t4, 0x58($s1)
    ctx->pc = 0x14e7c8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_14e7cc:
    // 0x14e7cc: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x14e7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x14e7d0: 0x16f7021  addu        $t6, $t3, $t7
    ctx->pc = 0x14e7d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x14e7d4: 0x8dcf04e0  lw          $t7, 0x4E0($t6)
    ctx->pc = 0x14e7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 1248)));
    // 0x14e7d8: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x14E7D8u;
    {
        const bool branch_taken_0x14e7d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e7d8) {
            ctx->pc = 0x14E7DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14E7D8u;
            // 0x14e7dc: 0xadc504e0  sw          $a1, 0x4E0($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 1248), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14E7ECu;
            goto label_14e7ec;
        }
    }
    ctx->pc = 0x14E7E0u;
    // 0x14e7e0: 0x55e50033  bnel        $t7, $a1, . + 4 + (0x33 << 2)
    ctx->pc = 0x14E7E0u;
    {
        const bool branch_taken_0x14e7e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x14e7e0) {
            ctx->pc = 0x14E7E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14E7E0u;
            // 0x14e7e4: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14E8B0u;
            goto label_14e8b0;
        }
    }
    ctx->pc = 0x14E7E8u;
    // 0x14e7e8: 0xadc504e0  sw          $a1, 0x4E0($t6)
    ctx->pc = 0x14e7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 1248), GPR_U32(ctx, 5));
label_14e7ec:
    // 0x14e7ec: 0x8e2e0058  lw          $t6, 0x58($s1)
    ctx->pc = 0x14e7ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x14e7f0: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x14e7f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14e7f4: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x14e7f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x14e7f8: 0xcf7821  addu        $t7, $a2, $t7
    ctx->pc = 0x14e7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x14e7fc: 0x16d6821  addu        $t5, $t3, $t5
    ctx->pc = 0x14e7fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x14e800: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x14e800u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x14e804: 0xadae04e8  sw          $t6, 0x4E8($t5)
    ctx->pc = 0x14e804u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 1256), GPR_U32(ctx, 14));
    // 0x14e808: 0x8e2c0058  lw          $t4, 0x58($s1)
    ctx->pc = 0x14e808u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x14e80c: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x14e80cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x14e810: 0x16f7821  addu        $t7, $t3, $t7
    ctx->pc = 0x14e810u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x14e814: 0x4e00022  bltz        $a3, . + 4 + (0x22 << 2)
    ctx->pc = 0x14E814u;
    {
        const bool branch_taken_0x14e814 = (GPR_S64(ctx, 7) < 0);
        ctx->pc = 0x14E818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E814u;
        // 0x14e818: 0x25ed04e0  addiu       $t5, $t7, 0x4E0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 1248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e814) {
            ctx->pc = 0x14E8A0u;
            goto label_14e8a0;
        }
    }
    ctx->pc = 0x14E81Cu;
    // 0x14e81c: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x14e81cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14e820: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14e820u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_14e824:
    // 0x14e824: 0xe5a00004  swc1        $f0, 0x4($t5)
    ctx->pc = 0x14e824u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 4), bits); }
    // 0x14e828: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14e828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e82c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x14e82cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14e830: 0x8e2f0058  lw          $t7, 0x58($s1)
    ctx->pc = 0x14e830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x14e834: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x14e834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14e838: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x14e838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x14e83c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x14E83Cu;
    SET_GPR_U32(ctx, 31, 0x14E844u);
    ctx->pc = 0x14E840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E83Cu;
    // 0x14e840: 0x248404f0  addiu       $a0, $a0, 0x4F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x14E83Cu, 0x14E844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E844u;
label_14e844:
    // 0x14e844: 0x8e2e0058  lw          $t6, 0x58($s1)
    ctx->pc = 0x14e844u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x14e848: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14e848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14e84c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x14e84cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x14e850: 0xe5f404f0  swc1        $f20, 0x4F0($t7)
    ctx->pc = 0x14e850u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 1264), bits); }
    // 0x14e854: 0x8e2e0058  lw          $t6, 0x58($s1)
    ctx->pc = 0x14e854u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x14e858: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14e858u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14e85c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x14e85cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x14e860: 0xe5f40504  swc1        $f20, 0x504($t7)
    ctx->pc = 0x14e860u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 1284), bits); }
    // 0x14e864: 0x8e2e0058  lw          $t6, 0x58($s1)
    ctx->pc = 0x14e864u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x14e868: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14e868u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14e86c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x14e86cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x14e870: 0xe5f40518  swc1        $f20, 0x518($t7)
    ctx->pc = 0x14e870u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 1304), bits); }
    // 0x14e874: 0x8e2e0058  lw          $t6, 0x58($s1)
    ctx->pc = 0x14e874u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x14e878: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14e878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14e87c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x14e87cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x14e880: 0xe5f4052c  swc1        $f20, 0x52C($t7)
    ctx->pc = 0x14e880u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 1324), bits); }
    // 0x14e884: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14e884u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14e888:
    // 0x14e888: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14e888u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e88c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14e88cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14e890: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14e890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14e894: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x14e894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14e898: 0x3e00008  jr          $ra
    ctx->pc = 0x14E898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E898u;
        // 0x14e89c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E8A0u;
label_14e8a0:
    // 0x14e8a0: 0x448a0000  mtc1        $t2, $f0
    ctx->pc = 0x14e8a0u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14e8a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x14e8a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x14e8a8: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x14E8A8u;
    {
        const bool branch_taken_0x14e8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E8A8u;
        // 0x14e8ac: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e8a8) {
            ctx->pc = 0x14E824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e824;
        }
    }
    ctx->pc = 0x14E8B0u;
label_14e8b0:
    // 0x14e8b0: 0x256b0050  addiu       $t3, $t3, 0x50
    ctx->pc = 0x14e8b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 80));
    // 0x14e8b4: 0x2daf0008  sltiu       $t7, $t5, 0x8
    ctx->pc = 0x14e8b4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x14e8b8: 0x15e0ffc4  bnez        $t7, . + 4 + (-0x3C << 2)
    ctx->pc = 0x14E8B8u;
    {
        const bool branch_taken_0x14e8b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E8B8u;
        // 0x14e8bc: 0x26100050  addiu       $s0, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e8b8) {
            ctx->pc = 0x14E7CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e7cc;
        }
    }
    ctx->pc = 0x14E8C0u;
    // 0x14e8c0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x14E8C0u;
    {
        const bool branch_taken_0x14e8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E8C0u;
        // 0x14e8c4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e8c0) {
            ctx->pc = 0x14E888u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e888;
        }
    }
    ctx->pc = 0x14E8C8u;
}
