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

// Function: sub_0016FB20
// Address: 0x16fb20 - 0x16fb60
void sub_0016FB20_0x16fb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FB20_0x16fb20");
#endif

    switch (ctx->pc) {
        case 0x16fb44u: goto label_16fb44;
        default: break;
    }

    ctx->pc = 0x16fb20u;

    // 0x16fb20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16fb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16fb24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16fb24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fb28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16fb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16fb2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16fb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16fb30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16fb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16fb34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16fb34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fb38: 0x8c9000fc  lw          $s0, 0xFC($a0)
    ctx->pc = 0x16fb38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
    // 0x16fb3c: 0xc05bf28  jal         func_16FCA0
    ctx->pc = 0x16FB3Cu;
    SET_GPR_U32(ctx, 31, 0x16FB44u);
    ctx->pc = 0x16FB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FB3Cu;
    // 0x16fb40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FCA0u, 0x16FB3Cu, 0x16FB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FB44u;
label_16fb44:
    // 0x16fb44: 0x26100014  addiu       $s0, $s0, 0x14
    ctx->pc = 0x16fb44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x16fb48: 0xae3000fc  sw          $s0, 0xFC($s1)
    ctx->pc = 0x16fb48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 16));
    // 0x16fb4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16fb4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16fb50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16fb50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16fb54: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16fb54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16fb58: 0x3e00008  jr          $ra
    ctx->pc = 0x16FB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FB58u;
        // 0x16fb5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FB60u;
}
