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

// Function: sub_00178A38
// Address: 0x178a38 - 0x178ac0
void sub_00178A38_0x178a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178A38_0x178a38");
#endif

    switch (ctx->pc) {
        case 0x178a98u: goto label_178a98;
        default: break;
    }

    ctx->pc = 0x178a38u;

    // 0x178a38: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x178a38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x178a3c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x178a3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x178a40: 0x8c8f0024  lw          $t7, 0x24($a0)
    ctx->pc = 0x178a40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x178a44: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x178a44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x178a48: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x178a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x178a4c: 0x8c8d0034  lw          $t5, 0x34($a0)
    ctx->pc = 0x178a4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x178a50: 0x1cf5818  mult        $t3, $t6, $t7
    ctx->pc = 0x178a50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x178a54: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x178a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x178a58: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x178a58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x178a5c: 0x8c8e0038  lw          $t6, 0x38($a0)
    ctx->pc = 0x178a5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x178a60: 0x19600014  blez        $t3, . + 4 + (0x14 << 2)
    ctx->pc = 0x178A60u;
    {
        const bool branch_taken_0x178a60 = (GPR_S64(ctx, 11) <= 0);
        ctx->pc = 0x178A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A60u;
        // 0x178a64: 0xaf2825  or          $a1, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a60) {
            ctx->pc = 0x178AB4u;
            goto label_178ab4;
        }
    }
    ctx->pc = 0x178A68u;
    // 0x178a68: 0xd783c  dsll32      $t7, $t5, 0
    ctx->pc = 0x178a68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) << (32 + 0));
    // 0x178a6c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x178a6cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x178a70: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x178a70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x178a74: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x178a74u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x178a78: 0xe73f8  dsll        $t6, $t6, 15
    ctx->pc = 0x178a78u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 15);
    // 0x178a7c: 0xf7bb8  dsll        $t7, $t7, 14
    ctx->pc = 0x178a7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 14);
    // 0x178a80: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x178a80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x178a84: 0x3c0d0003  lui         $t5, 0x3
    ctx->pc = 0x178a84u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)3 << 16));
    // 0x178a88: 0x1ed6025  or          $t4, $t7, $t5
    ctx->pc = 0x178a88u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x178a8c: 0x160702d  daddu       $t6, $t3, $zero
    ctx->pc = 0x178a8cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178a90: 0x240b0047  addiu       $t3, $zero, 0x47
    ctx->pc = 0x178a90u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x178a94: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x178a94u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_178a98:
    // 0x178a98: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x178a98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x178a9c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x178a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x178aa0: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x178aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x178aa4: 0xfdec0130  sd          $t4, 0x130($t7)
    ctx->pc = 0x178aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 304), GPR_U64(ctx, 12));
    // 0x178aa8: 0x25ad01a0  addiu       $t5, $t5, 0x1A0
    ctx->pc = 0x178aa8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 416));
    // 0x178aac: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x178AACu;
    {
        const bool branch_taken_0x178aac = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x178AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178AACu;
        // 0x178ab0: 0xfdeb0138  sd          $t3, 0x138($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 312), GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178aac) {
            ctx->pc = 0x178A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178a98;
        }
    }
    ctx->pc = 0x178AB4u;
label_178ab4:
    // 0x178ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x178AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178ABCu;
    // 0x178abc: 0x0  nop
    ctx->pc = 0x178abcu;
    // NOP
    ctx->pc = 0x178ac0u;
}
