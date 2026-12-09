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

// Function: sub_001864D8
// Address: 0x1864d8 - 0x186508
void sub_001864D8_0x1864d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001864D8_0x1864d8");
#endif

    ctx->pc = 0x1864d8u;

    // 0x1864d8: 0x978f9b08  lhu         $t7, -0x64F8($gp)
    ctx->pc = 0x1864d8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941448)));
    // 0x1864dc: 0x31ee0001  andi        $t6, $t7, 0x1
    ctx->pc = 0x1864dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1864e0: 0x31ceffff  andi        $t6, $t6, 0xFFFF
    ctx->pc = 0x1864e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65535);
    // 0x1864e4: 0xf7842  srl         $t7, $t7, 1
    ctx->pc = 0x1864e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x1864e8: 0xe6b80  sll         $t5, $t6, 14
    ctx->pc = 0x1864e8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 14));
    // 0x1864ec: 0xe71c0  sll         $t6, $t6, 7
    ctx->pc = 0x1864ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 7));
    // 0x1864f0: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1864f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1864f4: 0x1ee7826  xor         $t7, $t7, $t6
    ctx->pc = 0x1864f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
    // 0x1864f8: 0xa78f9b08  sh          $t7, -0x64F8($gp)
    ctx->pc = 0x1864f8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294941448), (uint16_t)GPR_U32(ctx, 15));
    // 0x1864fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1864FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1864FCu;
        // 0x186500: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1864FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186504u;
    // 0x186504: 0x0  nop
    ctx->pc = 0x186504u;
    // NOP
    ctx->pc = 0x186508u;
}
