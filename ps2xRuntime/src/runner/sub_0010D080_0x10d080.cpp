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

// Function: sub_0010D080
// Address: 0x10d080 - 0x10d0b0
void sub_0010D080_0x10d080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010D080_0x10d080");
#endif

    ctx->pc = 0x10d080u;

    // 0x10d080: 0x8f8e834c  lw          $t6, -0x7CB4($gp)
    ctx->pc = 0x10d080u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935372)));
    // 0x10d084: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x10D084u;
    {
        const bool branch_taken_0x10d084 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D084u;
        // 0x10d088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d084) {
            ctx->pc = 0x10D0A4u;
            goto label_10d0a4;
        }
    }
    ctx->pc = 0x10D08Cu;
    // 0x10d08c: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D08Cu;
    {
        const bool branch_taken_0x10d08c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x10D090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D08Cu;
        // 0x10d090: 0x47880  sll         $t7, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d08c) {
            ctx->pc = 0x10D0A4u;
            goto label_10d0a4;
        }
    }
    ctx->pc = 0x10D094u;
    // 0x10d094: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10d094u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10d098: 0x8de4003c  lw          $a0, 0x3C($t7)
    ctx->pc = 0x10d098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
    // 0x10d09c: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10D09Cu;
    {
        const bool branch_taken_0x10d09c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d09c) {
            ctx->pc = 0x10D0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D09Cu;
            // 0x10d0a0: 0x9082014c  lbu         $v0, 0x14C($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 332)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D0A4u;
            goto label_10d0a4;
        }
    }
    ctx->pc = 0x10D0A4u;
label_10d0a4:
    // 0x10d0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x10D0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D0ACu;
    // 0x10d0ac: 0x0  nop
    ctx->pc = 0x10d0acu;
    // NOP
    ctx->pc = 0x10d0b0u;
}
