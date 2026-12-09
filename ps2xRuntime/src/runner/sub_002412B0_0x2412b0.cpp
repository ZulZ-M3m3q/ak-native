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

// Function: sub_002412B0
// Address: 0x2412b0 - 0x2412f8
void sub_002412B0_0x2412b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002412B0_0x2412b0");
#endif

    switch (ctx->pc) {
        case 0x2412c8u: goto label_2412c8;
        default: break;
    }

    ctx->pc = 0x2412b0u;

    // 0x2412b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2412b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2412b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2412b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2412b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2412b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2412bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2412bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2412c0: 0xc08f07c  jal         func_23C1F0
    ctx->pc = 0x2412C0u;
    SET_GPR_U32(ctx, 31, 0x2412C8u);
    ctx->pc = 0x2412C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2412C0u;
    // 0x2412c4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2412C0u, 0x2412C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2412C8u;
label_2412c8:
    // 0x2412c8: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x2412c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2412cc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2412ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2412d0: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x2412d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
    // 0x2412d4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2412d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2412d8: 0xac4e000c  sw          $t6, 0xC($v0)
    ctx->pc = 0x2412d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 14));
    // 0x2412dc: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x2412dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x2412e0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2412e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x2412e4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2412e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x2412e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2412e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2412ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2412ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2412F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2412ECu;
        // 0x2412f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2412ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2412F4u;
    // 0x2412f4: 0x0  nop
    ctx->pc = 0x2412f4u;
    // NOP
    ctx->pc = 0x2412f8u;
}
