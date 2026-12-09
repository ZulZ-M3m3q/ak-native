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

// Function: sub_00163140
// Address: 0x163140 - 0x163180
void sub_00163140_0x163140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163140_0x163140");
#endif

    ctx->pc = 0x163140u;

    // 0x163140: 0x908f0005  lbu         $t7, 0x5($a0)
    ctx->pc = 0x163140u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x163144: 0x31ed00ff  andi        $t5, $t7, 0xFF
    ctx->pc = 0x163144u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x163148: 0xd7102  srl         $t6, $t5, 4
    ctx->pc = 0x163148u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 13), 4));
    // 0x16314c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x16314cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x163150: 0x31ce0002  andi        $t6, $t6, 0x2
    ctx->pc = 0x163150u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x163154: 0xd6842  srl         $t5, $t5, 1
    ctx->pc = 0x163154u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
    // 0x163158: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x163158u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x16315c: 0x31ad000f  andi        $t5, $t5, 0xF
    ctx->pc = 0x16315cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)15);
    // 0x163160: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x163160u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x163164: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x163164u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x163168: 0x25ef8a98  addiu       $t7, $t7, -0x7568
    ctx->pc = 0x163168u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937240));
    // 0x16316c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16316cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x163170: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x163170u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x163174: 0x3e00008  jr          $ra
    ctx->pc = 0x163174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163174u;
        // 0x163178: 0x91c20000  lbu         $v0, 0x0($t6) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16317Cu;
    // 0x16317c: 0x0  nop
    ctx->pc = 0x16317cu;
    // NOP
    ctx->pc = 0x163180u;
}
