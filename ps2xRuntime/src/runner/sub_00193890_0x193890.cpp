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

// Function: sub_00193890
// Address: 0x193890 - 0x1938f8
void sub_00193890_0x193890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193890_0x193890");
#endif

    ctx->pc = 0x193890u;

    // 0x193890: 0x240f4001  addiu       $t7, $zero, 0x4001
    ctx->pc = 0x193890u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16385));
    // 0x193894: 0x73bfc  dsll32      $a3, $a3, 15
    ctx->pc = 0x193894u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 15));
    // 0x193898: 0xf7bbc  dsll32      $t7, $t7, 14
    ctx->pc = 0x193898u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 14));
    // 0x19389c: 0x34c68000  ori         $a2, $a2, 0x8000
    ctx->pc = 0x19389cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32768);
    // 0x1938a0: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1938a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1938a4: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1938a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1938a8: 0xef3825  or          $a3, $a3, $t7
    ctx->pc = 0x1938a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 15));
    // 0x1938ac: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x1938acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x1938b0: 0x240f0011  addiu       $t7, $zero, 0x11
    ctx->pc = 0x1938b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1938b4: 0xfca70000  sd          $a3, 0x0($a1)
    ctx->pc = 0x1938b4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 7));
    // 0x1938b8: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x1938b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x1938bc: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1938bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1938c0: 0xcf3025  or          $a2, $a2, $t7
    ctx->pc = 0x1938c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    // 0x1938c4: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x1938c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x1938c8: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x1938c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1938cc: 0xfca60020  sd          $a2, 0x20($a1)
    ctx->pc = 0x1938ccu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 6));
    // 0x1938d0: 0x8703c  dsll32      $t6, $t0, 0
    ctx->pc = 0x1938d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1938d4: 0xfcaf0008  sd          $t7, 0x8($a1)
    ctx->pc = 0x1938d4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 15));
    // 0x1938d8: 0x10e4025  or          $t0, $t0, $t6
    ctx->pc = 0x1938d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
    // 0x1938dc: 0x24a20030  addiu       $v0, $a1, 0x30
    ctx->pc = 0x1938dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x1938e0: 0x240e003b  addiu       $t6, $zero, 0x3B
    ctx->pc = 0x1938e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x1938e4: 0xfca80010  sd          $t0, 0x10($a1)
    ctx->pc = 0x1938e4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 8));
    // 0x1938e8: 0x240f5353  addiu       $t7, $zero, 0x5353
    ctx->pc = 0x1938e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 21331));
    // 0x1938ec: 0xacae0018  sw          $t6, 0x18($a1)
    ctx->pc = 0x1938ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 14));
    // 0x1938f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1938F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1938F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1938F0u;
        // 0x1938f4: 0xfcaf0028  sd          $t7, 0x28($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 40), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1938F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1938F8u;
}
