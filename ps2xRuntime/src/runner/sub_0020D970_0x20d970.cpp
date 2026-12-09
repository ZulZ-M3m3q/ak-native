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

// Function: sub_0020D970
// Address: 0x20d970 - 0x20da18
void sub_0020D970_0x20d970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020D970_0x20d970");
#endif

    switch (ctx->pc) {
        case 0x20d988u: goto label_20d988;
        case 0x20d9a0u: goto label_20d9a0;
        case 0x20d9e4u: goto label_20d9e4;
        case 0x20d9ecu: goto label_20d9ec;
        case 0x20da00u: goto label_20da00;
        default: break;
    }

    ctx->pc = 0x20d970u;

    // 0x20d970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20d970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20d974: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20d974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x20d978: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20d978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20d97c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20d97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20d980: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x20D980u;
    SET_GPR_U32(ctx, 31, 0x20D988u);
    ctx->pc = 0x20D984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D980u;
    // 0x20d984: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x20D980u, 0x20D988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D988u;
label_20d988:
    // 0x20d988: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x20d988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x20d98c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x20d98cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d990: 0x18800019  blez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x20D990u;
    {
        const bool branch_taken_0x20d990 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x20D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D990u;
        // 0x20d994: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d990) {
            ctx->pc = 0x20D9F8u;
            goto label_20d9f8;
        }
    }
    ctx->pc = 0x20D998u;
    // 0x20d998: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20d998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d99c: 0x0  nop
    ctx->pc = 0x20d99cu;
    // NOP
label_20d9a0:
    // 0x20d9a0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x20d9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x20d9a4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x20d9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x20d9a8: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x20D9A8u;
    {
        const bool branch_taken_0x20d9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20d9a8) {
            ctx->pc = 0x20D9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20D9A8u;
            // 0x20d9ac: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20D9ECu;
            goto label_20d9ec;
        }
    }
    ctx->pc = 0x20D9B0u;
    // 0x20d9b0: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x20d9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x20d9b4: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x20d9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x20d9b8: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x20d9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x20d9bc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x20d9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20d9c0: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x20d9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x20d9c4: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x20D9C4u;
    {
        const bool branch_taken_0x20d9c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x20D9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D9C4u;
        // 0x20d9c8: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d9c4) {
            ctx->pc = 0x20D9D8u;
            goto label_20d9d8;
        }
    }
    ctx->pc = 0x20D9CCu;
    // 0x20d9cc: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x20d9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x20d9d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20d9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d9d4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x20d9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_20d9d8:
    // 0x20d9d8: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x20d9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
    // 0x20d9dc: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x20D9DCu;
    SET_GPR_U32(ctx, 31, 0x20D9E4u);
    ctx->pc = 0x20D9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D9DCu;
    // 0x20d9e0: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x20D9DCu, 0x20D9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D9E4u;
label_20d9e4:
    // 0x20d9e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20D9E4u;
    {
        const bool branch_taken_0x20d9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D9E4u;
        // 0x20d9e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d9e4) {
            ctx->pc = 0x20DA04u;
            goto label_20da04;
        }
    }
    ctx->pc = 0x20D9ECu;
label_20d9ec:
    // 0x20d9ec: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x20d9ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20d9f0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x20D9F0u;
    {
        const bool branch_taken_0x20d9f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D9F0u;
        // 0x20d9f4: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d9f0) {
            ctx->pc = 0x20D9A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20d9a0;
        }
    }
    ctx->pc = 0x20D9F8u;
label_20d9f8:
    // 0x20d9f8: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x20D9F8u;
    SET_GPR_U32(ctx, 31, 0x20DA00u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x20D9F8u, 0x20DA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DA00u;
label_20da00:
    // 0x20da00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20da00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20da04:
    // 0x20da04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20da04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20da08: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20da08u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20da0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20da0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20da10: 0x3e00008  jr          $ra
    ctx->pc = 0x20DA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DA10u;
        // 0x20da14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DA18u;
}
