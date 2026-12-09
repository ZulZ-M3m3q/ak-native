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

// Function: sub_0012DFA0
// Address: 0x12dfa0 - 0x12dfd0
void sub_0012DFA0_0x12dfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DFA0_0x12dfa0");
#endif

    switch (ctx->pc) {
        case 0x12dfa0u: goto label_12dfa0;
        case 0x12dfa4u: goto label_12dfa4;
        case 0x12dfa8u: goto label_12dfa8;
        case 0x12dfacu: goto label_12dfac;
        case 0x12dfb0u: goto label_12dfb0;
        case 0x12dfb4u: goto label_12dfb4;
        case 0x12dfb8u: goto label_12dfb8;
        case 0x12dfbcu: goto label_12dfbc;
        case 0x12dfc0u: goto label_12dfc0;
        case 0x12dfc4u: goto label_12dfc4;
        case 0x12dfc8u: goto label_12dfc8;
        case 0x12dfccu: goto label_12dfcc;
        default: break;
    }

    ctx->pc = 0x12dfa0u;

label_12dfa0:
    // 0x12dfa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12dfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12dfa4:
    // 0x12dfa4: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x12dfa4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_12dfa8:
    // 0x12dfa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12dfa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12dfac:
    // 0x12dfac: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x12dfacu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_12dfb0:
    // 0x12dfb0: 0x25ce30d0  addiu       $t6, $t6, 0x30D0
    ctx->pc = 0x12dfb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12496));
label_12dfb4:
    // 0x12dfb4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12dfb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_12dfb8:
    // 0x12dfb8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12dfb8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_12dfbc:
    // 0x12dfbc: 0x1a0f809  jalr        $t5
label_12dfc0:
    if (ctx->pc == 0x12DFC0u) {
        ctx->pc = 0x12DFC4u;
        goto label_12dfc4;
    }
    ctx->pc = 0x12DFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x12DFC4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DFBCu, 0x12DFC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12DFC4u;
label_12dfc4:
    // 0x12dfc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12dfc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12dfc8:
    // 0x12dfc8: 0x3e00008  jr          $ra
label_12dfcc:
    if (ctx->pc == 0x12DFCCu) {
        ctx->pc = 0x12DFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DFC8u;
        // 0x12dfcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12DFD0u;
        goto label_fallthrough_0x12dfc8;
    }
    ctx->pc = 0x12DFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12DFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DFC8u;
        // 0x12dfcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12dfc8:
    ctx->pc = 0x12DFD0u;
}
