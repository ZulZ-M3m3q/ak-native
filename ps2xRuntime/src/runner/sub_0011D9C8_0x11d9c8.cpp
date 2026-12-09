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

// Function: sub_0011D9C8
// Address: 0x11d9c8 - 0x11db28
void sub_0011D9C8_0x11d9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D9C8_0x11d9c8");
#endif

    switch (ctx->pc) {
        case 0x11d9e0u: goto label_11d9e0;
        case 0x11d9ecu: goto label_11d9ec;
        case 0x11d9f8u: goto label_11d9f8;
        case 0x11da08u: goto label_11da08;
        case 0x11da18u: goto label_11da18;
        case 0x11da28u: goto label_11da28;
        case 0x11da64u: goto label_11da64;
        case 0x11da74u: goto label_11da74;
        case 0x11da7cu: goto label_11da7c;
        case 0x11da80u: goto label_11da80;
        case 0x11da94u: goto label_11da94;
        case 0x11da9cu: goto label_11da9c;
        case 0x11dac8u: goto label_11dac8;
        case 0x11dad0u: goto label_11dad0;
        case 0x11daf0u: goto label_11daf0;
        case 0x11db00u: goto label_11db00;
        case 0x11db08u: goto label_11db08;
        case 0x11db10u: goto label_11db10;
        default: break;
    }

    ctx->pc = 0x11d9c8u;

    // 0x11d9c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11d9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11d9cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11d9ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11d9d0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11d9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11d9d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11d9d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d9d8: 0xc041c66  jal         func_107198
    ctx->pc = 0x11D9D8u;
    SET_GPR_U32(ctx, 31, 0x11D9E0u);
    ctx->pc = 0x11D9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D9D8u;
    // 0x11d9dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x11D9D8u, 0x11D9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D9E0u;
label_11d9e0:
    // 0x11d9e0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x11d9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11d9e4: 0xc05951e  jal         func_165478
    ctx->pc = 0x11D9E4u;
    SET_GPR_U32(ctx, 31, 0x11D9ECu);
    ctx->pc = 0x11D9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D9E4u;
    // 0x11d9e8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x11D9E4u, 0x11D9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D9ECu;
label_11d9ec:
    // 0x11d9ec: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11d9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11d9f0: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11D9F0u;
    SET_GPR_U32(ctx, 31, 0x11D9F8u);
    ctx->pc = 0x11D9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D9F0u;
    // 0x11d9f4: 0x24847128  addiu       $a0, $a0, 0x7128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11D9F0u, 0x11D9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D9F8u;
label_11d9f8:
    // 0x11d9f8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x11d9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11d9fc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11d9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11da00: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11DA00u;
    SET_GPR_U32(ctx, 31, 0x11DA08u);
    ctx->pc = 0x11DA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DA00u;
    // 0x11da04: 0x24847140  addiu       $a0, $a0, 0x7140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11DA00u, 0x11DA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DA08u;
label_11da08:
    // 0x11da08: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x11da08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x11da0c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11da0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11da10: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11DA10u;
    SET_GPR_U32(ctx, 31, 0x11DA18u);
    ctx->pc = 0x11DA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DA10u;
    // 0x11da14: 0x24847158  addiu       $a0, $a0, 0x7158 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11DA10u, 0x11DA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DA18u;
label_11da18:
    // 0x11da18: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x11da18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x11da1c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11da1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11da20: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x11DA20u;
    SET_GPR_U32(ctx, 31, 0x11DA28u);
    ctx->pc = 0x11DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DA20u;
    // 0x11da24: 0x24847170  addiu       $a0, $a0, 0x7170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x11DA20u, 0x11DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DA28u;
label_11da28:
    // 0x11da28: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x11da28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x11da2c: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x11da2cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11da30: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x11da30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x11da34: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x11da34u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x11da38: 0x2d8d0005  sltiu       $t5, $t4, 0x5
    ctx->pc = 0x11da38u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x11da3c: 0xe780b  movn        $t7, $zero, $t6
    ctx->pc = 0x11da3cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x11da40: 0x11a0000e  beqz        $t5, . + 4 + (0xE << 2)
    ctx->pc = 0x11DA40u;
    {
        const bool branch_taken_0x11da40 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA40u;
        // 0x11da44: 0xae0f0010  sw          $t7, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11da40) {
            ctx->pc = 0x11DA7Cu;
            goto label_11da7c;
        }
    }
    ctx->pc = 0x11DA48u;
    // 0x11da48: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x11da48u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x11da4c: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x11da4cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x11da50: 0x25ce7184  addiu       $t6, $t6, 0x7184
    ctx->pc = 0x11da50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 29060));
    // 0x11da54: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11da54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11da58: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11da58u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11da5c: 0x1a00008  jr          $t5
    ctx->pc = 0x11DA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x11DA64u: goto label_11da64;
            case 0x11DA7Cu: goto label_11da7c;
            case 0x11DA94u: goto label_11da94;
            case 0x11DAC0u: goto label_11dac0;
            case 0x11DB08u: goto label_11db08;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DA5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x11DA64u;
