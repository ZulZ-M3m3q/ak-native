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

// Function: sub_00153840
// Address: 0x153840 - 0x153968
void sub_00153840_0x153840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153840_0x153840");
#endif

    switch (ctx->pc) {
        case 0x153858u: goto label_153858;
        case 0x15388cu: goto label_15388c;
        case 0x153894u: goto label_153894;
        case 0x1538a8u: goto label_1538a8;
        case 0x1538c8u: goto label_1538c8;
        case 0x1538e0u: goto label_1538e0;
        case 0x153908u: goto label_153908;
        case 0x153918u: goto label_153918;
        case 0x153930u: goto label_153930;
        case 0x153938u: goto label_153938;
        default: break;
    }

    ctx->pc = 0x153840u;

    // 0x153840: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x153840u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x153844: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x153844u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x153848: 0x25efad94  addiu       $t7, $t7, -0x526C
    ctx->pc = 0x153848u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946196));
    // 0x15384c: 0x248400a0  addiu       $a0, $a0, 0xA0
    ctx->pc = 0x15384cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    // 0x153850: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x153850u;
    { uint32_t bits = FAST_READ32(0x37AD94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x153854: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x153854u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_153858:
    // 0x153858: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x153858u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x15385c: 0x55e0000d  bnel        $t7, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x15385Cu;
    {
        const bool branch_taken_0x15385c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15385c) {
            ctx->pc = 0x153860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15385Cu;
            // 0x153860: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153894u;
            goto label_153894;
        }
    }
    ctx->pc = 0x153864u;
    // 0x153864: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x153864u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x153868: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x153868u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15386c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x15386cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x153870: 0xa0880018  sb          $t0, 0x18($a0)
    ctx->pc = 0x153870u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 8));
    // 0x153874: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x153874u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x153878: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x153878u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x15387c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x15387cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x153880: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x153880u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x153884: 0xe4810010  swc1        $f1, 0x10($a0)
    ctx->pc = 0x153884u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x153888: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x153888u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
label_15388c:
    // 0x15388c: 0x3e00008  jr          $ra
    ctx->pc = 0x15388Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15388Cu;
        // 0x153890: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15388Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153894u;
label_153894:
    // 0x153894: 0x29cf000c  slti        $t7, $t6, 0xC
    ctx->pc = 0x153894u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x153898: 0x15e0ffef  bnez        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x153898u;
    {
        const bool branch_taken_0x153898 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x15389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153898u;
        // 0x15389c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153898) {
            ctx->pc = 0x153858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153858;
        }
    }
    ctx->pc = 0x1538A0u;
    // 0x1538a0: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1538A0u;
    {
        const bool branch_taken_0x1538a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1538a0) {
            ctx->pc = 0x15388Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15388c;
        }
    }
    ctx->pc = 0x1538A8u;
label_1538a8:
    // 0x1538a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1538a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1538ac: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1538acu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1538b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1538b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1538b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1538b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1538b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1538b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1538bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1538bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1538c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1538c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1538c4: 0x8c8d00a8  lw          $t5, 0xA8($a0)
    ctx->pc = 0x1538c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
label_1538c8:
    // 0x1538c8: 0x20d2021  addu        $a0, $s0, $t5
    ctx->pc = 0x1538c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1538cc: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1538ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1538d0: 0x15e50011  bne         $t7, $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1538D0u;
    {
        const bool branch_taken_0x1538d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x1538D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1538D0u;
        // 0x1538d4: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1538d0) {
            ctx->pc = 0x153918u;
            goto label_153918;
        }
    }
    ctx->pc = 0x1538D8u;
    // 0x1538d8: 0xc0598dc  jal         func_166370
    ctx->pc = 0x1538D8u;
    SET_GPR_U32(ctx, 31, 0x1538E0u);
    ctx->pc = 0x1538DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1538D8u;
    // 0x1538dc: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x1538D8u, 0x1538E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1538E0u;
label_1538e0:
    // 0x1538e0: 0x8e2f00a8  lw          $t7, 0xA8($s1)
    ctx->pc = 0x1538e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x1538e4: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1538e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1538e8: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1538e8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1538ec: 0x8e2e00a8  lw          $t6, 0xA8($s1)
    ctx->pc = 0x1538ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x1538f0: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x1538f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1538f4: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x1538f4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x1538f8: 0x8e2f01b0  lw          $t7, 0x1B0($s1)
    ctx->pc = 0x1538f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
    // 0x1538fc: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1538fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x153900: 0xae2f01b0  sw          $t7, 0x1B0($s1)
    ctx->pc = 0x153900u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 432), GPR_U32(ctx, 15));
    // 0x153904: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153904u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_153908:
    // 0x153908: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x153908u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15390c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15390cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x153910: 0x3e00008  jr          $ra
    ctx->pc = 0x153910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153910u;
        // 0x153914: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153918u;
label_153918:
    // 0x153918: 0x29cf0004  slti        $t7, $t6, 0x4
    ctx->pc = 0x153918u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x15391c: 0x15e0ffea  bnez        $t7, . + 4 + (-0x16 << 2)
    ctx->pc = 0x15391Cu;
    {
        const bool branch_taken_0x15391c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x153920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15391Cu;
        // 0x153920: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15391c) {
            ctx->pc = 0x1538C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1538c8;
        }
    }
    ctx->pc = 0x153924u;
    // 0x153924: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x153924u;
    {
        const bool branch_taken_0x153924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x153928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153924u;
        // 0x153928: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153924) {
            ctx->pc = 0x153908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153908;
        }
    }
    ctx->pc = 0x15392Cu;
    // 0x15392c: 0x0  nop
    ctx->pc = 0x15392cu;
    // NOP
label_153930:
    // 0x153930: 0x248400a0  addiu       $a0, $a0, 0xA0
    ctx->pc = 0x153930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    // 0x153934: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x153934u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_153938:
    // 0x153938: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x153938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x15393c: 0x55e50004  bnel        $t7, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15393Cu;
    {
        const bool branch_taken_0x15393c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x15393c) {
            ctx->pc = 0x153940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15393Cu;
            // 0x153940: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x153950u;
            goto label_153950;
        }
    }
    ctx->pc = 0x153944u;
    // 0x153944: 0x3e00008  jr          $ra
    ctx->pc = 0x153944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153944u;
        // 0x153948: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15394Cu;
    // 0x15394c: 0x0  nop
    ctx->pc = 0x15394cu;
    // NOP
label_153950:
    // 0x153950: 0x29cf000c  slti        $t7, $t6, 0xC
    ctx->pc = 0x153950u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x153954: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x153954u;
    {
        const bool branch_taken_0x153954 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x153958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153954u;
        // 0x153958: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153954) {
            ctx->pc = 0x153938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153938;
        }
    }
    ctx->pc = 0x15395Cu;
    // 0x15395c: 0x3e00008  jr          $ra
    ctx->pc = 0x15395Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15395Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153964u;
    // 0x153964: 0x0  nop
    ctx->pc = 0x153964u;
    // NOP
    ctx->pc = 0x153968u;
}
