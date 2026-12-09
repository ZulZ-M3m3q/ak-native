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

// Function: sub_00266C50
// Address: 0x266c50 - 0x266c98
void sub_00266C50_0x266c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266C50_0x266c50");
#endif

    switch (ctx->pc) {
        case 0x266c8cu: goto label_266c8c;
        default: break;
    }

    ctx->pc = 0x266c50u;

    // 0x266c50: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x266c50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x266c54: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266c54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266c58: 0x25efa7f4  addiu       $t7, $t7, -0x580C
    ctx->pc = 0x266c58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944756));
    // 0x266c5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266c60: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x266c60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x266c64: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x266c64u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266c68: 0x25ec0014  addiu       $t4, $t7, 0x14
    ctx->pc = 0x266c68u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x266c6c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x266c6cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34A7E8u));
    // 0x266c70: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x266c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x266c74: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x266c74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x266c78: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x266c78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x266c7c: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x266c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 12));
    // 0x266c80: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x266c80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x266c84: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x266C84u;
    SET_GPR_U32(ctx, 31, 0x266C8Cu);
    ctx->pc = 0x266C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266C84u;
    // 0x266c88: 0xadaf0008  sw          $t7, 0x8($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x266C84u, 0x266C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266C8Cu;
label_266c8c:
    // 0x266c8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266c90: 0x3e00008  jr          $ra
    ctx->pc = 0x266C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C90u;
        // 0x266c94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266C98u;
}
