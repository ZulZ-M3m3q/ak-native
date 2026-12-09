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

// Function: sub_00161024
// Address: 0x161024 - 0x161078
void sub_00161024_0x161024(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161024_0x161024");
#endif

    switch (ctx->pc) {
        case 0x16104cu: goto label_16104c;
        default: break;
    }

    ctx->pc = 0x161024u;

    // 0x161024: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161024u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161028: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x161028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x16102c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x16102cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161030: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x161030u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x161034: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x161034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x161038: 0xaf8f92ec  sw          $t7, -0x6D14($gp)
    ctx->pc = 0x161038u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939372), GPR_U32(ctx, 15));
    // 0x16103c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x16103cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161040: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x161040u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161044: 0x3e00008  jr          $ra
    ctx->pc = 0x161044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161044u;
        // 0x161048: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16104Cu;
label_16104c:
    // 0x16104c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16104cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161050: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x161050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x161054: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x161054u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161058: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x161058u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x16105c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x16105cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x161060: 0xaf8f92c4  sw          $t7, -0x6D3C($gp)
    ctx->pc = 0x161060u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939332), GPR_U32(ctx, 15));
    // 0x161064: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x161064u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161068: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x161068u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16106c: 0x3e00008  jr          $ra
    ctx->pc = 0x16106Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16106Cu;
        // 0x161070: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16106Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161074u;
    // 0x161074: 0x0  nop
    ctx->pc = 0x161074u;
    // NOP
    ctx->pc = 0x161078u;
}
