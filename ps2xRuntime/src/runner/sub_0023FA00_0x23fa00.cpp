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

// Function: sub_0023FA00
// Address: 0x23fa00 - 0x23fa70
void sub_0023FA00_0x23fa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FA00_0x23fa00");
#endif

    switch (ctx->pc) {
        case 0x23fa24u: goto label_23fa24;
        case 0x23fa4cu: goto label_23fa4c;
        case 0x23fa54u: goto label_23fa54;
        case 0x23fa5cu: goto label_23fa5c;
        default: break;
    }

    ctx->pc = 0x23fa00u;

    // 0x23fa00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23fa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23fa04: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23fa04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23fa08: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23fa08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23fa0c: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x23fa0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
    // 0x23fa10: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x23fa10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x23fa14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23fa14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fa18: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23fa18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23fa1c: 0xc092162  jal         func_248588
    ctx->pc = 0x23FA1Cu;
    SET_GPR_U32(ctx, 31, 0x23FA24u);
    ctx->pc = 0x23FA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FA1Cu;
    // 0x23fa20: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248588u, 0x23FA1Cu, 0x23FA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FA24u;
label_23fa24:
    // 0x23fa24: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23fa24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23fa28: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x23fa28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23fa2c: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23fa2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23fa30: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x23fa30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23fa34: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23fa34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23fa38: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x23fa38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23fa3c: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x23fa3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x23fa40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23fa40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fa44: 0xc09214e  jal         func_248538
    ctx->pc = 0x23FA44u;
    SET_GPR_U32(ctx, 31, 0x23FA4Cu);
    ctx->pc = 0x23FA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FA44u;
    // 0x23fa48: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x23FA44u, 0x23FA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FA4Cu;
label_23fa4c:
    // 0x23fa4c: 0xc092142  jal         func_248508
    ctx->pc = 0x23FA4Cu;
    SET_GPR_U32(ctx, 31, 0x23FA54u);
    ctx->pc = 0x23FA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FA4Cu;
    // 0x23fa50: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x23FA4Cu, 0x23FA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FA54u;
label_23fa54:
    // 0x23fa54: 0xc09213c  jal         func_2484F0
    ctx->pc = 0x23FA54u;
    SET_GPR_U32(ctx, 31, 0x23FA5Cu);
    ctx->pc = 0x23FA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FA54u;
    // 0x23fa58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2484F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2484F0u, 0x23FA54u, 0x23FA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FA5Cu;
label_23fa5c:
    // 0x23fa5c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23fa5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23fa60: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x23fa60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23fa64: 0x3e00008  jr          $ra
    ctx->pc = 0x23FA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FA64u;
        // 0x23fa68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FA6Cu;
    // 0x23fa6c: 0x0  nop
    ctx->pc = 0x23fa6cu;
    // NOP
    ctx->pc = 0x23fa70u;
}
