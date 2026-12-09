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

// Function: sub_00109DA8
// Address: 0x109da8 - 0x109de8
void sub_00109DA8_0x109da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109DA8_0x109da8");
#endif

    switch (ctx->pc) {
        case 0x109dccu: goto label_109dcc;
        default: break;
    }

    ctx->pc = 0x109da8u;

    // 0x109da8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x109da8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x109dac: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x109DACu;
    {
        const bool branch_taken_0x109dac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x109DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109DACu;
        // 0x109db0: 0x3c0f003d  lui         $t7, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109dac) {
            ctx->pc = 0x109DCCu;
            goto label_109dcc;
        }
    }
    ctx->pc = 0x109DB4u;
    // 0x109db4: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x109db4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
    // 0x109db8: 0x25ce1c60  addiu       $t6, $t6, 0x1C60
    ctx->pc = 0x109db8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7264));
    // 0x109dbc: 0x8dcf0314  lw          $t7, 0x314($t6)
    ctx->pc = 0x109dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3D1F74u));
    // 0x109dc0: 0x35ef2000  ori         $t7, $t7, 0x2000
    ctx->pc = 0x109dc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8192);
    // 0x109dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x109DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109DC4u;
        // 0x109dc8: 0xadcf0314  sw          $t7, 0x314($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 788), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109DCCu;
label_109dcc:
    // 0x109dcc: 0x240ddfff  addiu       $t5, $zero, -0x2001
    ctx->pc = 0x109dccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x109dd0: 0x25ef1c60  addiu       $t7, $t7, 0x1C60
    ctx->pc = 0x109dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7264));
    // 0x109dd4: 0x8dee0314  lw          $t6, 0x314($t7)
    ctx->pc = 0x109dd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 788)));
    // 0x109dd8: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x109dd8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x109ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x109DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109DDCu;
        // 0x109de0: 0xadee0314  sw          $t6, 0x314($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 788), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109DE4u;
    // 0x109de4: 0x0  nop
    ctx->pc = 0x109de4u;
    // NOP
    ctx->pc = 0x109de8u;
}
