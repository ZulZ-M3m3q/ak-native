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

// Function: sub_001C07F0
// Address: 0x1c07f0 - 0x1c0830
void sub_001C07F0_0x1c07f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C07F0_0x1c07f0");
#endif

    ctx->pc = 0x1c07f0u;

    // 0x1c07f0: 0x240ffff8  addiu       $t7, $zero, -0x8
    ctx->pc = 0x1c07f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x1c07f4: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x1c07f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1c07f8: 0xaf7824  and         $t7, $a1, $t7
    ctx->pc = 0x1c07f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
    // 0x1c07fc: 0x30ae0004  andi        $t6, $a1, 0x4
    ctx->pc = 0x1c07fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x1c0800: 0x30a50002  andi        $a1, $a1, 0x2
    ctx->pc = 0x1c0800u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x1c0804: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x1c0804u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x1c0808: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1c0808u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1c080c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c080cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c0810: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1c0810u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1c0814: 0x4e1025  or          $v0, $v0, $t6
    ctx->pc = 0x1c0814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
    // 0x1c0818: 0xaf2825  or          $a1, $a1, $t7
    ctx->pc = 0x1c0818u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
    // 0x1c081c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c081cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c0820: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1c0820u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1c0824: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0824u;
        // 0x1c0828: 0x451025  or          $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C082Cu;
    // 0x1c082c: 0x0  nop
    ctx->pc = 0x1c082cu;
    // NOP
    ctx->pc = 0x1c0830u;
}
