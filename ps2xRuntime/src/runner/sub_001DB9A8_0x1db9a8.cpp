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

// Function: sub_001DB9A8
// Address: 0x1db9a8 - 0x1dba08
void sub_001DB9A8_0x1db9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB9A8_0x1db9a8");
#endif

    ctx->pc = 0x1db9a8u;

    // 0x1db9a8: 0x308b00ff  andi        $t3, $a0, 0xFF
    ctx->pc = 0x1db9a8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1db9ac: 0x3c0e0044  lui         $t6, 0x44
    ctx->pc = 0x1db9acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)68 << 16));
    // 0x1db9b0: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x1db9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1db9b4: 0x25ce65a8  addiu       $t6, $t6, 0x65A8
    ctx->pc = 0x1db9b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 26024));
    // 0x1db9b8: 0x308d00ff  andi        $t5, $a0, 0xFF
    ctx->pc = 0x1db9b8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1db9bc: 0xb5880  sll         $t3, $t3, 2
    ctx->pc = 0x1db9bcu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1db9c0: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x1db9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1db9c4: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1db9c4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1db9c8: 0x308f00ff  andi        $t7, $a0, 0xFF
    ctx->pc = 0x1db9c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1db9cc: 0x16e5821  addu        $t3, $t3, $t6
    ctx->pc = 0x1db9ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x1db9d0: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x1db9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1db9d4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1db9d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1db9d8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1db9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1db9dc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1db9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1db9e0: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x1db9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x1db9e4: 0x8dec0400  lw          $t4, 0x400($t7)
    ctx->pc = 0x1db9e4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1024)));
    // 0x1db9e8: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1db9e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1db9ec: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1db9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1db9f0: 0x8dae0800  lw          $t6, 0x800($t5)
    ctx->pc = 0x1db9f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 2048)));
    // 0x1db9f4: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x1db9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x1db9f8: 0x8d6f0c00  lw          $t7, 0xC00($t3)
    ctx->pc = 0x1db9f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 3072)));
    // 0x1db9fc: 0x4e1026  xor         $v0, $v0, $t6
    ctx->pc = 0x1db9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 14));
    // 0x1dba00: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBA00u;
        // 0x1dba04: 0x4f1021  addu        $v0, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBA08u;
}
