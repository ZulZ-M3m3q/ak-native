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

// Function: sub_001F2DF8
// Address: 0x1f2df8 - 0x1f2ea8
void sub_001F2DF8_0x1f2df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2DF8_0x1f2df8");
#endif

    switch (ctx->pc) {
        case 0x1f2e2cu: goto label_1f2e2c;
        case 0x1f2e4cu: goto label_1f2e4c;
        case 0x1f2e58u: goto label_1f2e58;
        case 0x1f2e5cu: goto label_1f2e5c;
        case 0x1f2e64u: goto label_1f2e64;
        case 0x1f2e70u: goto label_1f2e70;
        case 0x1f2e78u: goto label_1f2e78;
        case 0x1f2e88u: goto label_1f2e88;
        case 0x1f2e90u: goto label_1f2e90;
        case 0x1f2ea0u: goto label_1f2ea0;
        default: break;
    }

    ctx->pc = 0x1f2df8u;

    // 0x1f2df8: 0x3c0d7fff  lui         $t5, 0x7FFF
    ctx->pc = 0x1f2df8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32767 << 16));
    // 0x1f2dfc: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1f2dfcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1f2e00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f2e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f2e04: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1f2e04u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1f2e08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f2e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f2e0c: 0x3c0e3f49  lui         $t6, 0x3F49
    ctx->pc = 0x1f2e0cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16201 << 16));
    // 0x1f2e10: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1f2e10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1f2e14: 0x35ce0fd8  ori         $t6, $t6, 0xFD8
    ctx->pc = 0x1f2e14u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4056);
    // 0x1f2e18: 0x1cf702a  slt         $t6, $t6, $t7
    ctx->pc = 0x1f2e18u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1f2e1c: 0x11c00012  beqz        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F2E1Cu;
    {
        const bool branch_taken_0x1f2e1c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E1Cu;
        // 0x1f2e20: 0x44806800  mtc1        $zero, $f13 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e1c) {
            ctx->pc = 0x1F2E68u;
            goto label_1f2e68;
        }
    }
    ctx->pc = 0x1F2E24u;
    // 0x1f2e24: 0xc07d49c  jal         func_1F5270
    ctx->pc = 0x1F2E24u;
    SET_GPR_U32(ctx, 31, 0x1F2E2Cu);
    ctx->pc = 0x1F2E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2E24u;
    // 0x1f2e28: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5270u, 0x1F2E24u, 0x1F2E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E2Cu;
label_1f2e2c:
    // 0x1f2e2c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1f2e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1f2e30: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f2e30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2e34: 0x104f0016  beq         $v0, $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F2E34u;
    {
        const bool branch_taken_0x1f2e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F2E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E34u;
        // 0x1f2e38: 0x284f0002  slti        $t7, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e34) {
            ctx->pc = 0x1F2E90u;
            goto label_1f2e90;
        }
    }
    ctx->pc = 0x1F2E3Cu;
    // 0x1f2e3c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F2E3Cu;
    {
        const bool branch_taken_0x1f2e3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E3Cu;
        // 0x1f2e40: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e3c) {
            ctx->pc = 0x1F2E78u;
            goto label_1f2e78;
        }
    }
    ctx->pc = 0x1F2E44u;
    // 0x1f2e44: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F2E44u;
    {
        const bool branch_taken_0x1f2e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E44u;
        // 0x1f2e48: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e44) {
            ctx->pc = 0x1F2E64u;
            goto label_1f2e64;
        }
    }
    ctx->pc = 0x1F2E4Cu;
label_1f2e4c:
    // 0x1f2e4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2e50: 0xc07d816  jal         func_1F6058
    ctx->pc = 0x1F2E50u;
    SET_GPR_U32(ctx, 31, 0x1F2E58u);
    ctx->pc = 0x1F2E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2E50u;
    // 0x1f2e54: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6058u, 0x1F2E50u, 0x1F2E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E58u;
label_1f2e58:
    // 0x1f2e58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f2e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1f2e5c:
    // 0x1f2e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E5Cu;
        // 0x1f2e60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2E64u;
label_1f2e64:
    // 0x1f2e64: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x1f2e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1f2e68:
    // 0x1f2e68: 0xc07d5ba  jal         func_1F56E8
    ctx->pc = 0x1F2E68u;
    SET_GPR_U32(ctx, 31, 0x1F2E70u);
    ctx->pc = 0x1F56E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F56E8u, 0x1F2E68u, 0x1F2E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E70u;
label_1f2e70:
    // 0x1f2e70: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F2E70u;
    {
        const bool branch_taken_0x1f2e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E70u;
        // 0x1f2e74: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e70) {
            ctx->pc = 0x1F2E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2e5c;
        }
    }
    ctx->pc = 0x1F2E78u;
label_1f2e78:
    // 0x1f2e78: 0x144ffff4  bne         $v0, $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x1F2E78u;
    {
        const bool branch_taken_0x1f2e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F2E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E78u;
        // 0x1f2e7c: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e78) {
            ctx->pc = 0x1F2E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2e4c;
        }
    }
    ctx->pc = 0x1F2E80u;
    // 0x1f2e80: 0xc07d5ba  jal         func_1F56E8
    ctx->pc = 0x1F2E80u;
    SET_GPR_U32(ctx, 31, 0x1F2E88u);
    ctx->pc = 0x1F2E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2E80u;
    // 0x1f2e84: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F56E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F56E8u, 0x1F2E80u, 0x1F2E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E88u;
label_1f2e88:
    // 0x1f2e88: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1F2E88u;
    {
        const bool branch_taken_0x1f2e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E88u;
        // 0x1f2e8c: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e88) {
            ctx->pc = 0x1F2E58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2e58;
        }
    }
    ctx->pc = 0x1F2E90u;
label_1f2e90:
    // 0x1f2e90: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x1f2e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1f2e94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f2e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2e98: 0xc07d816  jal         func_1F6058
    ctx->pc = 0x1F2E98u;
    SET_GPR_U32(ctx, 31, 0x1F2EA0u);
    ctx->pc = 0x1F2E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2E98u;
    // 0x1f2e9c: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6058u, 0x1F2E98u, 0x1F2EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2EA0u;
label_1f2ea0:
    // 0x1f2ea0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1F2EA0u;
    {
        const bool branch_taken_0x1f2ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2EA0u;
        // 0x1f2ea4: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2ea0) {
            ctx->pc = 0x1F2E58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2e58;
        }
    }
    ctx->pc = 0x1F2EA8u;
}
