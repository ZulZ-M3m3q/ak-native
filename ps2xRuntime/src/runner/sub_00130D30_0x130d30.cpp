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

// Function: sub_00130D30
// Address: 0x130d30 - 0x130d60
void sub_00130D30_0x130d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130D30_0x130d30");
#endif

    switch (ctx->pc) {
        case 0x130d30u: goto label_130d30;
        case 0x130d34u: goto label_130d34;
        case 0x130d38u: goto label_130d38;
        case 0x130d3cu: goto label_130d3c;
        case 0x130d40u: goto label_130d40;
        case 0x130d44u: goto label_130d44;
        case 0x130d48u: goto label_130d48;
        case 0x130d4cu: goto label_130d4c;
        case 0x130d50u: goto label_130d50;
        case 0x130d54u: goto label_130d54;
        case 0x130d58u: goto label_130d58;
        case 0x130d5cu: goto label_130d5c;
        default: break;
    }

    ctx->pc = 0x130d30u;

label_130d30:
    // 0x130d30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x130d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_130d34:
    // 0x130d34: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x130d34u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_130d38:
    // 0x130d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x130d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_130d3c:
    // 0x130d3c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x130d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_130d40:
    // 0x130d40: 0x25ce32b8  addiu       $t6, $t6, 0x32B8
    ctx->pc = 0x130d40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12984));
label_130d44:
    // 0x130d44: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x130d44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_130d48:
    // 0x130d48: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x130d48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_130d4c:
    // 0x130d4c: 0x1a0f809  jalr        $t5
label_130d50:
    if (ctx->pc == 0x130D50u) {
        ctx->pc = 0x130D54u;
        goto label_130d54;
    }
    ctx->pc = 0x130D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x130D54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130D4Cu, 0x130D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x130D54u;
label_130d54:
    // 0x130d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x130d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_130d58:
    // 0x130d58: 0x3e00008  jr          $ra
label_130d5c:
    if (ctx->pc == 0x130D5Cu) {
        ctx->pc = 0x130D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130D58u;
        // 0x130d5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x130D60u;
        goto label_fallthrough_0x130d58;
    }
    ctx->pc = 0x130D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130D58u;
        // 0x130d5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x130d58:
    ctx->pc = 0x130D60u;
}
