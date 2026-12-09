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

// Function: sub_00130180
// Address: 0x130180 - 0x1301b0
void sub_00130180_0x130180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130180_0x130180");
#endif

    switch (ctx->pc) {
        case 0x130180u: goto label_130180;
        case 0x130184u: goto label_130184;
        case 0x130188u: goto label_130188;
        case 0x13018cu: goto label_13018c;
        case 0x130190u: goto label_130190;
        case 0x130194u: goto label_130194;
        case 0x130198u: goto label_130198;
        case 0x13019cu: goto label_13019c;
        case 0x1301a0u: goto label_1301a0;
        case 0x1301a4u: goto label_1301a4;
        case 0x1301a8u: goto label_1301a8;
        case 0x1301acu: goto label_1301ac;
        default: break;
    }

    ctx->pc = 0x130180u;

label_130180:
    // 0x130180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x130180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_130184:
    // 0x130184: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x130184u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_130188:
    // 0x130188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x130188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13018c:
    // 0x13018c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x13018cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_130190:
    // 0x130190: 0x25ce3258  addiu       $t6, $t6, 0x3258
    ctx->pc = 0x130190u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12888));
label_130194:
    // 0x130194: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x130194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_130198:
    // 0x130198: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x130198u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13019c:
    // 0x13019c: 0x1a0f809  jalr        $t5
label_1301a0:
    if (ctx->pc == 0x1301A0u) {
        ctx->pc = 0x1301A4u;
        goto label_1301a4;
    }
    ctx->pc = 0x13019Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x1301A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13019Cu, 0x1301A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1301A4u;
label_1301a4:
    // 0x1301a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1301a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1301a8:
    // 0x1301a8: 0x3e00008  jr          $ra
label_1301ac:
    if (ctx->pc == 0x1301ACu) {
        ctx->pc = 0x1301ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1301A8u;
        // 0x1301ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1301B0u;
        goto label_fallthrough_0x1301a8;
    }
    ctx->pc = 0x1301A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1301ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1301A8u;
        // 0x1301ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1301A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1301a8:
    ctx->pc = 0x1301B0u;
}
