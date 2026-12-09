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

// Function: sub_0016B680
// Address: 0x16b680 - 0x16b6b8
void sub_0016B680_0x16b680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B680_0x16b680");
#endif

    switch (ctx->pc) {
        case 0x16b680u: goto label_16b680;
        case 0x16b684u: goto label_16b684;
        case 0x16b688u: goto label_16b688;
        case 0x16b68cu: goto label_16b68c;
        case 0x16b690u: goto label_16b690;
        case 0x16b694u: goto label_16b694;
        case 0x16b698u: goto label_16b698;
        case 0x16b69cu: goto label_16b69c;
        case 0x16b6a0u: goto label_16b6a0;
        case 0x16b6a4u: goto label_16b6a4;
        case 0x16b6a8u: goto label_16b6a8;
        case 0x16b6acu: goto label_16b6ac;
        case 0x16b6b0u: goto label_16b6b0;
        case 0x16b6b4u: goto label_16b6b4;
        default: break;
    }

    ctx->pc = 0x16b680u;

label_16b680:
    // 0x16b680: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x16b680u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16b684:
    // 0x16b684: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16b684u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16b688:
    // 0x16b688: 0xac8f00e4  sw          $t7, 0xE4($a0)
    ctx->pc = 0x16b688u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 15));
label_16b68c:
    // 0x16b68c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16b68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16b690:
    // 0x16b690: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16b690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16b694:
    // 0x16b694: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_16b698:
    if (ctx->pc == 0x16B698u) {
        ctx->pc = 0x16B698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B694u;
        // 0x16b698: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B69Cu;
        goto label_16b69c;
    }
    ctx->pc = 0x16B694u;
    {
        const bool branch_taken_0x16b694 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B694u;
        // 0x16b698: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b694) {
            ctx->pc = 0x16B6ACu;
            goto label_16b6ac;
        }
    }
    ctx->pc = 0x16B69Cu;
label_16b69c:
    // 0x16b69c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x16b69cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16b6a0:
    // 0x16b6a0: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x16b6a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_16b6a4:
    // 0x16b6a4: 0x1c0f809  jalr        $t6
label_16b6a8:
    if (ctx->pc == 0x16B6A8u) {
        ctx->pc = 0x16B6ACu;
        goto label_16b6ac;
    }
    ctx->pc = 0x16B6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16B6ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B6A4u, 0x16B6ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B6ACu;
label_16b6ac:
    // 0x16b6ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16b6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b6b0:
    // 0x16b6b0: 0x3e00008  jr          $ra
label_16b6b4:
    if (ctx->pc == 0x16B6B4u) {
        ctx->pc = 0x16B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B6B0u;
        // 0x16b6b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B6B8u;
        goto label_fallthrough_0x16b6b0;
    }
    ctx->pc = 0x16B6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B6B0u;
        // 0x16b6b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16b6b0:
    ctx->pc = 0x16B6B8u;
}
