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

// Function: sub_0024E2C8
// Address: 0x24e2c8 - 0x24e328
void sub_0024E2C8_0x24e2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E2C8_0x24e2c8");
#endif

    switch (ctx->pc) {
        case 0x24e2e0u: goto label_24e2e0;
        case 0x24e2f8u: goto label_24e2f8;
        case 0x24e310u: goto label_24e310;
        default: break;
    }

    ctx->pc = 0x24e2c8u;

    // 0x24e2c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24e2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24e2cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e2d0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24e2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24e2d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24e2d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e2d8: 0xc0938a2  jal         func_24E288
    ctx->pc = 0x24E2D8u;
    SET_GPR_U32(ctx, 31, 0x24E2E0u);
    ctx->pc = 0x24E2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E2D8u;
    // 0x24e2dc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E288u, 0x24E2D8u, 0x24E2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E2E0u;
label_24e2e0:
    // 0x24e2e0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x24e2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x24e2e4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24e2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e2e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24e2e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e2ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e2ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x24E2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E2F0u;
        // 0x24e2f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E2F8u;
label_24e2f8:
    // 0x24e2f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24e2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24e2fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e300: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24e300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24e304: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24e304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e308: 0xc0938ae  jal         func_24E2B8
    ctx->pc = 0x24E308u;
    SET_GPR_U32(ctx, 31, 0x24E310u);
    ctx->pc = 0x24E30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E308u;
    // 0x24e30c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E2B8u, 0x24E308u, 0x24E310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E310u;
label_24e310:
    // 0x24e310: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x24e310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x24e314: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24e314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e318: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24e318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e31c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e31cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e320: 0x3e00008  jr          $ra
    ctx->pc = 0x24E320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E320u;
        // 0x24e324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E328u;
}
