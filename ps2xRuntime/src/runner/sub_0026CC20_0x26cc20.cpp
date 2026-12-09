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

// Function: sub_0026CC20
// Address: 0x26cc20 - 0x26cc70
void sub_0026CC20_0x26cc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CC20_0x26cc20");
#endif

    switch (ctx->pc) {
        case 0x26cc40u: goto label_26cc40;
        case 0x26cc68u: goto label_26cc68;
        default: break;
    }

    ctx->pc = 0x26cc20u;

    // 0x26cc20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26cc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26cc24: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x26cc24u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x26cc28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26cc28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26cc2c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x26cc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cc30: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x26cc30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cc34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26cc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26cc38: 0x8094590  j           func_251640
    ctx->pc = 0x26CC38u;
    ctx->pc = 0x26CC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CC38u;
    // 0x26cc3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    sub_00251640_0x251640(rdram, ctx, runtime); return;
    ctx->pc = 0x26CC40u;
label_26cc40:
    // 0x26cc40: 0x3c023fff  lui         $v0, 0x3FFF
    ctx->pc = 0x26cc40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16383 << 16));
    // 0x26cc44: 0x3e00008  jr          $ra
    ctx->pc = 0x26CC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CC44u;
        // 0x26cc48: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CC44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CC4Cu;
    // 0x26cc4c: 0x0  nop
    ctx->pc = 0x26cc4cu;
    // NOP
    // 0x26cc50: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26CC50u;
    {
        const bool branch_taken_0x26cc50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x26cc50) {
            ctx->pc = 0x26CC60u;
            goto label_26cc60;
        }
    }
    ctx->pc = 0x26CC58u;
    // 0x26cc58: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x26cc58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26cc5c: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x26cc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
label_26cc60:
    // 0x26cc60: 0x3e00008  jr          $ra
    ctx->pc = 0x26CC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CC68u;
label_26cc68:
    // 0x26cc68: 0x3e00008  jr          $ra
    ctx->pc = 0x26CC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CC70u;
}
