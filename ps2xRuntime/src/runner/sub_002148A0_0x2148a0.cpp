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

// Function: sub_002148A0
// Address: 0x2148a0 - 0x2148d8
void sub_002148A0_0x2148a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002148A0_0x2148a0");
#endif

    switch (ctx->pc) {
        case 0x2148b4u: goto label_2148b4;
        default: break;
    }

    ctx->pc = 0x2148a0u;

    // 0x2148a0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2148a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2148a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2148A4u;
    {
        const bool branch_taken_0x2148a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2148A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2148A4u;
        // 0x2148a8: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2148a4) {
            ctx->pc = 0x2148B4u;
            goto label_2148b4;
        }
    }
    ctx->pc = 0x2148ACu;
    // 0x2148ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2148ACu;
    {
        const bool branch_taken_0x2148ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2148B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2148ACu;
        // 0x2148b0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2148ac) {
            ctx->pc = 0x2148BCu;
            goto label_2148bc;
        }
    }
    ctx->pc = 0x2148B4u;
label_2148b4:
    // 0x2148b4: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x2148b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x2148b8: 0xac435540  sw          $v1, 0x5540($v0)
    ctx->pc = 0x2148b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x345540u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x345540u, _value); } while (0);
label_2148bc:
    // 0x2148bc: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2148BCu;
    {
        const bool branch_taken_0x2148bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2148bc) {
            ctx->pc = 0x2148C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2148BCu;
            // 0x2148c0: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2148D0u;
            goto label_2148d0;
        }
    }
    ctx->pc = 0x2148C4u;
    // 0x2148c4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2148c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2148c8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x2148c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x2148cc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x2148ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_2148d0:
    // 0x2148d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2148D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2148D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2148D0u;
        // 0x2148d4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2148D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2148D8u;
}
