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

// Function: sub_00163030
// Address: 0x163030 - 0x163070
void sub_00163030_0x163030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163030_0x163030");
#endif

    ctx->pc = 0x163030u;

    // 0x163030: 0x908f0002  lbu         $t7, 0x2($a0)
    ctx->pc = 0x163030u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x163034: 0x31ed00ff  andi        $t5, $t7, 0xFF
    ctx->pc = 0x163034u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x163038: 0xd7102  srl         $t6, $t5, 4
    ctx->pc = 0x163038u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 13), 4));
    // 0x16303c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x16303cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x163040: 0x31ce0002  andi        $t6, $t6, 0x2
    ctx->pc = 0x163040u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x163044: 0xd6842  srl         $t5, $t5, 1
    ctx->pc = 0x163044u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
    // 0x163048: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x163048u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x16304c: 0x31ad000f  andi        $t5, $t5, 0xF
    ctx->pc = 0x16304cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)15);
    // 0x163050: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x163050u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x163054: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x163054u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x163058: 0x25ef8998  addiu       $t7, $t7, -0x7668
    ctx->pc = 0x163058u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936984));
    // 0x16305c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16305cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x163060: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x163060u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x163064: 0x3e00008  jr          $ra
    ctx->pc = 0x163064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163064u;
        // 0x163068: 0x91c20000  lbu         $v0, 0x0($t6) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16306Cu;
    // 0x16306c: 0x0  nop
    ctx->pc = 0x16306cu;
    // NOP
    ctx->pc = 0x163070u;
}
