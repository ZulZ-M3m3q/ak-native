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

// Function: sub_00130670
// Address: 0x130670 - 0x1306a0
void sub_00130670_0x130670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130670_0x130670");
#endif

    switch (ctx->pc) {
        case 0x130670u: goto label_130670;
        case 0x130674u: goto label_130674;
        case 0x130678u: goto label_130678;
        case 0x13067cu: goto label_13067c;
        case 0x130680u: goto label_130680;
        case 0x130684u: goto label_130684;
        case 0x130688u: goto label_130688;
        case 0x13068cu: goto label_13068c;
        case 0x130690u: goto label_130690;
        case 0x130694u: goto label_130694;
        case 0x130698u: goto label_130698;
        case 0x13069cu: goto label_13069c;
        default: break;
    }

    ctx->pc = 0x130670u;

label_130670:
    // 0x130670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x130670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_130674:
    // 0x130674: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x130674u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_130678:
    // 0x130678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x130678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13067c:
    // 0x13067c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x13067cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_130680:
    // 0x130680: 0x25ce3280  addiu       $t6, $t6, 0x3280
    ctx->pc = 0x130680u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12928));
label_130684:
    // 0x130684: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x130684u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_130688:
    // 0x130688: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x130688u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13068c:
    // 0x13068c: 0x1a0f809  jalr        $t5
label_130690:
    if (ctx->pc == 0x130690u) {
        ctx->pc = 0x130694u;
        goto label_130694;
    }
    ctx->pc = 0x13068Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x130694u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13068Cu, 0x130694u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x130694u;
label_130694:
    // 0x130694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x130694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_130698:
    // 0x130698: 0x3e00008  jr          $ra
label_13069c:
    if (ctx->pc == 0x13069Cu) {
        ctx->pc = 0x13069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130698u;
        // 0x13069c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1306A0u;
        goto label_fallthrough_0x130698;
    }
    ctx->pc = 0x130698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130698u;
        // 0x13069c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x130698:
    ctx->pc = 0x1306A0u;
}
