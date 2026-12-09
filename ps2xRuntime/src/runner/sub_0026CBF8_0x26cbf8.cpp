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

// Function: sub_0026CBF8
// Address: 0x26cbf8 - 0x26cc20
void sub_0026CBF8_0x26cbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CBF8_0x26cbf8");
#endif

    switch (ctx->pc) {
        case 0x26cc14u: goto label_26cc14;
        default: break;
    }

    ctx->pc = 0x26cbf8u;

    // 0x26cbf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26cbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26cbfc: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x26cbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x26cc00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26cc00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26cc04: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26CC04u;
    {
        const bool branch_taken_0x26cc04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CC04u;
        // 0x26cc08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cc04) {
            ctx->pc = 0x26CC14u;
            goto label_26cc14;
        }
    }
    ctx->pc = 0x26CC0Cu;
    // 0x26cc0c: 0xc094550  jal         func_251540
    ctx->pc = 0x26CC0Cu;
    SET_GPR_U32(ctx, 31, 0x26CC14u);
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x26CC0Cu, 0x26CC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CC14u;
label_26cc14:
    // 0x26cc14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26cc14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26cc18: 0x3e00008  jr          $ra
    ctx->pc = 0x26CC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CC18u;
        // 0x26cc1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CC20u;
}
