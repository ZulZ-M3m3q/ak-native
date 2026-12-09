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

// Function: sub_001630F8
// Address: 0x1630f8 - 0x163140
void sub_001630F8_0x1630f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001630F8_0x1630f8");
#endif

    ctx->pc = 0x1630f8u;

    // 0x1630f8: 0x908c0005  lbu         $t4, 0x5($a0)
    ctx->pc = 0x1630f8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1630fc: 0x908d0004  lbu         $t5, 0x4($a0)
    ctx->pc = 0x1630fcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x163100: 0xc7982  srl         $t7, $t4, 6
    ctx->pc = 0x163100u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 12), 6));
    // 0x163104: 0xd7082  srl         $t6, $t5, 2
    ctx->pc = 0x163104u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 13), 2));
    // 0x163108: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x163108u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x16310c: 0x31ce0002  andi        $t6, $t6, 0x2
    ctx->pc = 0x16310cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x163110: 0x31ad0007  andi        $t5, $t5, 0x7
    ctx->pc = 0x163110u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)7);
    // 0x163114: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x163114u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x163118: 0xc61c2  srl         $t4, $t4, 7
    ctx->pc = 0x163118u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 7));
    // 0x16311c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x16311cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x163120: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x163120u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x163124: 0x25ef8a58  addiu       $t7, $t7, -0x75A8
    ctx->pc = 0x163124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937176));
    // 0x163128: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x163128u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x16312c: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x16312cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x163130: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x163130u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x163134: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x163134u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x163138: 0x3e00008  jr          $ra
    ctx->pc = 0x163138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163138u;
        // 0x16313c: 0x91c20000  lbu         $v0, 0x0($t6) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163140u;
}
