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

// Function: sub_0013B820
// Address: 0x13b820 - 0x13b868
void sub_0013B820_0x13b820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B820_0x13b820");
#endif

    switch (ctx->pc) {
        case 0x13b820u: goto label_13b820;
        case 0x13b824u: goto label_13b824;
        case 0x13b828u: goto label_13b828;
        case 0x13b82cu: goto label_13b82c;
        case 0x13b830u: goto label_13b830;
        case 0x13b834u: goto label_13b834;
        case 0x13b838u: goto label_13b838;
        case 0x13b83cu: goto label_13b83c;
        case 0x13b840u: goto label_13b840;
        case 0x13b844u: goto label_13b844;
        case 0x13b848u: goto label_13b848;
        case 0x13b84cu: goto label_13b84c;
        case 0x13b850u: goto label_13b850;
        case 0x13b854u: goto label_13b854;
        case 0x13b858u: goto label_13b858;
        case 0x13b85cu: goto label_13b85c;
        case 0x13b860u: goto label_13b860;
        case 0x13b864u: goto label_13b864;
        default: break;
    }

    ctx->pc = 0x13b820u;

label_13b820:
    // 0x13b820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b824:
    // 0x13b824: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x13b824u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13b828:
    // 0x13b828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13b828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13b82c:
    // 0x13b82c: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x13b82cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_13b830:
    // 0x13b830: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13b830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13b834:
    // 0x13b834: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x13b834u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_13b838:
    // 0x13b838: 0x8c8d0014  lw          $t5, 0x14($a0)
    ctx->pc = 0x13b838u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_13b83c:
    // 0x13b83c: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x13b83cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_13b840:
    // 0x13b840: 0x1e0382d  daddu       $a3, $t7, $zero
    ctx->pc = 0x13b840u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_13b844:
    // 0x13b844: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
label_13b848:
    if (ctx->pc == 0x13B848u) {
        ctx->pc = 0x13B848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B844u;
        // 0x13b848: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B84Cu;
        goto label_13b84c;
    }
    ctx->pc = 0x13B844u;
    {
        const bool branch_taken_0x13b844 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B844u;
        // 0x13b848: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b844) {
            ctx->pc = 0x13B85Cu;
            goto label_13b85c;
        }
    }
    ctx->pc = 0x13B84Cu;
label_13b84c:
    // 0x13b84c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x13b84cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_13b850:
    // 0x13b850: 0x8dee0030  lw          $t6, 0x30($t7)
    ctx->pc = 0x13b850u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_13b854:
    // 0x13b854: 0x1c0f809  jalr        $t6
label_13b858:
    if (ctx->pc == 0x13B858u) {
        ctx->pc = 0x13B85Cu;
        goto label_13b85c;
    }
    ctx->pc = 0x13B854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x13B85Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B854u, 0x13B85Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B85Cu;
label_13b85c:
    // 0x13b85c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13b85cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b860:
    // 0x13b860: 0x3e00008  jr          $ra
label_13b864:
    if (ctx->pc == 0x13B864u) {
        ctx->pc = 0x13B864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B860u;
        // 0x13b864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B868u;
        goto label_fallthrough_0x13b860;
    }
    ctx->pc = 0x13B860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B860u;
        // 0x13b864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x13b860:
    ctx->pc = 0x13B868u;
}
