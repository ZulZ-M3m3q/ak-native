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

// Function: sub_00226EA8
// Address: 0x226ea8 - 0x226ed0
void sub_00226EA8_0x226ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226EA8_0x226ea8");
#endif

    switch (ctx->pc) {
        case 0x226ea8u: goto label_226ea8;
        case 0x226eacu: goto label_226eac;
        case 0x226eb0u: goto label_226eb0;
        case 0x226eb4u: goto label_226eb4;
        case 0x226eb8u: goto label_226eb8;
        case 0x226ebcu: goto label_226ebc;
        case 0x226ec0u: goto label_226ec0;
        case 0x226ec4u: goto label_226ec4;
        case 0x226ec8u: goto label_226ec8;
        case 0x226eccu: goto label_226ecc;
        default: break;
    }

    ctx->pc = 0x226ea8u;

label_226ea8:
    // 0x226ea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226eac:
    // 0x226eac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226eb0:
    // 0x226eb0: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x226eb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_226eb4:
    // 0x226eb4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_226eb8:
    if (ctx->pc == 0x226EB8u) {
        ctx->pc = 0x226EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EB4u;
        // 0x226eb8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226EBCu;
        goto label_226ebc;
    }
    ctx->pc = 0x226EB4u;
    {
        const bool branch_taken_0x226eb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EB4u;
        // 0x226eb8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226eb4) {
            ctx->pc = 0x226EC8u;
            goto label_226ec8;
        }
    }
    ctx->pc = 0x226EBCu;
label_226ebc:
    // 0x226ebc: 0x1e0f809  jalr        $t7
label_226ec0:
    if (ctx->pc == 0x226EC0u) {
        ctx->pc = 0x226EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EBCu;
        // 0x226ec0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226EC4u;
        goto label_226ec4;
    }
    ctx->pc = 0x226EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226EC4u);
        ctx->pc = 0x226EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EBCu;
        // 0x226ec0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226EBCu, 0x226EC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226EC4u;
label_226ec4:
    // 0x226ec4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226ec8:
    // 0x226ec8: 0x3e00008  jr          $ra
label_226ecc:
    if (ctx->pc == 0x226ECCu) {
        ctx->pc = 0x226ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EC8u;
        // 0x226ecc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226ED0u;
        goto label_fallthrough_0x226ec8;
    }
    ctx->pc = 0x226EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226EC8u;
        // 0x226ecc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226ec8:
    ctx->pc = 0x226ED0u;
}
