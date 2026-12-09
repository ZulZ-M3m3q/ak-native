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

// Function: sub_00227100
// Address: 0x227100 - 0x227128
void sub_00227100_0x227100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227100_0x227100");
#endif

    switch (ctx->pc) {
        case 0x227100u: goto label_227100;
        case 0x227104u: goto label_227104;
        case 0x227108u: goto label_227108;
        case 0x22710cu: goto label_22710c;
        case 0x227110u: goto label_227110;
        case 0x227114u: goto label_227114;
        case 0x227118u: goto label_227118;
        case 0x22711cu: goto label_22711c;
        case 0x227120u: goto label_227120;
        case 0x227124u: goto label_227124;
        default: break;
    }

    ctx->pc = 0x227100u;

label_227100:
    // 0x227100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_227104:
    // 0x227104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_227108:
    // 0x227108: 0x8c8f002c  lw          $t7, 0x2C($a0)
    ctx->pc = 0x227108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_22710c:
    // 0x22710c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_227110:
    if (ctx->pc == 0x227110u) {
        ctx->pc = 0x227110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22710Cu;
        // 0x227110: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227114u;
        goto label_227114;
    }
    ctx->pc = 0x22710Cu;
    {
        const bool branch_taken_0x22710c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x227110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22710Cu;
        // 0x227110: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22710c) {
            ctx->pc = 0x227120u;
            goto label_227120;
        }
    }
    ctx->pc = 0x227114u;
label_227114:
    // 0x227114: 0x1e0f809  jalr        $t7
label_227118:
    if (ctx->pc == 0x227118u) {
        ctx->pc = 0x227118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227114u;
        // 0x227118: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22711Cu;
        goto label_22711c;
    }
    ctx->pc = 0x227114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22711Cu);
        ctx->pc = 0x227118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227114u;
        // 0x227118: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227114u, 0x22711Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22711Cu;
label_22711c:
    // 0x22711c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22711cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_227120:
    // 0x227120: 0x3e00008  jr          $ra
label_227124:
    if (ctx->pc == 0x227124u) {
        ctx->pc = 0x227124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227120u;
        // 0x227124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227128u;
        goto label_fallthrough_0x227120;
    }
    ctx->pc = 0x227120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227120u;
        // 0x227124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x227120:
    ctx->pc = 0x227128u;
}
