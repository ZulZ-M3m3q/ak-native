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

// Function: sub_001BF4C0
// Address: 0x1bf4c0 - 0x1bf568
void sub_001BF4C0_0x1bf4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF4C0_0x1bf4c0");
#endif

    ctx->pc = 0x1bf4c0u;

    // 0x1bf4c0: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1bf4c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1bf4c4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1bf4c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf4c8: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x1bf4c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x1bf4cc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1bf4ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1bf4d0: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x1bf4d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1bf4d4: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x1bf4d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1bf4d8: 0x3108ffff  andi        $t0, $t0, 0xFFFF
    ctx->pc = 0x1bf4d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x1bf4dc: 0x3129ffff  andi        $t1, $t1, 0xFFFF
    ctx->pc = 0x1bf4dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1bf4e0: 0x314affff  andi        $t2, $t2, 0xFFFF
    ctx->pc = 0x1bf4e0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x1bf4e4: 0x316bffff  andi        $t3, $t3, 0xFFFF
    ctx->pc = 0x1bf4e4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x1bf4e8: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1bf4e8u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1bf4ec: 0x7c8e0000  sq          $t6, 0x0($a0)
    ctx->pc = 0x1bf4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 14));
    // 0x1bf4f0: 0x240f0053  addiu       $t7, $zero, 0x53
    ctx->pc = 0x1bf4f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1bf4f4: 0xfc800050  sd          $zero, 0x50($a0)
    ctx->pc = 0x1bf4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 80), GPR_U64(ctx, 0));
    // 0x1bf4f8: 0xfc8f0058  sd          $t7, 0x58($a0)
    ctx->pc = 0x1bf4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 88), GPR_U64(ctx, 15));
    // 0x1bf4fc: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1bf4fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1bf500: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x1bf500u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x1bf504: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1bf504u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf508: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x1bf508u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bf50c: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x1bf50cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x1bf510: 0xfc8f0018  sd          $t7, 0x18($a0)
    ctx->pc = 0x1bf510u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 15));
    // 0x1bf514: 0x73e3c  dsll32      $a3, $a3, 24
    ctx->pc = 0x1bf514u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 24));
    // 0x1bf518: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1bf518u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1bf51c: 0x94c3c  dsll32      $t1, $t1, 16
    ctx->pc = 0x1bf51cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 16));
    // 0x1bf520: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x1bf520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1bf524: 0xb583c  dsll32      $t3, $t3, 0
    ctx->pc = 0x1bf524u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1bf528: 0xfc8f0028  sd          $t7, 0x28($a0)
    ctx->pc = 0x1bf528u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 15));
    // 0x1bf52c: 0xe773c  dsll32      $t6, $t6, 28
    ctx->pc = 0x1bf52cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 28));
    // 0x1bf530: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x1bf530u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x1bf534: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x1bf534u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x1bf538: 0x240f0051  addiu       $t7, $zero, 0x51
    ctx->pc = 0x1bf538u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1bf53c: 0xfc850020  sd          $a1, 0x20($a0)
    ctx->pc = 0x1bf53cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 5));
    // 0x1bf540: 0xfc8f0038  sd          $t7, 0x38($a0)
    ctx->pc = 0x1bf540u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 15));
    // 0x1bf544: 0x16a5825  or          $t3, $t3, $t2
    ctx->pc = 0x1bf544u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 10));
    // 0x1bf548: 0x35ce8004  ori         $t6, $t6, 0x8004
    ctx->pc = 0x1bf548u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32772);
    // 0x1bf54c: 0xfc880030  sd          $t0, 0x30($a0)
    ctx->pc = 0x1bf54cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 8));
    // 0x1bf550: 0x240f0052  addiu       $t7, $zero, 0x52
    ctx->pc = 0x1bf550u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x1bf554: 0xfc8e0010  sd          $t6, 0x10($a0)
    ctx->pc = 0x1bf554u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 14));
    // 0x1bf558: 0xfc8b0040  sd          $t3, 0x40($a0)
    ctx->pc = 0x1bf558u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 11));
    // 0x1bf55c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF55Cu;
        // 0x1bf560: 0xfc8f0048  sd          $t7, 0x48($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF564u;
    // 0x1bf564: 0x0  nop
    ctx->pc = 0x1bf564u;
    // NOP
    ctx->pc = 0x1bf568u;
}
