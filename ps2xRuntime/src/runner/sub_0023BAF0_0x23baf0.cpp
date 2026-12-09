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

// Function: sub_0023BAF0
// Address: 0x23baf0 - 0x23bb40
void sub_0023BAF0_0x23baf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BAF0_0x23baf0");
#endif

    switch (ctx->pc) {
        case 0x23bb14u: goto label_23bb14;
        default: break;
    }

    ctx->pc = 0x23baf0u;

    // 0x23baf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23baf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23baf4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23baf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23baf8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x23baf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x23bafc: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x23bafcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23bb00: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x23BB00u;
    {
        const bool branch_taken_0x23bb00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BB00u;
        // 0x23bb04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bb00) {
            ctx->pc = 0x23BB30u;
            goto label_23bb30;
        }
    }
    ctx->pc = 0x23BB08u;
    // 0x23bb08: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x23bb08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23bb0c: 0xc089ec8  jal         func_227B20
    ctx->pc = 0x23BB0Cu;
    SET_GPR_U32(ctx, 31, 0x23BB14u);
    ctx->pc = 0x23BB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BB0Cu;
    // 0x23bb10: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B20u, 0x23BB0Cu, 0x23BB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BB14u;
label_23bb14:
    // 0x23bb14: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23bb14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23bb18: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x23bb18u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
    // 0x23bb1c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23bb1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23bb20: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x23bb20u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x23bb24: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23bb24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23bb28: 0xadef000c  sw          $t7, 0xC($t7)
    ctx->pc = 0x23bb28u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 15));
    // 0x23bb2c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23bb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_23bb30:
    // 0x23bb30: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23bb30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bb34: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x23bb34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23bb38: 0x3e00008  jr          $ra
    ctx->pc = 0x23BB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BB38u;
        // 0x23bb3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BB40u;
}
