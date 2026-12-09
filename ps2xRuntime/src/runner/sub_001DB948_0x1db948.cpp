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

// Function: sub_001DB948
// Address: 0x1db948 - 0x1db9a8
void sub_001DB948_0x1db948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB948_0x1db948");
#endif

    ctx->pc = 0x1db948u;

    // 0x1db948: 0x308b00ff  andi        $t3, $a0, 0xFF
    ctx->pc = 0x1db948u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1db94c: 0x3c0e0044  lui         $t6, 0x44
    ctx->pc = 0x1db94cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)68 << 16));
    // 0x1db950: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x1db950u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1db954: 0x25ce65a8  addiu       $t6, $t6, 0x65A8
    ctx->pc = 0x1db954u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 26024));
    // 0x1db958: 0x308d00ff  andi        $t5, $a0, 0xFF
    ctx->pc = 0x1db958u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1db95c: 0xb5880  sll         $t3, $t3, 2
    ctx->pc = 0x1db95cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1db960: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x1db960u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1db964: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1db964u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1db968: 0x308f00ff  andi        $t7, $a0, 0xFF
    ctx->pc = 0x1db968u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1db96c: 0x16e5821  addu        $t3, $t3, $t6
    ctx->pc = 0x1db96cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x1db970: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x1db970u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1db974: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1db974u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1db978: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1db978u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1db97c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1db97cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1db980: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x1db980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x1db984: 0x8dec0400  lw          $t4, 0x400($t7)
    ctx->pc = 0x1db984u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1024)));
    // 0x1db988: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1db988u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1db98c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1db98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1db990: 0x8dae0800  lw          $t6, 0x800($t5)
    ctx->pc = 0x1db990u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 2048)));
    // 0x1db994: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x1db994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x1db998: 0x8d6f0c00  lw          $t7, 0xC00($t3)
    ctx->pc = 0x1db998u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 3072)));
    // 0x1db99c: 0x4e1026  xor         $v0, $v0, $t6
    ctx->pc = 0x1db99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 14));
    // 0x1db9a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB9A0u;
        // 0x1db9a4: 0x4f1021  addu        $v0, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB9A8u;
}
