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

// Function: sub_001B50D8
// Address: 0x1b50d8 - 0x1b5110
void sub_001B50D8_0x1b50d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B50D8_0x1b50d8");
#endif

    switch (ctx->pc) {
        case 0x1b50d8u: goto label_1b50d8;
        case 0x1b50dcu: goto label_1b50dc;
        case 0x1b50e0u: goto label_1b50e0;
        case 0x1b50e4u: goto label_1b50e4;
        case 0x1b50e8u: goto label_1b50e8;
        case 0x1b50ecu: goto label_1b50ec;
        case 0x1b50f0u: goto label_1b50f0;
        case 0x1b50f4u: goto label_1b50f4;
        case 0x1b50f8u: goto label_1b50f8;
        case 0x1b50fcu: goto label_1b50fc;
        case 0x1b5100u: goto label_1b5100;
        case 0x1b5104u: goto label_1b5104;
        case 0x1b5108u: goto label_1b5108;
        case 0x1b510cu: goto label_1b510c;
        default: break;
    }

    ctx->pc = 0x1b50d8u;

label_1b50d8:
    // 0x1b50d8: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x1b50d8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b50dc:
    // 0x1b50dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b50dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b50e0:
    // 0x1b50e0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1b50e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b50e4:
    // 0x1b50e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b50e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b50e8:
    // 0x1b50e8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1b50ec:
    if (ctx->pc == 0x1B50ECu) {
        ctx->pc = 0x1B50ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B50E8u;
        // 0x1b50ec: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B50F0u;
        goto label_1b50f0;
    }
    ctx->pc = 0x1B50E8u;
    {
        const bool branch_taken_0x1b50e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B50ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B50E8u;
        // 0x1b50ec: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b50e8) {
            ctx->pc = 0x1B5100u;
            goto label_1b5100;
        }
    }
    ctx->pc = 0x1B50F0u;
label_1b50f0:
    // 0x1b50f0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1b50f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1b50f4:
    // 0x1b50f4: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x1b50f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1b50f8:
    // 0x1b50f8: 0x1c0f809  jalr        $t6
label_1b50fc:
    if (ctx->pc == 0x1B50FCu) {
        ctx->pc = 0x1B5100u;
        goto label_1b5100;
    }
    ctx->pc = 0x1B50F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1B5100u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B50F8u, 0x1B5100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B5100u;
label_1b5100:
    // 0x1b5100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b5104:
    // 0x1b5104: 0x3e00008  jr          $ra
label_1b5108:
    if (ctx->pc == 0x1B5108u) {
        ctx->pc = 0x1B5108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5104u;
        // 0x1b5108: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B510Cu;
        goto label_1b510c;
    }
    ctx->pc = 0x1B5104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5104u;
        // 0x1b5108: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B510Cu;
label_1b510c:
    // 0x1b510c: 0x0  nop
    ctx->pc = 0x1b510cu;
    // NOP
    ctx->pc = 0x1b5110u;
}
