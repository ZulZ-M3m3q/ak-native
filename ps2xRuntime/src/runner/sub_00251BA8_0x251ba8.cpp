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

// Function: sub_00251BA8
// Address: 0x251ba8 - 0x251bd8
void sub_00251BA8_0x251ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251BA8_0x251ba8");
#endif

    switch (ctx->pc) {
        case 0x251ba8u: goto label_251ba8;
        case 0x251bacu: goto label_251bac;
        case 0x251bb0u: goto label_251bb0;
        case 0x251bb4u: goto label_251bb4;
        case 0x251bb8u: goto label_251bb8;
        case 0x251bbcu: goto label_251bbc;
        case 0x251bc0u: goto label_251bc0;
        case 0x251bc4u: goto label_251bc4;
        case 0x251bc8u: goto label_251bc8;
        case 0x251bccu: goto label_251bcc;
        case 0x251bd0u: goto label_251bd0;
        case 0x251bd4u: goto label_251bd4;
        default: break;
    }

    ctx->pc = 0x251ba8u;

label_251ba8:
    // 0x251ba8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_251bac:
    // 0x251bac: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x251bacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_251bb0:
    // 0x251bb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x251bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_251bb4:
    // 0x251bb4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x251bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_251bb8:
    // 0x251bb8: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x251bb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_251bbc:
    // 0x251bbc: 0x1c0f809  jalr        $t6
label_251bc0:
    if (ctx->pc == 0x251BC0u) {
        ctx->pc = 0x251BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251BBCu;
        // 0x251bc0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251BC4u;
        goto label_251bc4;
    }
    ctx->pc = 0x251BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x251BC4u);
        ctx->pc = 0x251BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251BBCu;
        // 0x251bc0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251BBCu, 0x251BC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x251BC4u;
label_251bc4:
    // 0x251bc4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x251bc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_251bc8:
    // 0x251bc8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x251bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_251bcc:
    // 0x251bcc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x251bccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_251bd0:
    // 0x251bd0: 0x3e00008  jr          $ra
label_251bd4:
    if (ctx->pc == 0x251BD4u) {
        ctx->pc = 0x251BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251BD0u;
        // 0x251bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251BD8u;
        goto label_fallthrough_0x251bd0;
    }
    ctx->pc = 0x251BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251BD0u;
        // 0x251bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x251bd0:
    ctx->pc = 0x251BD8u;
}
