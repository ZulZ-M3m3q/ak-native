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

// Function: sub_0012FF40
// Address: 0x12ff40 - 0x12ff70
void sub_0012FF40_0x12ff40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FF40_0x12ff40");
#endif

    switch (ctx->pc) {
        case 0x12ff40u: goto label_12ff40;
        case 0x12ff44u: goto label_12ff44;
        case 0x12ff48u: goto label_12ff48;
        case 0x12ff4cu: goto label_12ff4c;
        case 0x12ff50u: goto label_12ff50;
        case 0x12ff54u: goto label_12ff54;
        case 0x12ff58u: goto label_12ff58;
        case 0x12ff5cu: goto label_12ff5c;
        case 0x12ff60u: goto label_12ff60;
        case 0x12ff64u: goto label_12ff64;
        case 0x12ff68u: goto label_12ff68;
        case 0x12ff6cu: goto label_12ff6c;
        default: break;
    }

    ctx->pc = 0x12ff40u;

label_12ff40:
    // 0x12ff40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12ff40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12ff44:
    // 0x12ff44: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x12ff44u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_12ff48:
    // 0x12ff48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12ff48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12ff4c:
    // 0x12ff4c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x12ff4cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_12ff50:
    // 0x12ff50: 0x25ce3240  addiu       $t6, $t6, 0x3240
    ctx->pc = 0x12ff50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12864));
label_12ff54:
    // 0x12ff54: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12ff54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_12ff58:
    // 0x12ff58: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12ff58u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_12ff5c:
    // 0x12ff5c: 0x1a0f809  jalr        $t5
label_12ff60:
    if (ctx->pc == 0x12FF60u) {
        ctx->pc = 0x12FF64u;
        goto label_12ff64;
    }
    ctx->pc = 0x12FF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x12FF64u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FF5Cu, 0x12FF64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12FF64u;
label_12ff64:
    // 0x12ff64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12ff64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12ff68:
    // 0x12ff68: 0x3e00008  jr          $ra
label_12ff6c:
    if (ctx->pc == 0x12FF6Cu) {
        ctx->pc = 0x12FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FF68u;
        // 0x12ff6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12FF70u;
        goto label_fallthrough_0x12ff68;
    }
    ctx->pc = 0x12FF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FF68u;
        // 0x12ff6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12ff68:
    ctx->pc = 0x12FF70u;
}
