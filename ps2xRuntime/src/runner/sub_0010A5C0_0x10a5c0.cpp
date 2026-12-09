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

// Function: sub_0010A5C0
// Address: 0x10a5c0 - 0x10a600
void sub_0010A5C0_0x10a5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A5C0_0x10a5c0");
#endif

    switch (ctx->pc) {
        case 0x10a5f8u: goto label_10a5f8;
        default: break;
    }

    ctx->pc = 0x10a5c0u;

    // 0x10a5c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10a5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10a5c4: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x10a5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x10a5c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10a5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10a5cc: 0x51e0000a  beql        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x10A5CCu;
    {
        const bool branch_taken_0x10a5cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a5cc) {
            ctx->pc = 0x10A5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A5CCu;
            // 0x10a5d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A5F8u;
            goto label_10a5f8;
        }
    }
    ctx->pc = 0x10A5D4u;
    // 0x10a5d4: 0x91ef0151  lbu         $t7, 0x151($t7)
    ctx->pc = 0x10a5d4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 337)));
    // 0x10a5d8: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10A5D8u;
    {
        const bool branch_taken_0x10a5d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a5d8) {
            ctx->pc = 0x10A5DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A5D8u;
            // 0x10a5dc: 0xac80003c  sw          $zero, 0x3C($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A5E0u;
            goto label_10a5e0;
        }
    }
    ctx->pc = 0x10A5E0u;
label_10a5e0:
    // 0x10a5e0: 0x908f0040  lbu         $t7, 0x40($a0)
    ctx->pc = 0x10a5e0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x10a5e4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10A5E4u;
    {
        const bool branch_taken_0x10a5e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A5E4u;
        // 0x10a5e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a5e4) {
            ctx->pc = 0x10A5F8u;
            goto label_10a5f8;
        }
    }
    ctx->pc = 0x10A5ECu;
    // 0x10a5ec: 0xa0800040  sb          $zero, 0x40($a0)
    ctx->pc = 0x10a5ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x10a5f0: 0x80429a6  j           func_10A698
    ctx->pc = 0x10A5F0u;
    ctx->pc = 0x10A5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A5F0u;
    // 0x10a5f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A698u;
    sub_0010A698_0x10a698(rdram, ctx, runtime); return;
    ctx->pc = 0x10A5F8u;
label_10a5f8:
    // 0x10a5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x10A5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A5F8u;
        // 0x10a5fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A600u;
}
