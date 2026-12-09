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

// Function: sub_00182698
// Address: 0x182698 - 0x1826c8
void sub_00182698_0x182698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182698_0x182698");
#endif

    ctx->pc = 0x182698u;

    // 0x182698: 0x3c0f0040  lui         $t7, 0x40
    ctx->pc = 0x182698u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)64 << 16));
    // 0x18269c: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x18269cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1826a0: 0x25ef6840  addiu       $t7, $t7, 0x6840
    ctx->pc = 0x1826a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26688));
    // 0x1826a4: 0x3c0e0fff  lui         $t6, 0xFFF
    ctx->pc = 0x1826a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4095 << 16));
    // 0x1826a8: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x1826a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1826ac: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1826acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1826b0: 0x8e2024  and         $a0, $a0, $t6
    ctx->pc = 0x1826b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1826b4: 0x3c0f2000  lui         $t7, 0x2000
    ctx->pc = 0x1826b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8192 << 16));
    // 0x1826b8: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x1826b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1826bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1826BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1826C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1826BCu;
        // 0x1826c0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1826BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1826C4u;
    // 0x1826c4: 0x0  nop
    ctx->pc = 0x1826c4u;
    // NOP
    ctx->pc = 0x1826c8u;
}
