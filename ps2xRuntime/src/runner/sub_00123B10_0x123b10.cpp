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

// Function: sub_00123B10
// Address: 0x123b10 - 0x123b60
void sub_00123B10_0x123b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123B10_0x123b10");
#endif

    switch (ctx->pc) {
        case 0x123b4cu: goto label_123b4c;
        default: break;
    }

    ctx->pc = 0x123b10u;

    // 0x123b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x123b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x123b14: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x123b14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x123b18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x123b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x123b1c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123b20: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x123b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x123b24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x123b24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123b28: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x123b28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123b2c: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x123b2cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x123b30: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x123b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x123b34: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x123b34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x123b38: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x123b38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x123b3c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x123B3Cu;
    {
        const bool branch_taken_0x123b3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123B3Cu;
        // 0x123b40: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123b3c) {
            ctx->pc = 0x123B4Cu;
            goto label_123b4c;
        }
    }
    ctx->pc = 0x123B44u;
    // 0x123b44: 0xc0458ca  jal         func_116328
    ctx->pc = 0x123B44u;
    SET_GPR_U32(ctx, 31, 0x123B4Cu);
    ctx->pc = 0x116328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116328u, 0x123B44u, 0x123B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123B4Cu;
label_123b4c:
    // 0x123b4c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x123b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x123b50: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x123b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x123b54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x123b54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123b58: 0x3e00008  jr          $ra
    ctx->pc = 0x123B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123B58u;
        // 0x123b5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123B60u;
}
