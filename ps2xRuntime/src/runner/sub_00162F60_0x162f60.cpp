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

// Function: sub_00162F60
// Address: 0x162f60 - 0x162fa0
void sub_00162F60_0x162f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162F60_0x162f60");
#endif

    ctx->pc = 0x162f60u;

    // 0x162f60: 0x908d0000  lbu         $t5, 0x0($a0)
    ctx->pc = 0x162f60u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x162f64: 0xd71c2  srl         $t6, $t5, 7
    ctx->pc = 0x162f64u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 13), 7));
    // 0x162f68: 0xd7882  srl         $t7, $t5, 2
    ctx->pc = 0x162f68u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 13), 2));
    // 0x162f6c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x162f6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x162f70: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x162f70u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x162f74: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x162f74u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x162f78: 0xd68c2  srl         $t5, $t5, 3
    ctx->pc = 0x162f78u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 3));
    // 0x162f7c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x162f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x162f80: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x162f80u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x162f84: 0x25ef88d8  addiu       $t7, $t7, -0x7728
    ctx->pc = 0x162f84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936792));
    // 0x162f88: 0x31ad000f  andi        $t5, $t5, 0xF
    ctx->pc = 0x162f88u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)15);
    // 0x162f8c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x162f8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x162f90: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x162f90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x162f94: 0x3e00008  jr          $ra
    ctx->pc = 0x162F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162F94u;
        // 0x162f98: 0x91c20000  lbu         $v0, 0x0($t6) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162F9Cu;
    // 0x162f9c: 0x0  nop
    ctx->pc = 0x162f9cu;
    // NOP
    ctx->pc = 0x162fa0u;
}
