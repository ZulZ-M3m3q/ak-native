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

// Function: sub_00172B08
// Address: 0x172b08 - 0x172b58
void sub_00172B08_0x172b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172B08_0x172b08");
#endif

    switch (ctx->pc) {
        case 0x172b40u: goto label_172b40;
        default: break;
    }

    ctx->pc = 0x172b08u;

    // 0x172b08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172b0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x172b0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172b10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x172b14: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x172b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x172b18: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x172b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172b1c: 0x8c8f00ec  lw          $t7, 0xEC($a0)
    ctx->pc = 0x172b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x172b20: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x172B20u;
    {
        const bool branch_taken_0x172b20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x172B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B20u;
        // 0x172b24: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172b20) {
            ctx->pc = 0x172B40u;
            goto label_172b40;
        }
    }
    ctx->pc = 0x172B28u;
    // 0x172b28: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x172b28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x172b2c: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x172b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x172b30: 0x24a5bd98  addiu       $a1, $a1, -0x4268
    ctx->pc = 0x172b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950296));
    // 0x172b34: 0x24c66be0  addiu       $a2, $a2, 0x6BE0
    ctx->pc = 0x172b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27616));
    // 0x172b38: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x172B38u;
    SET_GPR_U32(ctx, 31, 0x172B40u);
    ctx->pc = 0x172B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172B38u;
    // 0x172b3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x172B38u, 0x172B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172B40u;
label_172b40:
    // 0x172b40: 0xac500024  sw          $s0, 0x24($v0)
    ctx->pc = 0x172b40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 16));
    // 0x172b44: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x172b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172b48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172b48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x172B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172B4Cu;
        // 0x172b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172B54u;
    // 0x172b54: 0x0  nop
    ctx->pc = 0x172b54u;
    // NOP
    ctx->pc = 0x172b58u;
}
