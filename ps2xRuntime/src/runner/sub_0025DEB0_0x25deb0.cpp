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

// Function: sub_0025DEB0
// Address: 0x25deb0 - 0x25def0
void sub_0025DEB0_0x25deb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025DEB0_0x25deb0");
#endif

    switch (ctx->pc) {
        case 0x25dec4u: goto label_25dec4;
        case 0x25dee4u: goto label_25dee4;
        default: break;
    }

    ctx->pc = 0x25deb0u;

    // 0x25deb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25deb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25deb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25deb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25deb8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25deb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x25debc: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25DEBCu;
    SET_GPR_U32(ctx, 31, 0x25DEC4u);
    ctx->pc = 0x25DEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DEBCu;
    // 0x25dec0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25DEBCu, 0x25DEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DEC4u;
label_25dec4:
    // 0x25dec4: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x25dec4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25dec8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25DEC8u;
    {
        const bool branch_taken_0x25dec8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DEC8u;
        // 0x25decc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dec8) {
            ctx->pc = 0x25DEE4u;
            goto label_25dee4;
        }
    }
    ctx->pc = 0x25DED0u;
    // 0x25ded0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x25ded0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x25ded4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25ded4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25ded8: 0x24843f00  addiu       $a0, $a0, 0x3F00
    ctx->pc = 0x25ded8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16128));
    // 0x25dedc: 0x807a8d8  j           func_1EA360
    ctx->pc = 0x25DEDCu;
    ctx->pc = 0x25DEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DEDCu;
    // 0x25dee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    sub_001EA360_0x1ea360(rdram, ctx, runtime); return;
    ctx->pc = 0x25DEE4u;
label_25dee4:
    // 0x25dee4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25dee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25dee8: 0x3e00008  jr          $ra
    ctx->pc = 0x25DEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DEE8u;
        // 0x25deec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DEF0u;
}
