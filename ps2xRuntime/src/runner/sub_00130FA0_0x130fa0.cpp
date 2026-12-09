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

// Function: sub_00130FA0
// Address: 0x130fa0 - 0x130fd0
void sub_00130FA0_0x130fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130FA0_0x130fa0");
#endif

    switch (ctx->pc) {
        case 0x130fa0u: goto label_130fa0;
        case 0x130fa4u: goto label_130fa4;
        case 0x130fa8u: goto label_130fa8;
        case 0x130facu: goto label_130fac;
        case 0x130fb0u: goto label_130fb0;
        case 0x130fb4u: goto label_130fb4;
        case 0x130fb8u: goto label_130fb8;
        case 0x130fbcu: goto label_130fbc;
        case 0x130fc0u: goto label_130fc0;
        case 0x130fc4u: goto label_130fc4;
        case 0x130fc8u: goto label_130fc8;
        case 0x130fccu: goto label_130fcc;
        default: break;
    }

    ctx->pc = 0x130fa0u;

label_130fa0:
    // 0x130fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x130fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_130fa4:
    // 0x130fa4: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x130fa4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_130fa8:
    // 0x130fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x130fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_130fac:
    // 0x130fac: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x130facu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_130fb0:
    // 0x130fb0: 0x25ce32c8  addiu       $t6, $t6, 0x32C8
    ctx->pc = 0x130fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13000));
label_130fb4:
    // 0x130fb4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x130fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_130fb8:
    // 0x130fb8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x130fb8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_130fbc:
    // 0x130fbc: 0x1a0f809  jalr        $t5
label_130fc0:
    if (ctx->pc == 0x130FC0u) {
        ctx->pc = 0x130FC4u;
        goto label_130fc4;
    }
    ctx->pc = 0x130FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x130FC4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130FBCu, 0x130FC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x130FC4u;
label_130fc4:
    // 0x130fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x130fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_130fc8:
    // 0x130fc8: 0x3e00008  jr          $ra
label_130fcc:
    if (ctx->pc == 0x130FCCu) {
        ctx->pc = 0x130FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130FC8u;
        // 0x130fcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x130FD0u;
        goto label_fallthrough_0x130fc8;
    }
    ctx->pc = 0x130FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130FC8u;
        // 0x130fcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x130fc8:
    ctx->pc = 0x130FD0u;
}
