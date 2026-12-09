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

// Function: sub_001F77D8
// Address: 0x1f77d8 - 0x1f7830
void sub_001F77D8_0x1f77d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F77D8_0x1f77d8");
#endif

    switch (ctx->pc) {
        case 0x1f77f8u: goto label_1f77f8;
        case 0x1f7808u: goto label_1f7808;
        case 0x1f7818u: goto label_1f7818;
        case 0x1f7820u: goto label_1f7820;
        default: break;
    }

    ctx->pc = 0x1f77d8u;

    // 0x1f77d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1f77d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1f77dc: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x1f77dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x1f77e0: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x1f77e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x1f77e4: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x1f77e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x1f77e8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1f77e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1f77ec: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x1f77ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x1f77f0: 0xc07f4b4  jal         func_1FD2D0
    ctx->pc = 0x1F77F0u;
    SET_GPR_U32(ctx, 31, 0x1F77F8u);
    ctx->pc = 0x1F77F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F77F0u;
    // 0x1f77f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD2D0u, 0x1F77F0u, 0x1F77F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F77F8u;
label_1f77f8:
    // 0x1f77f8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x1f77f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f77fc: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x1f77fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1f7800: 0xc07f4b4  jal         func_1FD2D0
    ctx->pc = 0x1F7800u;
    SET_GPR_U32(ctx, 31, 0x1F7808u);
    ctx->pc = 0x1F7804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7800u;
    // 0x1f7804: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD2D0u, 0x1F7800u, 0x1F7808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7808u;
label_1f7808:
    // 0x1f7808: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f7808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f780c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1f780cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f7810: 0xc07dd6c  jal         func_1F75B0
    ctx->pc = 0x1F7810u;
    SET_GPR_U32(ctx, 31, 0x1F7818u);
    ctx->pc = 0x1F7814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7810u;
    // 0x1f7814: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F75B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F75B0u, 0x1F7810u, 0x1F7818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7818u;
label_1f7818:
    // 0x1f7818: 0xc07f482  jal         func_1FD208
    ctx->pc = 0x1F7818u;
    SET_GPR_U32(ctx, 31, 0x1F7820u);
    ctx->pc = 0x1F781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7818u;
    // 0x1f781c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD208u, 0x1F7818u, 0x1F7820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7820u;
label_1f7820:
    // 0x1f7820: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x1f7820u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f7824: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x1f7824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1f7828: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7828u;
        // 0x1f782c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7830u;
}
