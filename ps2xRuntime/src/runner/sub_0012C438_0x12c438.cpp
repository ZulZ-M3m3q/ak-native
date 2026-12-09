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

// Function: sub_0012C438
// Address: 0x12c438 - 0x12c480
void sub_0012C438_0x12c438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C438_0x12c438");
#endif

    switch (ctx->pc) {
        case 0x12c458u: goto label_12c458;
        case 0x12c460u: goto label_12c460;
        default: break;
    }

    ctx->pc = 0x12c438u;

    // 0x12c438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12c438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12c43c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12c43cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12c440: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12c440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12c444: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x12c444u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x12c448: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x12C448u;
    {
        const bool branch_taken_0x12c448 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C448u;
        // 0x12c44c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c448) {
            ctx->pc = 0x12C468u;
            goto label_12c468;
        }
    }
    ctx->pc = 0x12C450u;
    // 0x12c450: 0xc085fca  jal         func_217F28
    ctx->pc = 0x12C450u;
    SET_GPR_U32(ctx, 31, 0x12C458u);
    ctx->pc = 0x12C454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C450u;
    // 0x12c454: 0x8c840040  lw          $a0, 0x40($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217F28u, 0x12C450u, 0x12C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C458u;
label_12c458:
    // 0x12c458: 0xc0598dc  jal         func_166370
    ctx->pc = 0x12C458u;
    SET_GPR_U32(ctx, 31, 0x12C460u);
    ctx->pc = 0x12C45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C458u;
    // 0x12c45c: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x12C458u, 0x12C460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C460u;
label_12c460:
    // 0x12c460: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x12c460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x12c464: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x12c464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_12c468:
    // 0x12c468: 0xaf8086b8  sw          $zero, -0x7948($gp)
    ctx->pc = 0x12c468u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936248), GPR_U32(ctx, 0));
    // 0x12c46c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12c46cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c470: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12c470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12c474: 0x3e00008  jr          $ra
    ctx->pc = 0x12C474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C474u;
        // 0x12c478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C47Cu;
    // 0x12c47c: 0x0  nop
    ctx->pc = 0x12c47cu;
    // NOP
    ctx->pc = 0x12c480u;
}
