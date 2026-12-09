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

// Function: sub_00145040
// Address: 0x145040 - 0x145078
void sub_00145040_0x145040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145040_0x145040");
#endif

    switch (ctx->pc) {
        case 0x14506cu: goto label_14506c;
        default: break;
    }

    ctx->pc = 0x145040u;

    // 0x145040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x145040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x145044: 0x8f8f8de8  lw          $t7, -0x7218($gp)
    ctx->pc = 0x145044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938088)));
    // 0x145048: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x145048u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14504c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14504cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x145050: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x145050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145054: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x145054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145058: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x145058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14505c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14505Cu;
    {
        const bool branch_taken_0x14505c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x145060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14505Cu;
        // 0x145060: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14505c) {
            ctx->pc = 0x14506Cu;
            goto label_14506c;
        }
    }
    ctx->pc = 0x145064u;
    // 0x145064: 0xc05131c  jal         func_144C70
    ctx->pc = 0x145064u;
    SET_GPR_U32(ctx, 31, 0x14506Cu);
    ctx->pc = 0x144C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144C70u, 0x145064u, 0x14506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14506Cu;
label_14506c:
    // 0x14506c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14506cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145070: 0x3e00008  jr          $ra
    ctx->pc = 0x145070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145070u;
        // 0x145074: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145078u;
}
