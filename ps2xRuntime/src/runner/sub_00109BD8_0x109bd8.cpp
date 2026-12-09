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

// Function: sub_00109BD8
// Address: 0x109bd8 - 0x109c18
void sub_00109BD8_0x109bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109BD8_0x109bd8");
#endif

    switch (ctx->pc) {
        case 0x109bfcu: goto label_109bfc;
        default: break;
    }

    ctx->pc = 0x109bd8u;

    // 0x109bd8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x109bd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x109bdc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x109BDCu;
    {
        const bool branch_taken_0x109bdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x109BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109BDCu;
        // 0x109be0: 0x3c0f003d  lui         $t7, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109bdc) {
            ctx->pc = 0x109BFCu;
            goto label_109bfc;
        }
    }
    ctx->pc = 0x109BE4u;
    // 0x109be4: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x109be4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
    // 0x109be8: 0x25ce1c60  addiu       $t6, $t6, 0x1C60
    ctx->pc = 0x109be8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7264));
    // 0x109bec: 0x8dcf0314  lw          $t7, 0x314($t6)
    ctx->pc = 0x109becu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3D1F74u));
    // 0x109bf0: 0x35ef0020  ori         $t7, $t7, 0x20
    ctx->pc = 0x109bf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32);
    // 0x109bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x109BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109BF4u;
        // 0x109bf8: 0xadcf0314  sw          $t7, 0x314($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 788), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109BFCu;
label_109bfc:
    // 0x109bfc: 0x240dffdf  addiu       $t5, $zero, -0x21
    ctx->pc = 0x109bfcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x109c00: 0x25ef1c60  addiu       $t7, $t7, 0x1C60
    ctx->pc = 0x109c00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7264));
    // 0x109c04: 0x8dee0314  lw          $t6, 0x314($t7)
    ctx->pc = 0x109c04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 788)));
    // 0x109c08: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x109c08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x109c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x109C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109C0Cu;
        // 0x109c10: 0xadee0314  sw          $t6, 0x314($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 788), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109C14u;
    // 0x109c14: 0x0  nop
    ctx->pc = 0x109c14u;
    // NOP
    ctx->pc = 0x109c18u;
}
