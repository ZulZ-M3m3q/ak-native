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

// Function: sub_001BC8E0
// Address: 0x1bc8e0 - 0x1bc9a8
void sub_001BC8E0_0x1bc8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC8E0_0x1bc8e0");
#endif

    ctx->pc = 0x1bc8e0u;

    // 0x1bc8e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bc8e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8e4: 0x30ab0400  andi        $t3, $a1, 0x400
    ctx->pc = 0x1bc8e4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1024);
    // 0x1bc8e8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1bc8e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc8ec: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1bc8ecu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8f0: 0x30af0080  andi        $t7, $a1, 0x80
    ctx->pc = 0x1bc8f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x1bc8f4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC8F4u;
    {
        const bool branch_taken_0x1bc8f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8F4u;
        // 0x1bc8f8: 0x30ae0100  andi        $t6, $a1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc8f4) {
            ctx->pc = 0x1BC904u;
            goto label_1bc904;
        }
    }
    ctx->pc = 0x1BC8FCu;
    // 0x1bc8fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc900: 0x240a0007  addiu       $t2, $zero, 0x7
    ctx->pc = 0x1bc900u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1bc904:
    // 0x1bc904: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BC904u;
    {
        const bool branch_taken_0x1bc904 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC904u;
        // 0x1bc908: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc904) {
            ctx->pc = 0x1BC918u;
            goto label_1bc918;
        }
    }
    ctx->pc = 0x1BC90Cu;
    // 0x1bc90c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc910: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x1bc910u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bc914: 0x240c0080  addiu       $t4, $zero, 0x80
    ctx->pc = 0x1bc914u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1bc918:
    // 0x1bc918: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1bc918u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bc91c: 0x1cb780b  movn        $t7, $t6, $t3
    ctx->pc = 0x1bc91cu;
    if (GPR_U64(ctx, 11) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x1bc920: 0x3c0d0200  lui         $t5, 0x200
    ctx->pc = 0x1bc920u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)512 << 16));
    // 0x1bc924: 0xad6824  and         $t5, $a1, $t5
    ctx->pc = 0x1bc924u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & GPR_U64(ctx, 13));
    // 0x1bc928: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bc928u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1bc92c: 0x3c0e0400  lui         $t6, 0x400
    ctx->pc = 0x1bc92cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1024 << 16));
    // 0x1bc930: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1bc930u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1bc934: 0xd582b  sltu        $t3, $zero, $t5
    ctx->pc = 0x1bc934u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1bc938: 0xae7024  and         $t6, $a1, $t6
    ctx->pc = 0x1bc938u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & GPR_U64(ctx, 14));
    // 0x1bc93c: 0xf4c78  dsll        $t1, $t7, 17
    ctx->pc = 0x1bc93cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 15) << 17);
    // 0x1bc940: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC940u;
    {
        const bool branch_taken_0x1bc940 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC940u;
        // 0x1bc944: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc940) {
            ctx->pc = 0x1BC950u;
            goto label_1bc950;
        }
    }
    ctx->pc = 0x1BC948u;
    // 0x1bc948: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1bc948u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc94c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1bc94cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc950:
    // 0x1bc950: 0xa783c  dsll32      $t7, $t2, 0
    ctx->pc = 0x1bc950u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1bc954: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1bc954u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1bc958: 0xb703c  dsll32      $t6, $t3, 0
    ctx->pc = 0x1bc958u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1bc95c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1bc95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bc960: 0xc603c  dsll32      $t4, $t4, 0
    ctx->pc = 0x1bc960u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
    // 0x1bc964: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1bc964u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1bc968: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x1bc968u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x1bc96c: 0xf7878  dsll        $t7, $t7, 1
    ctx->pc = 0x1bc96cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 1);
    // 0x1bc970: 0xd6bf8  dsll        $t5, $t5, 15
    ctx->pc = 0x1bc970u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 15);
    // 0x1bc974: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1bc974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1bc978: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1bc978u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x1bc97c: 0xc603e  dsrl32      $t4, $t4, 0
    ctx->pc = 0x1bc97cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> (32 + 0));
    // 0x1bc980: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1bc980u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1bc984: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x1bc984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x1bc988: 0xc6138  dsll        $t4, $t4, 4
    ctx->pc = 0x1bc988u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 4);
    // 0x1bc98c: 0xe73b8  dsll        $t6, $t6, 14
    ctx->pc = 0x1bc98cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 14);
    // 0x1bc990: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1bc990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x1bc994: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1bc994u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1bc998: 0x4e1025  or          $v0, $v0, $t6
    ctx->pc = 0x1bc998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
    // 0x1bc99c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1bc99cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1bc9a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC9A0u;
        // 0x1bc9a4: 0x4f1025  or          $v0, $v0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC9A8u;
}
