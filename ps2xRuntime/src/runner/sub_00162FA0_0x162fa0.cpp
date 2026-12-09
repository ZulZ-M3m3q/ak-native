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

// Function: sub_00162FA0
// Address: 0x162fa0 - 0x162fe8
void sub_00162FA0_0x162fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162FA0_0x162fa0");
#endif

    ctx->pc = 0x162fa0u;

    // 0x162fa0: 0x908c0001  lbu         $t4, 0x1($a0)
    ctx->pc = 0x162fa0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x162fa4: 0x908d0000  lbu         $t5, 0x0($a0)
    ctx->pc = 0x162fa4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x162fa8: 0xc7902  srl         $t7, $t4, 4
    ctx->pc = 0x162fa8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 12), 4));
    // 0x162fac: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x162facu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x162fb0: 0x31ae0002  andi        $t6, $t5, 0x2
    ctx->pc = 0x162fb0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)2);
    // 0x162fb4: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x162fb4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x162fb8: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x162fb8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x162fbc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x162fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x162fc0: 0xc6142  srl         $t4, $t4, 5
    ctx->pc = 0x162fc0u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 5));
    // 0x162fc4: 0x25ef8918  addiu       $t7, $t7, -0x76E8
    ctx->pc = 0x162fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936856));
    // 0x162fc8: 0xd68c0  sll         $t5, $t5, 3
    ctx->pc = 0x162fc8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x162fcc: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x162fccu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x162fd0: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x162fd0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x162fd4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x162fd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x162fd8: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x162fd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x162fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x162FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162FDCu;
        // 0x162fe0: 0x91c20000  lbu         $v0, 0x0($t6) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162FE4u;
    // 0x162fe4: 0x0  nop
    ctx->pc = 0x162fe4u;
    // NOP
    ctx->pc = 0x162fe8u;
}
