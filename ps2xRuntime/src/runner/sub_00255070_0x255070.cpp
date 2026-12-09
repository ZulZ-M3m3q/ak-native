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

// Function: sub_00255070
// Address: 0x255070 - 0x2550a0
void sub_00255070_0x255070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255070_0x255070");
#endif

    switch (ctx->pc) {
        case 0x255070u: goto label_255070;
        case 0x255074u: goto label_255074;
        case 0x255078u: goto label_255078;
        case 0x25507cu: goto label_25507c;
        case 0x255080u: goto label_255080;
        case 0x255084u: goto label_255084;
        case 0x255088u: goto label_255088;
        case 0x25508cu: goto label_25508c;
        case 0x255090u: goto label_255090;
        case 0x255094u: goto label_255094;
        case 0x255098u: goto label_255098;
        case 0x25509cu: goto label_25509c;
        default: break;
    }

    ctx->pc = 0x255070u;

label_255070:
    // 0x255070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x255070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_255074:
    // 0x255074: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x255074u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_255078:
    // 0x255078: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x255078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_25507c:
    // 0x25507c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25507cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_255080:
    // 0x255080: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x255080u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_255084:
    // 0x255084: 0x1c0f809  jalr        $t6
label_255088:
    if (ctx->pc == 0x255088u) {
        ctx->pc = 0x255088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255084u;
        // 0x255088: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25508Cu;
        goto label_25508c;
    }
    ctx->pc = 0x255084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x25508Cu);
        ctx->pc = 0x255088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255084u;
        // 0x255088: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255084u, 0x25508Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25508Cu;
label_25508c:
    // 0x25508c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25508cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_255090:
    // 0x255090: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x255090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_255094:
    // 0x255094: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x255094u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_255098:
    // 0x255098: 0x3e00008  jr          $ra
label_25509c:
    if (ctx->pc == 0x25509Cu) {
        ctx->pc = 0x25509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255098u;
        // 0x25509c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2550A0u;
        goto label_fallthrough_0x255098;
    }
    ctx->pc = 0x255098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255098u;
        // 0x25509c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x255098:
    ctx->pc = 0x2550A0u;
}
