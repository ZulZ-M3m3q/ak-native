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

// Function: sub_0023BC78
// Address: 0x23bc78 - 0x23bcc8
void sub_0023BC78_0x23bc78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BC78_0x23bc78");
#endif

    switch (ctx->pc) {
        case 0x23bc9cu: goto label_23bc9c;
        default: break;
    }

    ctx->pc = 0x23bc78u;

    // 0x23bc78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23bc78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23bc7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23bc7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23bc80: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x23bc80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x23bc84: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x23bc84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23bc88: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x23BC88u;
    {
        const bool branch_taken_0x23bc88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC88u;
        // 0x23bc8c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bc88) {
            ctx->pc = 0x23BCB8u;
            goto label_23bcb8;
        }
    }
    ctx->pc = 0x23BC90u;
    // 0x23bc90: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x23bc90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23bc94: 0xc08efa6  jal         func_23BE98
    ctx->pc = 0x23BC94u;
    SET_GPR_U32(ctx, 31, 0x23BC9Cu);
    ctx->pc = 0x23BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BC94u;
    // 0x23bc98: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BE98u, 0x23BC94u, 0x23BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC9Cu;
label_23bc9c:
    // 0x23bc9c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23bc9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23bca0: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x23bca0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
    // 0x23bca4: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23bca4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23bca8: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x23bca8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x23bcac: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23bcacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23bcb0: 0xadef000c  sw          $t7, 0xC($t7)
    ctx->pc = 0x23bcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 15));
    // 0x23bcb4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23bcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_23bcb8:
    // 0x23bcb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23bcb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bcbc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x23bcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23bcc0: 0x3e00008  jr          $ra
    ctx->pc = 0x23BCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BCC0u;
        // 0x23bcc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BCC8u;
}
