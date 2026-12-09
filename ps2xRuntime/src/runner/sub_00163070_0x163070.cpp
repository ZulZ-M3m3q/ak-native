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

// Function: sub_00163070
// Address: 0x163070 - 0x1630b0
void sub_00163070_0x163070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163070_0x163070");
#endif

    ctx->pc = 0x163070u;

    // 0x163070: 0x908d0003  lbu         $t5, 0x3($a0)
    ctx->pc = 0x163070u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x163074: 0xd71c2  srl         $t6, $t5, 7
    ctx->pc = 0x163074u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 13), 7));
    // 0x163078: 0xd7882  srl         $t7, $t5, 2
    ctx->pc = 0x163078u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 13), 2));
    // 0x16307c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x16307cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x163080: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x163080u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x163084: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x163084u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x163088: 0xd68c2  srl         $t5, $t5, 3
    ctx->pc = 0x163088u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 3));
    // 0x16308c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x16308cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x163090: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x163090u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x163094: 0x25ef89d8  addiu       $t7, $t7, -0x7628
    ctx->pc = 0x163094u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937048));
    // 0x163098: 0x31ad000f  andi        $t5, $t5, 0xF
    ctx->pc = 0x163098u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)15);
    // 0x16309c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16309cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1630a0: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1630a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1630a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1630A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1630A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1630A4u;
        // 0x1630a8: 0x91c20000  lbu         $v0, 0x0($t6) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1630A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1630ACu;
    // 0x1630ac: 0x0  nop
    ctx->pc = 0x1630acu;
    // NOP
    ctx->pc = 0x1630b0u;
}
