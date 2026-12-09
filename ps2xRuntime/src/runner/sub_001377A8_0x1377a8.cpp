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

// Function: sub_001377A8
// Address: 0x1377a8 - 0x1377e8
void sub_001377A8_0x1377a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001377A8_0x1377a8");
#endif

    switch (ctx->pc) {
        case 0x1377a8u: goto label_1377a8;
        case 0x1377acu: goto label_1377ac;
        case 0x1377b0u: goto label_1377b0;
        case 0x1377b4u: goto label_1377b4;
        case 0x1377b8u: goto label_1377b8;
        case 0x1377bcu: goto label_1377bc;
        case 0x1377c0u: goto label_1377c0;
        case 0x1377c4u: goto label_1377c4;
        case 0x1377c8u: goto label_1377c8;
        case 0x1377ccu: goto label_1377cc;
        case 0x1377d0u: goto label_1377d0;
        case 0x1377d4u: goto label_1377d4;
        case 0x1377d8u: goto label_1377d8;
        case 0x1377dcu: goto label_1377dc;
        case 0x1377e0u: goto label_1377e0;
        case 0x1377e4u: goto label_1377e4;
        default: break;
    }

    ctx->pc = 0x1377a8u;

label_1377a8:
    // 0x1377a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1377a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1377ac:
    // 0x1377ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1377acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1377b0:
    // 0x1377b0: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1377b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1377b4:
    // 0x1377b4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1377b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_1377b8:
    // 0x1377b8: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1377b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
label_1377bc:
    // 0x1377bc: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1377bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1377c0:
    // 0x1377c0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1377c4:
    if (ctx->pc == 0x1377C4u) {
        ctx->pc = 0x1377C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1377C0u;
        // 0x1377c4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1377C8u;
        goto label_1377c8;
    }
    ctx->pc = 0x1377C0u;
    {
        const bool branch_taken_0x1377c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1377C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1377C0u;
        // 0x1377c4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1377c0) {
            ctx->pc = 0x1377D8u;
            goto label_1377d8;
        }
    }
    ctx->pc = 0x1377C8u;
label_1377c8:
    // 0x1377c8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1377c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1377cc:
    // 0x1377cc: 0x8dee0024  lw          $t6, 0x24($t7)
    ctx->pc = 0x1377ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_1377d0:
    // 0x1377d0: 0x1c0f809  jalr        $t6
label_1377d4:
    if (ctx->pc == 0x1377D4u) {
        ctx->pc = 0x1377D8u;
        goto label_1377d8;
    }
    ctx->pc = 0x1377D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1377D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1377D0u, 0x1377D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1377D8u;
label_1377d8:
    // 0x1377d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1377d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1377dc:
    // 0x1377dc: 0x3e00008  jr          $ra
label_1377e0:
    if (ctx->pc == 0x1377E0u) {
        ctx->pc = 0x1377E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1377DCu;
        // 0x1377e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1377E4u;
        goto label_1377e4;
    }
    ctx->pc = 0x1377DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1377E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1377DCu;
        // 0x1377e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1377DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1377E4u;
label_1377e4:
    // 0x1377e4: 0x0  nop
    ctx->pc = 0x1377e4u;
    // NOP
    ctx->pc = 0x1377e8u;
}
