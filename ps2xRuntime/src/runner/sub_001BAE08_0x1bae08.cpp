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

// Function: sub_001BAE08
// Address: 0x1bae08 - 0x1bae50
void sub_001BAE08_0x1bae08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAE08_0x1bae08");
#endif

    switch (ctx->pc) {
        case 0x1bae1cu: goto label_1bae1c;
        case 0x1bae3cu: goto label_1bae3c;
        default: break;
    }

    ctx->pc = 0x1bae08u;

    // 0x1bae08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bae08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bae0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bae0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bae10: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bae10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bae14: 0xc06eb94  jal         func_1BAE50
    ctx->pc = 0x1BAE14u;
    SET_GPR_U32(ctx, 31, 0x1BAE1Cu);
    ctx->pc = 0x1BAE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE14u;
    // 0x1bae18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAE50u, 0x1BAE14u, 0x1BAE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAE1Cu;
label_1bae1c:
    // 0x1bae1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BAE1Cu;
    {
        const bool branch_taken_0x1bae1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAE1Cu;
        // 0x1bae20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bae1c) {
            ctx->pc = 0x1BAE3Cu;
            goto label_1bae3c;
        }
    }
    ctx->pc = 0x1BAE24u;
    // 0x1bae24: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1bae24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1bae28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bae28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bae2c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bae2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bae30: 0x24a5af98  addiu       $a1, $a1, -0x5068
    ctx->pc = 0x1bae30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946712));
    // 0x1bae34: 0x806eacc  j           func_1BAB30
    ctx->pc = 0x1BAE34u;
    ctx->pc = 0x1BAE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAE34u;
    // 0x1bae38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAB30u, 0x1BAE34u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BAE3Cu;
label_1bae3c:
    // 0x1bae3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bae3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bae40: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bae40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bae44: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAE44u;
        // 0x1bae48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAE4Cu;
    // 0x1bae4c: 0x0  nop
    ctx->pc = 0x1bae4cu;
    // NOP
    ctx->pc = 0x1bae50u;
}
