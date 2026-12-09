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

// Function: sub_00171AE0
// Address: 0x171ae0 - 0x171b08
void sub_00171AE0_0x171ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171AE0_0x171ae0");
#endif

    switch (ctx->pc) {
        case 0x171ae0u: goto label_171ae0;
        case 0x171ae4u: goto label_171ae4;
        case 0x171ae8u: goto label_171ae8;
        case 0x171aecu: goto label_171aec;
        case 0x171af0u: goto label_171af0;
        case 0x171af4u: goto label_171af4;
        case 0x171af8u: goto label_171af8;
        case 0x171afcu: goto label_171afc;
        case 0x171b00u: goto label_171b00;
        case 0x171b04u: goto label_171b04;
        default: break;
    }

    ctx->pc = 0x171ae0u;

label_171ae0:
    // 0x171ae0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171ae4:
    // 0x171ae4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171ae8:
    // 0x171ae8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171aec:
    // 0x171aec: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171aecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171af0:
    // 0x171af0: 0x8dcf007c  lw          $t7, 0x7C($t6)
    ctx->pc = 0x171af0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 124)));
label_171af4:
    // 0x171af4: 0x1e0f809  jalr        $t7
label_171af8:
    if (ctx->pc == 0x171AF8u) {
        ctx->pc = 0x171AFCu;
        goto label_171afc;
    }
    ctx->pc = 0x171AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x171AFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171AF4u, 0x171AFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171AFCu;
label_171afc:
    // 0x171afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171b00:
    // 0x171b00: 0x3e00008  jr          $ra
label_171b04:
    if (ctx->pc == 0x171B04u) {
        ctx->pc = 0x171B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B00u;
        // 0x171b04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171B08u;
        goto label_fallthrough_0x171b00;
    }
    ctx->pc = 0x171B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B00u;
        // 0x171b04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171b00:
    ctx->pc = 0x171B08u;
}
