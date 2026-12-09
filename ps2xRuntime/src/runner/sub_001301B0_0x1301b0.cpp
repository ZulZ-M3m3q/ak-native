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

// Function: sub_001301B0
// Address: 0x1301b0 - 0x1301e0
void sub_001301B0_0x1301b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001301B0_0x1301b0");
#endif

    switch (ctx->pc) {
        case 0x1301b0u: goto label_1301b0;
        case 0x1301b4u: goto label_1301b4;
        case 0x1301b8u: goto label_1301b8;
        case 0x1301bcu: goto label_1301bc;
        case 0x1301c0u: goto label_1301c0;
        case 0x1301c4u: goto label_1301c4;
        case 0x1301c8u: goto label_1301c8;
        case 0x1301ccu: goto label_1301cc;
        case 0x1301d0u: goto label_1301d0;
        case 0x1301d4u: goto label_1301d4;
        case 0x1301d8u: goto label_1301d8;
        case 0x1301dcu: goto label_1301dc;
        default: break;
    }

    ctx->pc = 0x1301b0u;

label_1301b0:
    // 0x1301b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1301b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1301b4:
    // 0x1301b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1301b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1301b8:
    // 0x1301b8: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x1301b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1301bc:
    // 0x1301bc: 0x15c00005  bnez        $t6, . + 4 + (0x5 << 2)
label_1301c0:
    if (ctx->pc == 0x1301C0u) {
        ctx->pc = 0x1301C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1301BCu;
        // 0x1301c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1301C4u;
        goto label_1301c4;
    }
    ctx->pc = 0x1301BCu;
    {
        const bool branch_taken_0x1301bc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1301C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1301BCu;
        // 0x1301c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1301bc) {
            ctx->pc = 0x1301D4u;
            goto label_1301d4;
        }
    }
    ctx->pc = 0x1301C4u;
label_1301c4:
    // 0x1301c4: 0x8f8fa2a0  lw          $t7, -0x5D60($gp)
    ctx->pc = 0x1301c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943392)));
label_1301c8:
    // 0x1301c8: 0x1e0f809  jalr        $t7
label_1301cc:
    if (ctx->pc == 0x1301CCu) {
        ctx->pc = 0x1301D0u;
        goto label_1301d0;
    }
    ctx->pc = 0x1301C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1301D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1301C8u, 0x1301D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1301D0u;
label_1301d0:
    // 0x1301d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1301d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1301d4:
    // 0x1301d4: 0x3e00008  jr          $ra
label_1301d8:
    if (ctx->pc == 0x1301D8u) {
        ctx->pc = 0x1301D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1301D4u;
        // 0x1301d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1301DCu;
        goto label_1301dc;
    }
    ctx->pc = 0x1301D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1301D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1301D4u;
        // 0x1301d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1301D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1301DCu;
label_1301dc:
    // 0x1301dc: 0x0  nop
    ctx->pc = 0x1301dcu;
    // NOP
    ctx->pc = 0x1301e0u;
}
