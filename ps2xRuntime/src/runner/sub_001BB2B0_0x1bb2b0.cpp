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

// Function: sub_001BB2B0
// Address: 0x1bb2b0 - 0x1bb308
void sub_001BB2B0_0x1bb2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB2B0_0x1bb2b0");
#endif

    switch (ctx->pc) {
        case 0x1bb2d0u: goto label_1bb2d0;
        case 0x1bb2fcu: goto label_1bb2fc;
        default: break;
    }

    ctx->pc = 0x1bb2b0u;

    // 0x1bb2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb2b4: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1bb2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1bb2b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bb2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bb2bc: 0x24a5b2d0  addiu       $a1, $a1, -0x4D30
    ctx->pc = 0x1bb2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947536));
    // 0x1bb2c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bb2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb2c4: 0x806eacc  j           func_1BAB30
    ctx->pc = 0x1BB2C4u;
    ctx->pc = 0x1BB2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB2C4u;
    // 0x1bb2c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAB30u, 0x1BB2C4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BB2CCu;
    // 0x1bb2cc: 0x0  nop
    ctx->pc = 0x1bb2ccu;
    // NOP
label_1bb2d0:
    // 0x1bb2d0: 0x94af0016  lhu         $t7, 0x16($a1)
    ctx->pc = 0x1bb2d0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
    // 0x1bb2d4: 0x31edbfff  andi        $t5, $t7, 0xBFFF
    ctx->pc = 0x1bb2d4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)49151);
    // 0x1bb2d8: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x1bb2d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x1bb2dc: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BB2DCu;
    {
        const bool branch_taken_0x1bb2dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb2dc) {
            ctx->pc = 0x1BB2FCu;
            goto label_1bb2fc;
        }
    }
    ctx->pc = 0x1BB2E4u;
    // 0x1bb2e4: 0x8caf000c  lw          $t7, 0xC($a1)
    ctx->pc = 0x1bb2e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1bb2e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bb2e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb2ec: 0x8dee0060  lw          $t6, 0x60($t7)
    ctx->pc = 0x1bb2ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
    // 0x1bb2f0: 0xa4ad0016  sh          $t5, 0x16($a1)
    ctx->pc = 0x1bb2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 22), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bb2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB2F4u;
        // 0x1bb2f8: 0xacae000c  sw          $t6, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB2FCu;
label_1bb2fc:
    // 0x1bb2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB2FCu;
        // 0x1bb300: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB304u;
    // 0x1bb304: 0x0  nop
    ctx->pc = 0x1bb304u;
    // NOP
    ctx->pc = 0x1bb308u;
}
