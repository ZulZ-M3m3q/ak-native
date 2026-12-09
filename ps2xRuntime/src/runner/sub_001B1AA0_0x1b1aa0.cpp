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

// Function: sub_001B1AA0
// Address: 0x1b1aa0 - 0x1b1af0
void sub_001B1AA0_0x1b1aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1AA0_0x1b1aa0");
#endif

    ctx->pc = 0x1b1aa0u;

    // 0x1b1aa0: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1b1aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1b1aa4: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x1b1aa4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
    // 0x1b1aa8: 0x35ef0800  ori         $t7, $t7, 0x800
    ctx->pc = 0x1b1aa8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2048);
    // 0x1b1aac: 0x9de20000  lwu         $v0, 0x0($t7)
    ctx->pc = 0x1b1aacu;
    SET_GPR_ZE32(ctx, 2, runtime->Load32(rdram, ctx, 0x10000800u));
    // 0x1b1ab0: 0x8de80010  lw          $t0, 0x10($t7)
    ctx->pc = 0x1b1ab0u;
    SET_GPR_S32(ctx, 8, (int32_t)runtime->Load32(rdram, ctx, 0x10000810u)); // MMIO: 0x10000810
    // 0x1b1ab4: 0xddca5560  ld          $t2, 0x5560($t6)
    ctx->pc = 0x1b1ab4u;
    SET_GPR_U64(ctx, 10, FAST_READ64(0x325560u));
    // 0x1b1ab8: 0x31090800  andi        $t1, $t0, 0x800
    ctx->pc = 0x1b1ab8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2048);
    // 0x1b1abc: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1ABCu;
    {
        const bool branch_taken_0x1b1abc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1ABCu;
        // 0x1b1ac0: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1abc) {
            ctx->pc = 0x1B1ACCu;
            goto label_1b1acc;
        }
    }
    ctx->pc = 0x1B1AC4u;
    // 0x1b1ac4: 0x9de20000  lwu         $v0, 0x0($t7)
    ctx->pc = 0x1b1ac4u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b1ac8: 0x654a0001  daddiu      $t2, $t2, 0x1
    ctx->pc = 0x1b1ac8u;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
label_1b1acc:
    // 0x1b1acc: 0x31080003  andi        $t0, $t0, 0x3
    ctx->pc = 0x1b1accu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)3);
    // 0x1b1ad0: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x1b1ad0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x1b1ad4: 0x8480a  movz        $t1, $zero, $t0
    ctx->pc = 0x1b1ad4u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x1b1ad8: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x1b1ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x1b1adc: 0x1094814  dsllv       $t1, $t1, $t0
    ctx->pc = 0x1b1adcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (GPR_U32(ctx, 8) & 0x3F));
    // 0x1b1ae0: 0x1221014  dsllv       $v0, $v0, $t1
    ctx->pc = 0x1b1ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 9) & 0x3F));
    // 0x1b1ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1AECu;
    // 0x1b1aec: 0x0  nop
    ctx->pc = 0x1b1aecu;
    // NOP
    ctx->pc = 0x1b1af0u;
}
