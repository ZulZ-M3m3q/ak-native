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

// Function: sub_00109CD8
// Address: 0x109cd8 - 0x109d20
void sub_00109CD8_0x109cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109CD8_0x109cd8");
#endif

    switch (ctx->pc) {
        case 0x109d04u: goto label_109d04;
        default: break;
    }

    ctx->pc = 0x109cd8u;

    // 0x109cd8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x109cd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x109cdc: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x109CDCu;
    {
        const bool branch_taken_0x109cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x109CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109CDCu;
        // 0x109ce0: 0x3c0e003d  lui         $t6, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109cdc) {
            ctx->pc = 0x109D04u;
            goto label_109d04;
        }
    }
    ctx->pc = 0x109CE4u;
    // 0x109ce4: 0x25ce1c60  addiu       $t6, $t6, 0x1C60
    ctx->pc = 0x109ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7264));
    // 0x109ce8: 0x8dcf0314  lw          $t7, 0x314($t6)
    ctx->pc = 0x109ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 788)));
    // 0x109cec: 0x35ed0400  ori         $t5, $t7, 0x400
    ctx->pc = 0x109cecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1024);
    // 0x109cf0: 0x31ef0400  andi        $t7, $t7, 0x400
    ctx->pc = 0x109cf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1024);
    // 0x109cf4: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x109CF4u;
    {
        const bool branch_taken_0x109cf4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x109cf4) {
            ctx->pc = 0x109CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109CF4u;
            // 0x109cf8: 0xadc0031c  sw          $zero, 0x31C($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 796), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x109CFCu;
            goto label_109cfc;
        }
    }
    ctx->pc = 0x109CFCu;
label_109cfc:
    // 0x109cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x109CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109CFCu;
        // 0x109d00: 0xadcd0314  sw          $t5, 0x314($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 788), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109D04u;
label_109d04:
    // 0x109d04: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x109d04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x109d08: 0x240dfbff  addiu       $t5, $zero, -0x401
    ctx->pc = 0x109d08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x109d0c: 0x25ef1c60  addiu       $t7, $t7, 0x1C60
    ctx->pc = 0x109d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7264));
    // 0x109d10: 0x8dee0314  lw          $t6, 0x314($t7)
    ctx->pc = 0x109d10u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3D1F74u));
    // 0x109d14: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x109d14u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x109d18: 0x3e00008  jr          $ra
    ctx->pc = 0x109D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109D18u;
        // 0x109d1c: 0xadee0314  sw          $t6, 0x314($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 788), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109D20u;
}
