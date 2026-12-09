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

// Function: sub_0013B680
// Address: 0x13b680 - 0x13b6c8
void sub_0013B680_0x13b680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B680_0x13b680");
#endif

    switch (ctx->pc) {
        case 0x13b680u: goto label_13b680;
        case 0x13b684u: goto label_13b684;
        case 0x13b688u: goto label_13b688;
        case 0x13b68cu: goto label_13b68c;
        case 0x13b690u: goto label_13b690;
        case 0x13b694u: goto label_13b694;
        case 0x13b698u: goto label_13b698;
        case 0x13b69cu: goto label_13b69c;
        case 0x13b6a0u: goto label_13b6a0;
        case 0x13b6a4u: goto label_13b6a4;
        case 0x13b6a8u: goto label_13b6a8;
        case 0x13b6acu: goto label_13b6ac;
        case 0x13b6b0u: goto label_13b6b0;
        case 0x13b6b4u: goto label_13b6b4;
        case 0x13b6b8u: goto label_13b6b8;
        case 0x13b6bcu: goto label_13b6bc;
        case 0x13b6c0u: goto label_13b6c0;
        case 0x13b6c4u: goto label_13b6c4;
        default: break;
    }

    ctx->pc = 0x13b680u;

label_13b680:
    // 0x13b680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b684:
    // 0x13b684: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13b684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13b688:
    // 0x13b688: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13b688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13b68c:
    // 0x13b68c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13b68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_13b690:
    // 0x13b690: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13b690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13b694:
    // 0x13b694: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x13b694u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_13b698:
    // 0x13b698: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_13b69c:
    if (ctx->pc == 0x13B69Cu) {
        ctx->pc = 0x13B69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B698u;
        // 0x13b69c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B6A0u;
        goto label_13b6a0;
    }
    ctx->pc = 0x13B698u;
    {
        const bool branch_taken_0x13b698 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B698u;
        // 0x13b69c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b698) {
            ctx->pc = 0x13B6B0u;
            goto label_13b6b0;
        }
    }
    ctx->pc = 0x13B6A0u;
label_13b6a0:
    // 0x13b6a0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x13b6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13b6a4:
    // 0x13b6a4: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x13b6a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_13b6a8:
    // 0x13b6a8: 0x1c0f809  jalr        $t6
label_13b6ac:
    if (ctx->pc == 0x13B6ACu) {
        ctx->pc = 0x13B6B0u;
        goto label_13b6b0;
    }
    ctx->pc = 0x13B6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x13B6B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B6A8u, 0x13B6B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B6B0u;
label_13b6b0:
    // 0x13b6b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13b6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13b6b4:
    // 0x13b6b4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13b6b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13b6b8:
    // 0x13b6b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13b6b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b6bc:
    // 0x13b6bc: 0x804e33e  j           func_138CF8
label_13b6c0:
    if (ctx->pc == 0x13B6C0u) {
        ctx->pc = 0x13B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B6BCu;
        // 0x13b6c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B6C4u;
        goto label_13b6c4;
    }
    ctx->pc = 0x13B6BCu;
    ctx->pc = 0x13B6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B6BCu;
    // 0x13b6c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138CF8u;
    sub_00138CF8_0x138cf8(rdram, ctx, runtime); return;
    ctx->pc = 0x13B6C4u;
label_13b6c4:
    // 0x13b6c4: 0x0  nop
    ctx->pc = 0x13b6c4u;
    // NOP
    ctx->pc = 0x13b6c8u;
}
