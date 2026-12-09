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

// Function: sub_001B87A0
// Address: 0x1b87a0 - 0x1b87d8
void sub_001B87A0_0x1b87a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B87A0_0x1b87a0");
#endif

    switch (ctx->pc) {
        case 0x1b87a0u: goto label_1b87a0;
        case 0x1b87a4u: goto label_1b87a4;
        case 0x1b87a8u: goto label_1b87a8;
        case 0x1b87acu: goto label_1b87ac;
        case 0x1b87b0u: goto label_1b87b0;
        case 0x1b87b4u: goto label_1b87b4;
        case 0x1b87b8u: goto label_1b87b8;
        case 0x1b87bcu: goto label_1b87bc;
        case 0x1b87c0u: goto label_1b87c0;
        case 0x1b87c4u: goto label_1b87c4;
        case 0x1b87c8u: goto label_1b87c8;
        case 0x1b87ccu: goto label_1b87cc;
        case 0x1b87d0u: goto label_1b87d0;
        case 0x1b87d4u: goto label_1b87d4;
        default: break;
    }

    ctx->pc = 0x1b87a0u;

label_1b87a0:
    // 0x1b87a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b87a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b87a4:
    // 0x1b87a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b87a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b87a8:
    // 0x1b87a8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b87a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1b87ac:
    // 0x1b87ac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b87acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b87b0:
    // 0x1b87b0: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x1b87b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1b87b4:
    // 0x1b87b4: 0x1c0f809  jalr        $t6
label_1b87b8:
    if (ctx->pc == 0x1B87B8u) {
        ctx->pc = 0x1B87B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B87B4u;
        // 0x1b87b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B87BCu;
        goto label_1b87bc;
    }
    ctx->pc = 0x1B87B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1B87BCu);
        ctx->pc = 0x1B87B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B87B4u;
        // 0x1b87b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B87B4u, 0x1B87BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B87BCu;
label_1b87bc:
    // 0x1b87bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b87bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b87c0:
    // 0x1b87c0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b87c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b87c4:
    // 0x1b87c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b87c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1b87c8:
    // 0x1b87c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b87c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b87cc:
    // 0x1b87cc: 0x8de4baa0  lw          $a0, -0x4560($t7)
    ctx->pc = 0x1b87ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949536)));
label_1b87d0:
    // 0x1b87d0: 0x806da66  j           func_1B6998
label_1b87d4:
    if (ctx->pc == 0x1B87D4u) {
        ctx->pc = 0x1B87D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B87D0u;
        // 0x1b87d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B87D8u;
        goto label_fallthrough_0x1b87d0;
    }
    ctx->pc = 0x1B87D0u;
    ctx->pc = 0x1B87D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B87D0u;
    // 0x1b87d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6998u, 0x1B87D0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_fallthrough_0x1b87d0:
    ctx->pc = 0x1B87D8u;
}
