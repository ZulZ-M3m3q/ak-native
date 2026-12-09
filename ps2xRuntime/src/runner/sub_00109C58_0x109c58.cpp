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

// Function: sub_00109C58
// Address: 0x109c58 - 0x109c98
void sub_00109C58_0x109c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109C58_0x109c58");
#endif

    switch (ctx->pc) {
        case 0x109c80u: goto label_109c80;
        default: break;
    }

    ctx->pc = 0x109c58u;

    // 0x109c58: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x109c58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x109c5c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x109C5Cu;
    {
        const bool branch_taken_0x109c5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x109C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109C5Cu;
        // 0x109c60: 0x3c0f003d  lui         $t7, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109c5c) {
            ctx->pc = 0x109C80u;
            goto label_109c80;
        }
    }
    ctx->pc = 0x109C64u;
    // 0x109c64: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x109c64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
    // 0x109c68: 0x25ce1c60  addiu       $t6, $t6, 0x1C60
    ctx->pc = 0x109c68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7264));
    // 0x109c6c: 0x8dcf0314  lw          $t7, 0x314($t6)
    ctx->pc = 0x109c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3D1F74u));
    // 0x109c70: 0xadc00318  sw          $zero, 0x318($t6)
    ctx->pc = 0x109c70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3D1F78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D1F78u, _value); } while (0);
    // 0x109c74: 0x35ef0100  ori         $t7, $t7, 0x100
    ctx->pc = 0x109c74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
    // 0x109c78: 0x3e00008  jr          $ra
    ctx->pc = 0x109C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109C78u;
        // 0x109c7c: 0xadcf0314  sw          $t7, 0x314($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 788), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109C80u;
label_109c80:
    // 0x109c80: 0x240dfeff  addiu       $t5, $zero, -0x101
    ctx->pc = 0x109c80u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x109c84: 0x25ef1c60  addiu       $t7, $t7, 0x1C60
    ctx->pc = 0x109c84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7264));
    // 0x109c88: 0x8dee0314  lw          $t6, 0x314($t7)
    ctx->pc = 0x109c88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 788)));
    // 0x109c8c: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x109c8cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x109c90: 0x3e00008  jr          $ra
    ctx->pc = 0x109C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109C90u;
        // 0x109c94: 0xadee0314  sw          $t6, 0x314($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 788), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109C98u;
}
