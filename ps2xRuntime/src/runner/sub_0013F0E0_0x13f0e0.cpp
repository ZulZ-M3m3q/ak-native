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

// Function: sub_0013F0E0
// Address: 0x13f0e0 - 0x13f140
void sub_0013F0E0_0x13f0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F0E0_0x13f0e0");
#endif

    switch (ctx->pc) {
        case 0x13f108u: goto label_13f108;
        case 0x13f130u: goto label_13f130;
        default: break;
    }

    ctx->pc = 0x13f0e0u;

    // 0x13f0e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13f0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13f0e4: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f0e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f0e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13f0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13f0ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13f0ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f0f0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13f0f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13f0f4: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x13F0F4u;
    {
        const bool branch_taken_0x13f0f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F0F4u;
        // 0x13f0f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f0f4) {
            ctx->pc = 0x13F130u;
            goto label_13f130;
        }
    }
    ctx->pc = 0x13F0FCu;
    // 0x13f0fc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13f0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13f100: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13F100u;
    SET_GPR_U32(ctx, 31, 0x13F108u);
    ctx->pc = 0x13F104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F100u;
    // 0x13f104: 0x2484f648  addiu       $a0, $a0, -0x9B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13F100u, 0x13F108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F108u;
label_13f108:
    // 0x13f108: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f10c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13f10cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f110: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f110u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f114: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x13f114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13f118: 0xa1e00058  sb          $zero, 0x58($t7)
    ctx->pc = 0x13f118u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x13f11c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13f11cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f120: 0x8f848c08  lw          $a0, -0x73F8($gp)
    ctx->pc = 0x13f120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f124: 0x2484005c  addiu       $a0, $a0, 0x5C
    ctx->pc = 0x13f124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
    // 0x13f128: 0x804fffa  j           func_13FFE8
    ctx->pc = 0x13F128u;
    ctx->pc = 0x13F12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F128u;
    // 0x13f12c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FFE8u;
    sub_0013FFE8_0x13ffe8(rdram, ctx, runtime); return;
    ctx->pc = 0x13F130u;
label_13f130:
    // 0x13f130: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f130u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f134: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13f134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f138: 0x3e00008  jr          $ra
    ctx->pc = 0x13F138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F138u;
        // 0x13f13c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F140u;
}
