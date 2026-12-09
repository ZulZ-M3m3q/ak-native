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

// Function: sub_002034E0
// Address: 0x2034e0 - 0x203540
void sub_002034E0_0x2034e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002034E0_0x2034e0");
#endif

    switch (ctx->pc) {
        case 0x203508u: goto label_203508;
        case 0x203528u: goto label_203528;
        case 0x203530u: goto label_203530;
        default: break;
    }

    ctx->pc = 0x2034e0u;

    // 0x2034e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2034e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2034e4: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x2034e4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2034e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2034e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2034ec: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x2034ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x2034f0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2034f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2034f4: 0x8dc44058  lw          $a0, 0x4058($t6)
    ctx->pc = 0x2034f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344058u));
    // 0x2034f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2034f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2034fc: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2034fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203500: 0x80809ae  j           func_2026B8
    ctx->pc = 0x203500u;
    ctx->pc = 0x203504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203500u;
    // 0x203504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2026B8u;
    sub_002026B8_0x2026b8(rdram, ctx, runtime); return;
    ctx->pc = 0x203508u;
label_203508:
    // 0x203508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x203508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20350c: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x20350cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203510: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x203510u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x203514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x203514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x203518: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x203518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20351c: 0x8de44058  lw          $a0, 0x4058($t7)
    ctx->pc = 0x20351cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344058u));
    // 0x203520: 0xc0809ae  jal         func_2026B8
    ctx->pc = 0x203520u;
    SET_GPR_U32(ctx, 31, 0x203528u);
    ctx->pc = 0x203524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203520u;
    // 0x203524: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2026B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2026B8u, 0x203520u, 0x203528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203528u;
label_203528:
    // 0x203528: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x203528u;
    SET_GPR_U32(ctx, 31, 0x203530u);
    ctx->pc = 0x20352Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203528u;
    // 0x20352c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x203528u, 0x203530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203530u;
label_203530:
    // 0x203530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x203530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203534: 0x3e00008  jr          $ra
    ctx->pc = 0x203534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203534u;
        // 0x203538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20353Cu;
    // 0x20353c: 0x0  nop
    ctx->pc = 0x20353cu;
    // NOP
    ctx->pc = 0x203540u;
}
