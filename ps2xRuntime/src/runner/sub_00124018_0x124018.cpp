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

// Function: sub_00124018
// Address: 0x124018 - 0x124060
void sub_00124018_0x124018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124018_0x124018");
#endif

    switch (ctx->pc) {
        case 0x12404cu: goto label_12404c;
        default: break;
    }

    ctx->pc = 0x124018u;

    // 0x124018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x124018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12401c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12401cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x124020: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x124020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x124024: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x124024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124028: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x124028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12402c: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x12402cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x124030: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x124030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124034: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x124034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x124038: 0x8dc40040  lw          $a0, 0x40($t6)
    ctx->pc = 0x124038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12403c: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x12403Cu;
    {
        const bool branch_taken_0x12403c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x124040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12403Cu;
        // 0x124040: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12403c) {
            ctx->pc = 0x12404Cu;
            goto label_12404c;
        }
    }
    ctx->pc = 0x124044u;
    // 0x124044: 0xc044d1c  jal         func_113470
    ctx->pc = 0x124044u;
    SET_GPR_U32(ctx, 31, 0x12404Cu);
    ctx->pc = 0x113470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113470u, 0x124044u, 0x12404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12404Cu;
label_12404c:
    // 0x12404c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x12404cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x124050: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x124050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x124054: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x124054u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124058: 0x3e00008  jr          $ra
    ctx->pc = 0x124058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124058u;
        // 0x12405c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124060u;
}
