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

// Function: sub_00246FE8
// Address: 0x246fe8 - 0x247020
void sub_00246FE8_0x246fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246FE8_0x246fe8");
#endif

    switch (ctx->pc) {
        case 0x247008u: goto label_247008;
        default: break;
    }

    ctx->pc = 0x246fe8u;

    // 0x246fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x246fec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x246fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x246ff0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x246ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x246ff4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ff8: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x246ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x246ffc: 0x8ca5003c  lw          $a1, 0x3C($a1)
    ctx->pc = 0x246ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x247000: 0xc092050  jal         func_248140
    ctx->pc = 0x247000u;
    SET_GPR_U32(ctx, 31, 0x247008u);
    ctx->pc = 0x247004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247000u;
    // 0x247004: 0x24840164  addiu       $a0, $a0, 0x164 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248140u, 0x247000u, 0x247008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247008u;
label_247008:
    // 0x247008: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x247008u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x24700c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24700cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247010: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x247010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x247014: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247014u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247018: 0x3e00008  jr          $ra
    ctx->pc = 0x247018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247018u;
        // 0x24701c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247020u;
}
