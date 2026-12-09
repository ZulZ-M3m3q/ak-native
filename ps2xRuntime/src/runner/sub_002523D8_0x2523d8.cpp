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

// Function: sub_002523D8
// Address: 0x2523d8 - 0x252408
void sub_002523D8_0x2523d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002523D8_0x2523d8");
#endif

    switch (ctx->pc) {
        case 0x2523d8u: goto label_2523d8;
        case 0x2523dcu: goto label_2523dc;
        case 0x2523e0u: goto label_2523e0;
        case 0x2523e4u: goto label_2523e4;
        case 0x2523e8u: goto label_2523e8;
        case 0x2523ecu: goto label_2523ec;
        case 0x2523f0u: goto label_2523f0;
        case 0x2523f4u: goto label_2523f4;
        case 0x2523f8u: goto label_2523f8;
        case 0x2523fcu: goto label_2523fc;
        case 0x252400u: goto label_252400;
        case 0x252404u: goto label_252404;
        default: break;
    }

    ctx->pc = 0x2523d8u;

label_2523d8:
    // 0x2523d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2523d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2523dc:
    // 0x2523dc: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2523dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2523e0:
    // 0x2523e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2523e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2523e4:
    // 0x2523e4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2523e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2523e8:
    // 0x2523e8: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x2523e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_2523ec:
    // 0x2523ec: 0x1c0f809  jalr        $t6
label_2523f0:
    if (ctx->pc == 0x2523F0u) {
        ctx->pc = 0x2523F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2523ECu;
        // 0x2523f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2523F4u;
        goto label_2523f4;
    }
    ctx->pc = 0x2523ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2523F4u);
        ctx->pc = 0x2523F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2523ECu;
        // 0x2523f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2523ECu, 0x2523F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2523F4u;
label_2523f4:
    // 0x2523f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2523f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2523f8:
    // 0x2523f8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2523f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2523fc:
    // 0x2523fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2523fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_252400:
    // 0x252400: 0x3e00008  jr          $ra
label_252404:
    if (ctx->pc == 0x252404u) {
        ctx->pc = 0x252404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252400u;
        // 0x252404: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252408u;
        goto label_fallthrough_0x252400;
    }
    ctx->pc = 0x252400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252400u;
        // 0x252404: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x252400:
    ctx->pc = 0x252408u;
}
