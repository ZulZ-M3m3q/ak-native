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

// Function: sub_00183CD8
// Address: 0x183cd8 - 0x183d40
void sub_00183CD8_0x183cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183CD8_0x183cd8");
#endif

    switch (ctx->pc) {
        case 0x183d18u: goto label_183d18;
        case 0x183d20u: goto label_183d20;
        default: break;
    }

    ctx->pc = 0x183cd8u;

    // 0x183cd8: 0x3c0e00ff  lui         $t6, 0xFF
    ctx->pc = 0x183cd8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)255 << 16));
    // 0x183cdc: 0x47e3b  dsra        $t7, $a0, 24
    ctx->pc = 0x183cdcu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 4) >> 24);
    // 0x183ce0: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x183ce0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x183ce4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x183ce4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x183ce8: 0x8e2024  and         $a0, $a0, $t6
    ctx->pc = 0x183ce8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x183cec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x183cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x183cf0: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x183cf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x183cf4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x183cf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x183cf8: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x183cf8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x183cfc: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x183cfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x183d00: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x183d00u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x183d04: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x183d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x183d08: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x183d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
    // 0x183d0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x183d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183d10: 0xc063df8  jal         func_18F7E0
    ctx->pc = 0x183D10u;
    SET_GPR_U32(ctx, 31, 0x183D18u);
    ctx->pc = 0x183D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183D10u;
    // 0x183d14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F7E0u, 0x183D10u, 0x183D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183D18u;
label_183d18:
    // 0x183d18: 0xc063db6  jal         func_18F6D8
    ctx->pc = 0x183D18u;
    SET_GPR_U32(ctx, 31, 0x183D20u);
    ctx->pc = 0x183D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183D18u;
    // 0x183d1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F6D8u, 0x183D18u, 0x183D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183D20u;
label_183d20:
    // 0x183d20: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x183d20u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183d24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x183d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183d28: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x183d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x183d2c: 0x1e27826  xor         $t7, $t7, $v0
    ctx->pc = 0x183d2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 2));
    // 0x183d30: 0xf100b  movn        $v0, $zero, $t7
    ctx->pc = 0x183d30u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x183d34: 0x3e00008  jr          $ra
    ctx->pc = 0x183D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183D34u;
        // 0x183d38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183D3Cu;
    // 0x183d3c: 0x0  nop
    ctx->pc = 0x183d3cu;
    // NOP
    ctx->pc = 0x183d40u;
}