label_11da64:
    // 0x11da64: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11da64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11da68: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x11da68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11da6c: 0xc04b790  jal         func_12DE40
    ctx->pc = 0x11DA6Cu;
    SET_GPR_U32(ctx, 31, 0x11DA74u);
    ctx->pc = 0x11DA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DA6Cu;
    // 0x11da70: 0xae0f000c  sw          $t7, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x11DA6Cu, 0x11DA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DA74u;
label_11da74:
    // 0x11da74: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11da74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11da78: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x11da78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_11da7c:
    // 0x11da7c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x11da7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_11da80:
    // 0x11da80: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11da80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11da84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11da84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11da88: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11da88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11da8c: 0x3e00008  jr          $ra
    ctx->pc = 0x11DA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA8Cu;
        // 0x11da90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DA94u;
label_11da94:
    // 0x11da94: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11DA94u;
    SET_GPR_U32(ctx, 31, 0x11DA9Cu);
    ctx->pc = 0x11DA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DA94u;
    // 0x11da98: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11DA94u, 0x11DA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DA9Cu;
label_11da9c:
    // 0x11da9c: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x11da9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11daa0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11daa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11daa4: 0x29ef0005  slti        $t7, $t7, 0x5
    ctx->pc = 0x11daa4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x11daa8: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x11daa8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x11daac: 0x11e0fff3  beqz        $t7, . + 4 + (-0xD << 2)
    ctx->pc = 0x11DAACu;
    {
        const bool branch_taken_0x11daac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DAACu;
        // 0x11dab0: 0x240f0078  addiu       $t7, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11daac) {
            ctx->pc = 0x11DA7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11da7c;
        }
    }
    ctx->pc = 0x11DAB4u;
    // 0x11dab4: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x11dab4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11dab8: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x11dab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    // 0x11dabc: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x11dabcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
label_11dac0:
    // 0x11dac0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x11DAC0u;
    SET_GPR_U32(ctx, 31, 0x11DAC8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x11DAC0u, 0x11DAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DAC8u;
label_11dac8:
    // 0x11dac8: 0xc04109c  jal         func_104270
    ctx->pc = 0x11DAC8u;
    SET_GPR_U32(ctx, 31, 0x11DAD0u);
    ctx->pc = 0x11DACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DAC8u;
    // 0x11dacc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104270u, 0x11DAC8u, 0x11DAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DAD0u;
label_11dad0:
    // 0x11dad0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x11DAD0u;
    {
        const bool branch_taken_0x11dad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DAD0u;
        // 0x11dad4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dad0) {
            ctx->pc = 0x11DADCu;
            goto label_11dadc;
        }
    }
    ctx->pc = 0x11DAD8u;
    // 0x11dad8: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x11dad8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_11dadc:
    // 0x11dadc: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x11dadcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x11dae0: 0x51e0ffe7  beql        $t7, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x11DAE0u;
    {
        const bool branch_taken_0x11dae0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11dae0) {
            ctx->pc = 0x11DAE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DAE0u;
            // 0x11dae4: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11DA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11da80;
        }
    }
    ctx->pc = 0x11DAE8u;
    // 0x11dae8: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11DAE8u;
    SET_GPR_U32(ctx, 31, 0x11DAF0u);
    ctx->pc = 0x11DAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DAE8u;
    // 0x11daec: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11DAE8u, 0x11DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DAF0u;
label_11daf0:
    // 0x11daf0: 0x8c4d0040  lw          $t5, 0x40($v0)
    ctx->pc = 0x11daf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x11daf4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11daf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11daf8: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x11daf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11dafc: 0xa1af0010  sb          $t7, 0x10($t5)
    ctx->pc = 0x11dafcu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 16), (uint8_t)GPR_U32(ctx, 15));
label_11db00:
    // 0x11db00: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x11DB00u;
    {
        const bool branch_taken_0x11db00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DB00u;
        // 0x11db04: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11db00) {
            ctx->pc = 0x11DA7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11da7c;
        }
    }
    ctx->pc = 0x11DB08u;
label_11db08:
    // 0x11db08: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x11DB08u;
    SET_GPR_U32(ctx, 31, 0x11DB10u);
    ctx->pc = 0x11DB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DB08u;
    // 0x11db0c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x11DB08u, 0x11DB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DB10u;
label_11db10:
    // 0x11db10: 0x5440ffdb  bnel        $v0, $zero, . + 4 + (-0x25 << 2)
    ctx->pc = 0x11DB10u;
    {
        const bool branch_taken_0x11db10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11db10) {
            ctx->pc = 0x11DB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11DB10u;
            // 0x11db14: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11DA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11da80;
        }
    }
    ctx->pc = 0x11DB18u;
    // 0x11db18: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11db18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11db1c: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x11db1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11db20: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x11DB20u;
    {
        const bool branch_taken_0x11db20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DB20u;
        // 0x11db24: 0xae0f0008  sw          $t7, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11db20) {
            ctx->pc = 0x11DB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11db00;
        }
    }
    ctx->pc = 0x11DB28u;
}
