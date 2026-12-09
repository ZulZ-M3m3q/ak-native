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

// Function: sub_0020D000
// Address: 0x20d000 - 0x20d048
void sub_0020D000_0x20d000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020D000_0x20d000");
#endif

    switch (ctx->pc) {
        case 0x20d018u: goto label_20d018;
        default: break;
    }

    ctx->pc = 0x20d000u;

    // 0x20d000: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x20d000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x20d004: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x20d004u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20d008: 0x2442a900  addiu       $v0, $v0, -0x5700
    ctx->pc = 0x20d008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945024));
    // 0x20d00c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20d00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x20d010: 0x3e00008  jr          $ra
    ctx->pc = 0x20D010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D010u;
        // 0x20d014: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D018u;
label_20d018:
    // 0x20d018: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x20d018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x20d01c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x20d01cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20d020: 0x2442a900  addiu       $v0, $v0, -0x5700
    ctx->pc = 0x20d020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945024));
    // 0x20d024: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20d024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x20d028: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x20d028u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d02c: 0x3e00008  jr          $ra
    ctx->pc = 0x20D02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D02Cu;
        // 0x20d030: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D034u;
    // 0x20d034: 0x0  nop
    ctx->pc = 0x20d034u;
    // NOP
    // 0x20d038: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x20d038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x20d03c: 0x3e00008  jr          $ra
    ctx->pc = 0x20D03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D03Cu;
        // 0x20d040: 0x2442a758  addiu       $v0, $v0, -0x58A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944600));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20D03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20D044u;
    // 0x20d044: 0x0  nop
    ctx->pc = 0x20d044u;
    // NOP
    ctx->pc = 0x20d048u;
}
