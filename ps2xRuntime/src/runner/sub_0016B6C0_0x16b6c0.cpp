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

// Function: sub_0016B6C0
// Address: 0x16b6c0 - 0x16b6f8
void sub_0016B6C0_0x16b6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B6C0_0x16b6c0");
#endif

    switch (ctx->pc) {
        case 0x16b6c0u: goto label_16b6c0;
        case 0x16b6c4u: goto label_16b6c4;
        case 0x16b6c8u: goto label_16b6c8;
        case 0x16b6ccu: goto label_16b6cc;
        case 0x16b6d0u: goto label_16b6d0;
        case 0x16b6d4u: goto label_16b6d4;
        case 0x16b6d8u: goto label_16b6d8;
        case 0x16b6dcu: goto label_16b6dc;
        case 0x16b6e0u: goto label_16b6e0;
        case 0x16b6e4u: goto label_16b6e4;
        case 0x16b6e8u: goto label_16b6e8;
        case 0x16b6ecu: goto label_16b6ec;
        case 0x16b6f0u: goto label_16b6f0;
        case 0x16b6f4u: goto label_16b6f4;
        default: break;
    }

    ctx->pc = 0x16b6c0u;

label_16b6c0:
    // 0x16b6c0: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x16b6c0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16b6c4:
    // 0x16b6c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16b6c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16b6c8:
    // 0x16b6c8: 0xac8f00ec  sw          $t7, 0xEC($a0)
    ctx->pc = 0x16b6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 236), GPR_U32(ctx, 15));
label_16b6cc:
    // 0x16b6cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16b6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16b6d0:
    // 0x16b6d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16b6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16b6d4:
    // 0x16b6d4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_16b6d8:
    if (ctx->pc == 0x16B6D8u) {
        ctx->pc = 0x16B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B6D4u;
        // 0x16b6d8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B6DCu;
        goto label_16b6dc;
    }
    ctx->pc = 0x16B6D4u;
    {
        const bool branch_taken_0x16b6d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B6D4u;
        // 0x16b6d8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b6d4) {
            ctx->pc = 0x16B6ECu;
            goto label_16b6ec;
        }
    }
    ctx->pc = 0x16B6DCu;
label_16b6dc:
    // 0x16b6dc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x16b6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16b6e0:
    // 0x16b6e0: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x16b6e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_16b6e4:
    // 0x16b6e4: 0x1c0f809  jalr        $t6
label_16b6e8:
    if (ctx->pc == 0x16B6E8u) {
        ctx->pc = 0x16B6ECu;
        goto label_16b6ec;
    }
    ctx->pc = 0x16B6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16B6ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B6E4u, 0x16B6ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B6ECu;
label_16b6ec:
    // 0x16b6ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16b6ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b6f0:
    // 0x16b6f0: 0x3e00008  jr          $ra
label_16b6f4:
    if (ctx->pc == 0x16B6F4u) {
        ctx->pc = 0x16B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B6F0u;
        // 0x16b6f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B6F8u;
        goto label_fallthrough_0x16b6f0;
    }
    ctx->pc = 0x16B6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B6F0u;
        // 0x16b6f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16b6f0:
    ctx->pc = 0x16B6F8u;
}
