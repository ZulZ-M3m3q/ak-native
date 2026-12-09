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

// Function: sub_001B76E0
// Address: 0x1b76e0 - 0x1b7718
void sub_001B76E0_0x1b76e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B76E0_0x1b76e0");
#endif

    switch (ctx->pc) {
        case 0x1b7704u: goto label_1b7704;
        default: break;
    }

    ctx->pc = 0x1b76e0u;

    // 0x1b76e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b76e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b76e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b76e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b76e8: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1b76e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1b76ec: 0x948e0018  lhu         $t6, 0x18($a0)
    ctx->pc = 0x1b76ecu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1b76f0: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B76F0u;
    {
        const bool branch_taken_0x1b76f0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1B76F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76F0u;
        // 0x1b76f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b76f0) {
            ctx->pc = 0x1B7708u;
            goto label_1b7708;
        }
    }
    ctx->pc = 0x1B76F8u;
    // 0x1b76f8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b76f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b76fc: 0xc06d782  jal         func_1B5E08
    ctx->pc = 0x1B76FCu;
    SET_GPR_U32(ctx, 31, 0x1B7704u);
    ctx->pc = 0x1B7700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B76FCu;
    // 0x1b7700: 0x8de4ba94  lw          $a0, -0x456C($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949524)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5E08u, 0x1B76FCu, 0x1B7704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7704u;
label_1b7704:
    // 0x1b7704: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1b7704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1b7708:
    // 0x1b7708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b7708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b770c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B770Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B770Cu;
        // 0x1b7710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B770Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7714u;
    // 0x1b7714: 0x0  nop
    ctx->pc = 0x1b7714u;
    // NOP
    ctx->pc = 0x1b7718u;
}
