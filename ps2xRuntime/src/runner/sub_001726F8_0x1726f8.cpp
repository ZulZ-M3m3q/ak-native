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

// Function: sub_001726F8
// Address: 0x1726f8 - 0x172748
void sub_001726F8_0x1726f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001726F8_0x1726f8");
#endif

    switch (ctx->pc) {
        case 0x172730u: goto label_172730;
        default: break;
    }

    ctx->pc = 0x1726f8u;

    // 0x1726f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1726f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1726fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1726fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172700: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x172704: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x172704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x172708: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x172708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17270c: 0x8c8f00e4  lw          $t7, 0xE4($a0)
    ctx->pc = 0x17270cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 228)));
    // 0x172710: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x172710u;
    {
        const bool branch_taken_0x172710 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x172714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172710u;
        // 0x172714: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172710) {
            ctx->pc = 0x172730u;
            goto label_172730;
        }
    }
    ctx->pc = 0x172718u;
    // 0x172718: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x172718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x17271c: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x17271cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x172720: 0x24a5bd88  addiu       $a1, $a1, -0x4278
    ctx->pc = 0x172720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950280));
    // 0x172724: 0x24c66bf0  addiu       $a2, $a2, 0x6BF0
    ctx->pc = 0x172724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27632));
    // 0x172728: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x172728u;
    SET_GPR_U32(ctx, 31, 0x172730u);
    ctx->pc = 0x17272Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172728u;
    // 0x17272c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x172728u, 0x172730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172730u;
label_172730:
    // 0x172730: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x172730u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x172734: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x172734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172738: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172738u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17273c: 0x3e00008  jr          $ra
    ctx->pc = 0x17273Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17273Cu;
        // 0x172740: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17273Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172744u;
    // 0x172744: 0x0  nop
    ctx->pc = 0x172744u;
    // NOP
    ctx->pc = 0x172748u;
}
