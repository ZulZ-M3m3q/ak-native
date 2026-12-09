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

// Function: sub_001FDD68
// Address: 0x1fdd68 - 0x1fddb8
void sub_001FDD68_0x1fdd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDD68_0x1fdd68");
#endif

    switch (ctx->pc) {
        case 0x1fdd80u: goto label_1fdd80;
        case 0x1fdda4u: goto label_1fdda4;
        default: break;
    }

    ctx->pc = 0x1fdd68u;

    // 0x1fdd68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fdd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fdd6c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1fdd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1fdd70: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1fdd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1fdd74: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1fdd74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1fdd78: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1FDD78u;
    SET_GPR_U32(ctx, 31, 0x1FDD80u);
    ctx->pc = 0x1FDD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDD78u;
    // 0x1fdd7c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1FDD78u, 0x1FDD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDD80u;
label_1fdd80:
    // 0x1fdd80: 0x27af0010  addiu       $t7, $sp, 0x10
    ctx->pc = 0x1fdd80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1fdd84: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1fdd84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1fdd88: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1fdd88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1fdd8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fdd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdd90: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1fdd90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1fdd94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1fdd94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdd98: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1fdd98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fdd9c: 0xc07fa36  jal         func_1FE8D8
    ctx->pc = 0x1FDD9Cu;
    SET_GPR_U32(ctx, 31, 0x1FDDA4u);
    ctx->pc = 0x1FDDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDD9Cu;
    // 0x1fdda0: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE8D8u, 0x1FDD9Cu, 0x1FDDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDDA4u;
label_1fdda4:
    // 0x1fdda4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1fdda4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fdda8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1fdda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fddac: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDDACu;
        // 0x1fddb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDDB4u;
    // 0x1fddb4: 0x0  nop
    ctx->pc = 0x1fddb4u;
    // NOP
    ctx->pc = 0x1fddb8u;
}
