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

// Function: sub_001F2FA0
// Address: 0x1f2fa0 - 0x1f3058
void sub_001F2FA0_0x1f2fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2FA0_0x1f2fa0");
#endif

    switch (ctx->pc) {
        case 0x1f2fd0u: goto label_1f2fd0;
        case 0x1f2fd8u: goto label_1f2fd8;
        case 0x1f2fdcu: goto label_1f2fdc;
        case 0x1f2fe4u: goto label_1f2fe4;
        case 0x1f2fecu: goto label_1f2fec;
        case 0x1f300cu: goto label_1f300c;
        case 0x1f3014u: goto label_1f3014;
        case 0x1f301cu: goto label_1f301c;
        case 0x1f3028u: goto label_1f3028;
        case 0x1f303cu: goto label_1f303c;
        case 0x1f3044u: goto label_1f3044;
        case 0x1f3050u: goto label_1f3050;
        default: break;
    }

    ctx->pc = 0x1f2fa0u;

    // 0x1f2fa0: 0x3c0d7fff  lui         $t5, 0x7FFF
    ctx->pc = 0x1f2fa0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32767 << 16));
    // 0x1f2fa4: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1f2fa4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f2fa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f2fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f2fac: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1f2facu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1f2fb0: 0x3c0e3f49  lui         $t6, 0x3F49
    ctx->pc = 0x1f2fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16201 << 16));
    // 0x1f2fb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f2fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f2fb8: 0x35ce0fd8  ori         $t6, $t6, 0xFD8
    ctx->pc = 0x1f2fb8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4056);
    // 0x1f2fbc: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1f2fbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1f2fc0: 0x1cf702a  slt         $t6, $t6, $t7
    ctx->pc = 0x1f2fc0u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1f2fc4: 0x15c00007  bnez        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F2FC4u;
    {
        const bool branch_taken_0x1f2fc4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2FC4u;
        // 0x1f2fc8: 0x44806800  mtc1        $zero, $f13 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2fc4) {
            ctx->pc = 0x1F2FE4u;
            goto label_1f2fe4;
        }
    }
    ctx->pc = 0x1F2FCCu;
    // 0x1f2fcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f2fd0:
    // 0x1f2fd0: 0xc07d816  jal         func_1F6058
    ctx->pc = 0x1F2FD0u;
    SET_GPR_U32(ctx, 31, 0x1F2FD8u);
    ctx->pc = 0x1F6058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6058u, 0x1F2FD0u, 0x1F2FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2FD8u;
label_1f2fd8:
    // 0x1f2fd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f2fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1f2fdc:
    // 0x1f2fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2FDCu;
        // 0x1f2fe0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2FE4u;
label_1f2fe4:
    // 0x1f2fe4: 0xc07d49c  jal         func_1F5270
    ctx->pc = 0x1F2FE4u;
    SET_GPR_U32(ctx, 31, 0x1F2FECu);
    ctx->pc = 0x1F2FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2FE4u;
    // 0x1f2fe8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5270u, 0x1F2FE4u, 0x1F2FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2FECu;
label_1f2fec:
    // 0x1f2fec: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1f2fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1f2ff0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f2ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2ff4: 0x104f0013  beq         $v0, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F2FF4u;
    {
        const bool branch_taken_0x1f2ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F2FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2FF4u;
        // 0x1f2ff8: 0x284f0002  slti        $t7, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2ff4) {
            ctx->pc = 0x1F3044u;
            goto label_1f3044;
        }
    }
    ctx->pc = 0x1F2FFCu;
    // 0x1f2ffc: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F2FFCu;
    {
        const bool branch_taken_0x1f2ffc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2FFCu;
        // 0x1f3000: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2ffc) {
            ctx->pc = 0x1F3028u;
            goto label_1f3028;
        }
    }
    ctx->pc = 0x1F3004u;
    // 0x1f3004: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3004u;
    {
        const bool branch_taken_0x1f3004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3004u;
        // 0x1f3008: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3004) {
            ctx->pc = 0x1F301Cu;
            goto label_1f301c;
        }
    }
    ctx->pc = 0x1F300Cu;
label_1f300c:
    // 0x1f300c: 0xc07d5ba  jal         func_1F56E8
    ctx->pc = 0x1F300Cu;
    SET_GPR_U32(ctx, 31, 0x1F3014u);
    ctx->pc = 0x1F3010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F300Cu;
    // 0x1f3010: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F56E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F56E8u, 0x1F300Cu, 0x1F3014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3014u;
label_1f3014:
    // 0x1f3014: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1F3014u;
    {
        const bool branch_taken_0x1f3014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3014u;
        // 0x1f3018: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3014) {
            ctx->pc = 0x1F2FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2fd8;
        }
    }
    ctx->pc = 0x1F301Cu;
label_1f301c:
    // 0x1f301c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f301cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3020: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1F3020u;
    {
        const bool branch_taken_0x1f3020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3020u;
        // 0x1f3024: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3020) {
            ctx->pc = 0x1F2FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2fd0;
        }
    }
    ctx->pc = 0x1F3028u;
label_1f3028:
    // 0x1f3028: 0x144ffff8  bne         $v0, $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F3028u;
    {
        const bool branch_taken_0x1f3028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3028u;
        // 0x1f302c: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3028) {
            ctx->pc = 0x1F300Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f300c;
        }
    }
    ctx->pc = 0x1F3030u;
    // 0x1f3030: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f3030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3034: 0xc07d816  jal         func_1F6058
    ctx->pc = 0x1F3034u;
    SET_GPR_U32(ctx, 31, 0x1F303Cu);
    ctx->pc = 0x1F3038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3034u;
    // 0x1f3038: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6058u, 0x1F3034u, 0x1F303Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F303Cu;
label_1f303c:
    // 0x1f303c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1F303Cu;
    {
        const bool branch_taken_0x1f303c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F303Cu;
        // 0x1f3040: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f303c) {
            ctx->pc = 0x1F2FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2fd8;
        }
    }
    ctx->pc = 0x1F3044u;
label_1f3044:
    // 0x1f3044: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x1f3044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1f3048: 0xc07d5ba  jal         func_1F56E8
    ctx->pc = 0x1F3048u;
    SET_GPR_U32(ctx, 31, 0x1F3050u);
    ctx->pc = 0x1F304Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3048u;
    // 0x1f304c: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F56E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F56E8u, 0x1F3048u, 0x1F3050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3050u;
label_1f3050:
    // 0x1f3050: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1F3050u;
    {
        const bool branch_taken_0x1f3050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3050u;
        // 0x1f3054: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3050) {
            ctx->pc = 0x1F2FDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2fdc;
        }
    }
    ctx->pc = 0x1F3058u;
}
