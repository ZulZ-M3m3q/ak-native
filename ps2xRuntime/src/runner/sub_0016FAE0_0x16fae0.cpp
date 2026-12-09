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

// Function: sub_0016FAE0
// Address: 0x16fae0 - 0x16fb20
void sub_0016FAE0_0x16fae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FAE0_0x16fae0");
#endif

    switch (ctx->pc) {
        case 0x16fb04u: goto label_16fb04;
        default: break;
    }

    ctx->pc = 0x16fae0u;

    // 0x16fae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16fae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16fae4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16fae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fae8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16fae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16faec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16faecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16faf0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16faf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16faf4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16faf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16faf8: 0x8c9000fc  lw          $s0, 0xFC($a0)
    ctx->pc = 0x16faf8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
    // 0x16fafc: 0xc05bf28  jal         func_16FCA0
    ctx->pc = 0x16FAFCu;
    SET_GPR_U32(ctx, 31, 0x16FB04u);
    ctx->pc = 0x16FB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FAFCu;
    // 0x16fb00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FCA0u, 0x16FAFCu, 0x16FB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FB04u;
label_16fb04:
    // 0x16fb04: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x16fb04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x16fb08: 0xae3000fc  sw          $s0, 0xFC($s1)
    ctx->pc = 0x16fb08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 16));
    // 0x16fb0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16fb0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16fb10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16fb10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16fb14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16fb14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16fb18: 0x3e00008  jr          $ra
    ctx->pc = 0x16FB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FB18u;
        // 0x16fb1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FB20u;
}
