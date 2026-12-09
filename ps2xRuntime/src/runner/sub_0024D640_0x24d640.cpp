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

// Function: sub_0024D640
// Address: 0x24d640 - 0x24d688
void sub_0024D640_0x24d640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D640_0x24d640");
#endif

    switch (ctx->pc) {
        case 0x24d648u: goto label_24d648;
        default: break;
    }

    ctx->pc = 0x24d640u;

    // 0x24d640: 0x3e00008  jr          $ra
    ctx->pc = 0x24D640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D640u;
        // 0x24d644: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D648u;
label_24d648:
    // 0x24d648: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x24d648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24d64c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x24d64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x24d650: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x24d650u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x24d654: 0x3e00008  jr          $ra
    ctx->pc = 0x24D654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D654u;
        // 0x24d658: 0xac8f0008  sw          $t7, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D65Cu;
    // 0x24d65c: 0x0  nop
    ctx->pc = 0x24d65cu;
    // NOP
    // 0x24d660: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x24d660u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x24d664: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d664u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d668: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x24d668u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
    // 0x24d66c: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x24d66cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x463768u));
    // 0x24d670: 0x25ed000c  addiu       $t5, $t7, 0xC
    ctx->pc = 0x24d670u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x24d674: 0xac8d0000  sw          $t5, 0x0($a0)
    ctx->pc = 0x24d674u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 13));
    // 0x24d678: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x24d678u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x24d67c: 0xadee0008  sw          $t6, 0x8($t7)
    ctx->pc = 0x24d67cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x24d680: 0x3e00008  jr          $ra
    ctx->pc = 0x24D680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D680u;
        // 0x24d684: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D688u;
}
