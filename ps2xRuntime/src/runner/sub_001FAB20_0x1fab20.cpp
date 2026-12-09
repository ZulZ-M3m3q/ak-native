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

// Function: sub_001FAB20
// Address: 0x1fab20 - 0x1fab70
void sub_001FAB20_0x1fab20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAB20_0x1fab20");
#endif

    switch (ctx->pc) {
        case 0x1fab44u: goto label_1fab44;
        case 0x1fab5cu: goto label_1fab5c;
        default: break;
    }

    ctx->pc = 0x1fab20u;

    // 0x1fab20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fab20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fab24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fab24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fab28: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1fab28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1fab2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fab2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fab30: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1fab30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1fab34: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FAB34u;
    {
        const bool branch_taken_0x1fab34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAB34u;
        // 0x1fab38: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fab34) {
            ctx->pc = 0x1FAB5Cu;
            goto label_1fab5c;
        }
    }
    ctx->pc = 0x1FAB3Cu;
    // 0x1fab3c: 0xc07fc86  jal         func_1FF218
    ctx->pc = 0x1FAB3Cu;
    SET_GPR_U32(ctx, 31, 0x1FAB44u);
    ctx->pc = 0x1FF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF218u, 0x1FAB3Cu, 0x1FAB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAB44u;
label_1fab44:
    // 0x1fab44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fab44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fab48: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1fab48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fab4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fab4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fab50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fab50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fab54: 0x807eac0  j           func_1FAB00
    ctx->pc = 0x1FAB54u;
    ctx->pc = 0x1FAB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAB54u;
    // 0x1fab58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAB00u;
    sub_001FAB00_0x1fab00(rdram, ctx, runtime); return;
    ctx->pc = 0x1FAB5Cu;
label_1fab5c:
    // 0x1fab5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fab5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fab60: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1fab60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fab64: 0x3e00008  jr          $ra
    ctx->pc = 0x1FAB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FAB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAB64u;
        // 0x1fab68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FAB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FAB6Cu;
    // 0x1fab6c: 0x0  nop
    ctx->pc = 0x1fab6cu;
    // NOP
    ctx->pc = 0x1fab70u;
}
