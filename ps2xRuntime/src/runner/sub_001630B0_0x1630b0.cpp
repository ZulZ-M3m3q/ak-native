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

// Function: sub_001630B0
// Address: 0x1630b0 - 0x1630f8
void sub_001630B0_0x1630b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001630B0_0x1630b0");
#endif

    ctx->pc = 0x1630b0u;

    // 0x1630b0: 0x908c0004  lbu         $t4, 0x4($a0)
    ctx->pc = 0x1630b0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1630b4: 0x908d0003  lbu         $t5, 0x3($a0)
    ctx->pc = 0x1630b4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x1630b8: 0xc7902  srl         $t7, $t4, 4
    ctx->pc = 0x1630b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 12), 4));
    // 0x1630bc: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1630bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1630c0: 0x31ae0002  andi        $t6, $t5, 0x2
    ctx->pc = 0x1630c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)2);
    // 0x1630c4: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1630c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1630c8: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1630c8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1630cc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1630ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1630d0: 0xc6142  srl         $t4, $t4, 5
    ctx->pc = 0x1630d0u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 5));
    // 0x1630d4: 0x25ef8a18  addiu       $t7, $t7, -0x75E8
    ctx->pc = 0x1630d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937112));
    // 0x1630d8: 0xd68c0  sll         $t5, $t5, 3
    ctx->pc = 0x1630d8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x1630dc: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x1630dcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x1630e0: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1630e0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1630e4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1630e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1630e8: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1630e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1630ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1630ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1630F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1630ECu;
        // 0x1630f0: 0x91c20000  lbu         $v0, 0x0($t6) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1630ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1630F4u;
    // 0x1630f4: 0x0  nop
    ctx->pc = 0x1630f4u;
    // NOP
    ctx->pc = 0x1630f8u;
}
