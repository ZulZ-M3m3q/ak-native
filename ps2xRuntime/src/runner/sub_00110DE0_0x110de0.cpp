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

// Function: sub_00110DE0
// Address: 0x110de0 - 0x110e40
void sub_00110DE0_0x110de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110DE0_0x110de0");
#endif

    switch (ctx->pc) {
        case 0x110e08u: goto label_110e08;
        case 0x110e14u: goto label_110e14;
        default: break;
    }

    ctx->pc = 0x110de0u;

    // 0x110de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x110de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x110de4: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x110de4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x110de8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110dec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x110decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x110df0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x110df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110df4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x110df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110df8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x110df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x110dfc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x110dfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110e00: 0xc0805d4  jal         func_201750
    ctx->pc = 0x110E00u;
    SET_GPR_U32(ctx, 31, 0x110E08u);
    ctx->pc = 0x110E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110E00u;
    // 0x110e04: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x110E00u, 0x110E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110E08u;
label_110e08:
    // 0x110e08: 0x26040088  addiu       $a0, $s0, 0x88
    ctx->pc = 0x110e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 136));
    // 0x110e0c: 0xc0805d4  jal         func_201750
    ctx->pc = 0x110E0Cu;
    SET_GPR_U32(ctx, 31, 0x110E14u);
    ctx->pc = 0x110E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110E0Cu;
    // 0x110e10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x110E0Cu, 0x110E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110E14u;
label_110e14:
    // 0x110e14: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x110e14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110e18: 0xae000110  sw          $zero, 0x110($s0)
    ctx->pc = 0x110e18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 0));
    // 0x110e1c: 0xae0f0108  sw          $t7, 0x108($s0)
    ctx->pc = 0x110e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 15));
    // 0x110e20: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x110e20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x110e24: 0xae00010c  sw          $zero, 0x10C($s0)
    ctx->pc = 0x110e24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 0));
    // 0x110e28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x110e28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x110e2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110e2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110e30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x110e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110e34: 0x3e00008  jr          $ra
    ctx->pc = 0x110E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110E34u;
        // 0x110e38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110E3Cu;
    // 0x110e3c: 0x0  nop
    ctx->pc = 0x110e3cu;
    // NOP
    ctx->pc = 0x110e40u;
}
