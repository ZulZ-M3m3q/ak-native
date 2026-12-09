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

// Function: sub_0018A588
// Address: 0x18a588 - 0x18a5c8
void sub_0018A588_0x18a588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A588_0x18a588");
#endif

    switch (ctx->pc) {
        case 0x18a5b4u: goto label_18a5b4;
        default: break;
    }

    ctx->pc = 0x18a588u;

    // 0x18a588: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18a588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18a58c: 0x8f8f9bc8  lw          $t7, -0x6438($gp)
    ctx->pc = 0x18a58cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941640)));
    // 0x18a590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18a590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18a594: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x18a594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a598: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x18A598u;
    {
        const bool branch_taken_0x18a598 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A598u;
        // 0x18a59c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a598) {
            ctx->pc = 0x18A5B8u;
            goto label_18a5b8;
        }
    }
    ctx->pc = 0x18A5A0u;
    // 0x18a5a0: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x18a5a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x18a5a4: 0x25ef3e10  addiu       $t7, $t7, 0x3E10
    ctx->pc = 0x18a5a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15888));
    // 0x18a5a8: 0xaf8f9bc8  sw          $t7, -0x6438($gp)
    ctx->pc = 0x18a5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941640), GPR_U32(ctx, 15));
    // 0x18a5ac: 0xc062872  jal         func_18A1C8
    ctx->pc = 0x18A5ACu;
    SET_GPR_U32(ctx, 31, 0x18A5B4u);
    ctx->pc = 0x18A5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A5ACu;
    // 0x18a5b0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A1C8u, 0x18A5ACu, 0x18A5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A5B4u;
label_18a5b4:
    // 0x18a5b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18a5b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18a5b8:
    // 0x18a5b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x18A5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A5BCu;
        // 0x18a5c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A5C4u;
    // 0x18a5c4: 0x0  nop
    ctx->pc = 0x18a5c4u;
    // NOP
    ctx->pc = 0x18a5c8u;
}
