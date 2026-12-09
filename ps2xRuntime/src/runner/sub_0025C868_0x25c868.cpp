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

// Function: sub_0025C868
// Address: 0x25c868 - 0x25c898
void sub_0025C868_0x25c868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C868_0x25c868");
#endif

    switch (ctx->pc) {
        case 0x25c868u: goto label_25c868;
        case 0x25c86cu: goto label_25c86c;
        case 0x25c870u: goto label_25c870;
        case 0x25c874u: goto label_25c874;
        case 0x25c878u: goto label_25c878;
        case 0x25c87cu: goto label_25c87c;
        case 0x25c880u: goto label_25c880;
        case 0x25c884u: goto label_25c884;
        case 0x25c888u: goto label_25c888;
        case 0x25c88cu: goto label_25c88c;
        case 0x25c890u: goto label_25c890;
        case 0x25c894u: goto label_25c894;
        default: break;
    }

    ctx->pc = 0x25c868u;

label_25c868:
    // 0x25c868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25c86c:
    // 0x25c86c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25c86cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_25c870:
    // 0x25c870: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_25c874:
    // 0x25c874: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25c874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_25c878:
    // 0x25c878: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x25c878u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_25c87c:
    // 0x25c87c: 0x1c0f809  jalr        $t6
label_25c880:
    if (ctx->pc == 0x25C880u) {
        ctx->pc = 0x25C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C87Cu;
        // 0x25c880: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C884u;
        goto label_25c884;
    }
    ctx->pc = 0x25C87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x25C884u);
        ctx->pc = 0x25C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C87Cu;
        // 0x25c880: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C87Cu, 0x25C884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25C884u;
label_25c884:
    // 0x25c884: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25c884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25c888:
    // 0x25c888: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25c888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_25c88c:
    // 0x25c88c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c88cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25c890:
    // 0x25c890: 0x3e00008  jr          $ra
label_25c894:
    if (ctx->pc == 0x25C894u) {
        ctx->pc = 0x25C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C890u;
        // 0x25c894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C898u;
        goto label_fallthrough_0x25c890;
    }
    ctx->pc = 0x25C890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C890u;
        // 0x25c894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x25c890:
    ctx->pc = 0x25C898u;
}
