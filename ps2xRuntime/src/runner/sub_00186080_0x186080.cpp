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

// Function: sub_00186080
// Address: 0x186080 - 0x1860b8
void sub_00186080_0x186080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186080_0x186080");
#endif

    ctx->pc = 0x186080u;

    // 0x186080: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x186080u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x186084: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x186084u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x186088: 0x47040  sll         $t6, $a0, 1
    ctx->pc = 0x186088u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x18608c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18608cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x186090: 0x2c840080  sltiu       $a0, $a0, 0x80
    ctx->pc = 0x186090u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x186094: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x186094u;
    {
        const bool branch_taken_0x186094 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x186098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186094u;
        // 0x186098: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186094) {
            ctx->pc = 0x1860ACu;
            goto label_1860ac;
        }
    }
    ctx->pc = 0x18609Cu;
    // 0x18609c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x18609cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1860a0: 0x25ef3830  addiu       $t7, $t7, 0x3830
    ctx->pc = 0x1860a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14384));
    // 0x1860a4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1860a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1860a8: 0x85e20000  lh          $v0, 0x0($t7)
    ctx->pc = 0x1860a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
label_1860ac:
    // 0x1860ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1860ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1860ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1860B4u;
    // 0x1860b4: 0x0  nop
    ctx->pc = 0x1860b4u;
    // NOP
    ctx->pc = 0x1860b8u;
}
