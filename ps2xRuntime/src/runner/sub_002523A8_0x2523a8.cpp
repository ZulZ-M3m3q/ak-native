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

// Function: sub_002523A8
// Address: 0x2523a8 - 0x2523d8
void sub_002523A8_0x2523a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002523A8_0x2523a8");
#endif

    switch (ctx->pc) {
        case 0x2523a8u: goto label_2523a8;
        case 0x2523acu: goto label_2523ac;
        case 0x2523b0u: goto label_2523b0;
        case 0x2523b4u: goto label_2523b4;
        case 0x2523b8u: goto label_2523b8;
        case 0x2523bcu: goto label_2523bc;
        case 0x2523c0u: goto label_2523c0;
        case 0x2523c4u: goto label_2523c4;
        case 0x2523c8u: goto label_2523c8;
        case 0x2523ccu: goto label_2523cc;
        case 0x2523d0u: goto label_2523d0;
        case 0x2523d4u: goto label_2523d4;
        default: break;
    }

    ctx->pc = 0x2523a8u;

label_2523a8:
    // 0x2523a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2523a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2523ac:
    // 0x2523ac: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2523acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2523b0:
    // 0x2523b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2523b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2523b4:
    // 0x2523b4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2523b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2523b8:
    // 0x2523b8: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x2523b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_2523bc:
    // 0x2523bc: 0x1c0f809  jalr        $t6
label_2523c0:
    if (ctx->pc == 0x2523C0u) {
        ctx->pc = 0x2523C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2523BCu;
        // 0x2523c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2523C4u;
        goto label_2523c4;
    }
    ctx->pc = 0x2523BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2523C4u);
        ctx->pc = 0x2523C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2523BCu;
        // 0x2523c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2523BCu, 0x2523C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2523C4u;
label_2523c4:
    // 0x2523c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2523c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2523c8:
    // 0x2523c8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2523c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2523cc:
    // 0x2523cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2523ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2523d0:
    // 0x2523d0: 0x3e00008  jr          $ra
label_2523d4:
    if (ctx->pc == 0x2523D4u) {
        ctx->pc = 0x2523D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2523D0u;
        // 0x2523d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2523D8u;
        goto label_fallthrough_0x2523d0;
    }
    ctx->pc = 0x2523D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2523D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2523D0u;
        // 0x2523d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2523D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2523d0:
    ctx->pc = 0x2523D8u;
}
