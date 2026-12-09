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

// Function: sub_00109D20
// Address: 0x109d20 - 0x109da8
void sub_00109D20_0x109d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109D20_0x109d20");
#endif

    switch (ctx->pc) {
        case 0x109d4cu: goto label_109d4c;
        case 0x109d68u: goto label_109d68;
        case 0x109d8cu: goto label_109d8c;
        default: break;
    }

    ctx->pc = 0x109d20u;

    // 0x109d20: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x109d20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x109d24: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x109D24u;
    {
        const bool branch_taken_0x109d24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x109D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109D24u;
        // 0x109d28: 0x3c0e003d  lui         $t6, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109d24) {
            ctx->pc = 0x109D4Cu;
            goto label_109d4c;
        }
    }
    ctx->pc = 0x109D2Cu;
    // 0x109d2c: 0x25ce1c60  addiu       $t6, $t6, 0x1C60
    ctx->pc = 0x109d2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7264));
    // 0x109d30: 0x8dcf0314  lw          $t7, 0x314($t6)
    ctx->pc = 0x109d30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 788)));
    // 0x109d34: 0x35ed0800  ori         $t5, $t7, 0x800
    ctx->pc = 0x109d34u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2048);
    // 0x109d38: 0x31ef0800  andi        $t7, $t7, 0x800
    ctx->pc = 0x109d38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2048);
    // 0x109d3c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x109D3Cu;
    {
        const bool branch_taken_0x109d3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x109d3c) {
            ctx->pc = 0x109D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109D3Cu;
            // 0x109d40: 0xadc0031c  sw          $zero, 0x31C($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 796), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x109D44u;
            goto label_109d44;
        }
    }
    ctx->pc = 0x109D44u;
label_109d44:
    // 0x109d44: 0x3e00008  jr          $ra
    ctx->pc = 0x109D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109D44u;
        // 0x109d48: 0xadcd0314  sw          $t5, 0x314($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 788), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109D4Cu;
label_109d4c:
    // 0x109d4c: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x109d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x109d50: 0x240df7ff  addiu       $t5, $zero, -0x801
    ctx->pc = 0x109d50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x109d54: 0x25ef1c60  addiu       $t7, $t7, 0x1C60
    ctx->pc = 0x109d54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7264));
    // 0x109d58: 0x8dee0314  lw          $t6, 0x314($t7)
    ctx->pc = 0x109d58u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3D1F74u));
    // 0x109d5c: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x109d5cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x109d60: 0x3e00008  jr          $ra
    ctx->pc = 0x109D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109D60u;
        // 0x109d64: 0xadee0314  sw          $t6, 0x314($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 788), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109D68u;
label_109d68:
    // 0x109d68: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x109d68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x109d6c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x109D6Cu;
    {
        const bool branch_taken_0x109d6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x109D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109D6Cu;
        // 0x109d70: 0x3c0f003d  lui         $t7, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109d6c) {
            ctx->pc = 0x109D8Cu;
            goto label_109d8c;
        }
    }
    ctx->pc = 0x109D74u;
    // 0x109d74: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x109d74u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
    // 0x109d78: 0x25ce1c60  addiu       $t6, $t6, 0x1C60
    ctx->pc = 0x109d78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7264));
    // 0x109d7c: 0x8dcf0314  lw          $t7, 0x314($t6)
    ctx->pc = 0x109d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3D1F74u));
    // 0x109d80: 0x35ef1000  ori         $t7, $t7, 0x1000
    ctx->pc = 0x109d80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4096);
    // 0x109d84: 0x3e00008  jr          $ra
    ctx->pc = 0x109D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109D84u;
        // 0x109d88: 0xadcf0314  sw          $t7, 0x314($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 788), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109D8Cu;
label_109d8c:
    // 0x109d8c: 0x240defff  addiu       $t5, $zero, -0x1001
    ctx->pc = 0x109d8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x109d90: 0x25ef1c60  addiu       $t7, $t7, 0x1C60
    ctx->pc = 0x109d90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7264));
    // 0x109d94: 0x8dee0314  lw          $t6, 0x314($t7)
    ctx->pc = 0x109d94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 788)));
    // 0x109d98: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x109d98u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x109d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x109D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109D9Cu;
        // 0x109da0: 0xadee0314  sw          $t6, 0x314($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 788), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109DA4u;
    // 0x109da4: 0x0  nop
    ctx->pc = 0x109da4u;
    // NOP
    ctx->pc = 0x109da8u;
}
