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

// Function: sub_002550A0
// Address: 0x2550a0 - 0x2550d0
void sub_002550A0_0x2550a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002550A0_0x2550a0");
#endif

    switch (ctx->pc) {
        case 0x2550a0u: goto label_2550a0;
        case 0x2550a4u: goto label_2550a4;
        case 0x2550a8u: goto label_2550a8;
        case 0x2550acu: goto label_2550ac;
        case 0x2550b0u: goto label_2550b0;
        case 0x2550b4u: goto label_2550b4;
        case 0x2550b8u: goto label_2550b8;
        case 0x2550bcu: goto label_2550bc;
        case 0x2550c0u: goto label_2550c0;
        case 0x2550c4u: goto label_2550c4;
        case 0x2550c8u: goto label_2550c8;
        case 0x2550ccu: goto label_2550cc;
        default: break;
    }

    ctx->pc = 0x2550a0u;

label_2550a0:
    // 0x2550a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2550a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2550a4:
    // 0x2550a4: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2550a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2550a8:
    // 0x2550a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2550a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2550ac:
    // 0x2550ac: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2550acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2550b0:
    // 0x2550b0: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x2550b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_2550b4:
    // 0x2550b4: 0x1c0f809  jalr        $t6
label_2550b8:
    if (ctx->pc == 0x2550B8u) {
        ctx->pc = 0x2550B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2550B4u;
        // 0x2550b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2550BCu;
        goto label_2550bc;
    }
    ctx->pc = 0x2550B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2550BCu);
        ctx->pc = 0x2550B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2550B4u;
        // 0x2550b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2550B4u, 0x2550BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2550BCu;
label_2550bc:
    // 0x2550bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2550bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2550c0:
    // 0x2550c0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2550c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2550c4:
    // 0x2550c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2550c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2550c8:
    // 0x2550c8: 0x3e00008  jr          $ra
label_2550cc:
    if (ctx->pc == 0x2550CCu) {
        ctx->pc = 0x2550CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2550C8u;
        // 0x2550cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2550D0u;
        goto label_fallthrough_0x2550c8;
    }
    ctx->pc = 0x2550C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2550CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2550C8u;
        // 0x2550cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2550C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2550c8:
    ctx->pc = 0x2550D0u;
}
