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

// Function: sub_0025E6C8
// Address: 0x25e6c8 - 0x25e730
void sub_0025E6C8_0x25e6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E6C8_0x25e6c8");
#endif

    ctx->pc = 0x25e6c8u;

    // 0x25e6c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25e6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25e6cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25e6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25e6d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e6d4: 0x80979e6  j           func_25E798
    ctx->pc = 0x25E6D4u;
    ctx->pc = 0x25E6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E6D4u;
    // 0x25e6d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E798u;
    sub_0025E798_0x25e798(rdram, ctx, runtime); return;
    ctx->pc = 0x25E6DCu;
    // 0x25e6dc: 0x0  nop
    ctx->pc = 0x25e6dcu;
    // NOP
    // 0x25e6e0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25e6e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25e6e4: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25e6e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25e6e8: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x25e6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x25e6ec: 0xacae0000  sw          $t6, 0x0($a1)
    ctx->pc = 0x25e6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
    // 0x25e6f0: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x25e6f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x25e6f4: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x25e6f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25e6f8: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x25e6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x25e6fc: 0xacae0004  sw          $t6, 0x4($a1)
    ctx->pc = 0x25e6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 14));
    // 0x25e700: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x25e700u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x25e704: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x25e704u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25e708: 0xac8f0008  sw          $t7, 0x8($a0)
    ctx->pc = 0x25e708u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
    // 0x25e70c: 0x3e00008  jr          $ra
    ctx->pc = 0x25E70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E70Cu;
        // 0x25e710: 0xacae0008  sw          $t6, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E70Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E714u;
    // 0x25e714: 0x0  nop
    ctx->pc = 0x25e714u;
    // NOP
    // 0x25e718: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x25e718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25e71c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25e71cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25e720: 0x4f1023  subu        $v0, $v0, $t7
    ctx->pc = 0x25e720u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x25e724: 0x3e00008  jr          $ra
    ctx->pc = 0x25E724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E724u;
        // 0x25e728: 0x21083  sra         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E72Cu;
    // 0x25e72c: 0x0  nop
    ctx->pc = 0x25e72cu;
    // NOP
    ctx->pc = 0x25e730u;
}
