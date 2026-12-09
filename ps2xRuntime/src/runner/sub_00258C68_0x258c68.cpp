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

// Function: sub_00258C68
// Address: 0x258c68 - 0x258cb8
void sub_00258C68_0x258c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258C68_0x258c68");
#endif

    switch (ctx->pc) {
        case 0x258ca4u: goto label_258ca4;
        default: break;
    }

    ctx->pc = 0x258c68u;

    // 0x258c68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258c6c: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x258c6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c70: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x258c74: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x258c74u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x258c78: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x258c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x258c7c: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x258c7cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x258c80: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258c80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258c84: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x258c84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c88: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x258c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x258c8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c90: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x258c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x258c94: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x258c94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x258c98: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x258c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x258c9c: 0xc096458  jal         func_259160
    ctx->pc = 0x258C9Cu;
    SET_GPR_U32(ctx, 31, 0x258CA4u);
    ctx->pc = 0x258CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C9Cu;
    // 0x258ca0: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259160u, 0x258C9Cu, 0x258CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258CA4u;
label_258ca4:
    // 0x258ca4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x258ca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ca8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x258ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x258cac: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x258cacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x258CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258CB0u;
        // 0x258cb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258CB8u;
}
