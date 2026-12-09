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

// Function: sub_00172568
// Address: 0x172568 - 0x1725b8
void sub_00172568_0x172568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172568_0x172568");
#endif

    switch (ctx->pc) {
        case 0x1725a0u: goto label_1725a0;
        default: break;
    }

    ctx->pc = 0x172568u;

    // 0x172568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17256c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17256cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172570: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x172574: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x172574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x172578: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x172578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17257c: 0x8c8f00e0  lw          $t7, 0xE0($a0)
    ctx->pc = 0x17257cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x172580: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x172580u;
    {
        const bool branch_taken_0x172580 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x172584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172580u;
        // 0x172584: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172580) {
            ctx->pc = 0x1725A0u;
            goto label_1725a0;
        }
    }
    ctx->pc = 0x172588u;
    // 0x172588: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x172588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x17258c: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x17258cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x172590: 0x24a5bd90  addiu       $a1, $a1, -0x4270
    ctx->pc = 0x172590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950288));
    // 0x172594: 0x24c66c00  addiu       $a2, $a2, 0x6C00
    ctx->pc = 0x172594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27648));
    // 0x172598: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x172598u;
    SET_GPR_U32(ctx, 31, 0x1725A0u);
    ctx->pc = 0x17259Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172598u;
    // 0x17259c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x172598u, 0x1725A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1725A0u;
label_1725a0:
    // 0x1725a0: 0xac500010  sw          $s0, 0x10($v0)
    ctx->pc = 0x1725a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
    // 0x1725a4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1725a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1725a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1725a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1725ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1725ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1725B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1725ACu;
        // 0x1725b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1725ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1725B4u;
    // 0x1725b4: 0x0  nop
    ctx->pc = 0x1725b4u;
    // NOP
    ctx->pc = 0x1725b8u;
}
