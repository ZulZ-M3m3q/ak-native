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

// Function: sub_0023A7C8
// Address: 0x23a7c8 - 0x23a848
void sub_0023A7C8_0x23a7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A7C8_0x23a7c8");
#endif

    ctx->pc = 0x23a7c8u;

    // 0x23a7c8: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x23a7c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23a7cc: 0x24ac000c  addiu       $t4, $a1, 0xC
    ctx->pc = 0x23a7ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x23a7d0: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x23a7d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23a7d4: 0x248b000c  addiu       $t3, $a0, 0xC
    ctx->pc = 0x23a7d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x23a7d8: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x23a7d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x23a7dc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x23a7dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a7e0: 0xac8d0000  sw          $t5, 0x0($a0)
    ctx->pc = 0x23a7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 13));
    // 0x23a7e4: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x23a7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
    // 0x23a7e8: 0xac8f0008  sw          $t7, 0x8($a0)
    ctx->pc = 0x23a7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
    // 0x23a7ec: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x23a7ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x23a7f0: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x23a7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x23a7f4: 0x8cad000c  lw          $t5, 0xC($a1)
    ctx->pc = 0x23a7f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x23a7f8: 0xad6e0008  sw          $t6, 0x8($t3)
    ctx->pc = 0x23a7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 14));
    // 0x23a7fc: 0xad6f0004  sw          $t7, 0x4($t3)
    ctx->pc = 0x23a7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 15));
    // 0x23a800: 0xac8d000c  sw          $t5, 0xC($a0)
    ctx->pc = 0x23a800u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 13));
    // 0x23a804: 0x8ca80034  lw          $t0, 0x34($a1)
    ctx->pc = 0x23a804u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x23a808: 0x8caf0018  lw          $t7, 0x18($a1)
    ctx->pc = 0x23a808u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x23a80c: 0x8cae001c  lw          $t6, 0x1C($a1)
    ctx->pc = 0x23a80cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x23a810: 0x8cad0020  lw          $t5, 0x20($a1)
    ctx->pc = 0x23a810u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x23a814: 0x8cac0024  lw          $t4, 0x24($a1)
    ctx->pc = 0x23a814u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x23a818: 0x8cab0028  lw          $t3, 0x28($a1)
    ctx->pc = 0x23a818u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x23a81c: 0x8caa002c  lw          $t2, 0x2C($a1)
    ctx->pc = 0x23a81cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x23a820: 0x8ca90030  lw          $t1, 0x30($a1)
    ctx->pc = 0x23a820u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x23a824: 0xac8f0018  sw          $t7, 0x18($a0)
    ctx->pc = 0x23a824u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 15));
    // 0x23a828: 0xac8e001c  sw          $t6, 0x1C($a0)
    ctx->pc = 0x23a828u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 14));
    // 0x23a82c: 0xac8d0020  sw          $t5, 0x20($a0)
    ctx->pc = 0x23a82cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 13));
    // 0x23a830: 0xac8c0024  sw          $t4, 0x24($a0)
    ctx->pc = 0x23a830u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 12));
    // 0x23a834: 0xac8b0028  sw          $t3, 0x28($a0)
    ctx->pc = 0x23a834u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 11));
    // 0x23a838: 0xac8a002c  sw          $t2, 0x2C($a0)
    ctx->pc = 0x23a838u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 10));
    // 0x23a83c: 0xac890030  sw          $t1, 0x30($a0)
    ctx->pc = 0x23a83cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 9));
    // 0x23a840: 0x3e00008  jr          $ra
    ctx->pc = 0x23A840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A840u;
        // 0x23a844: 0xac880034  sw          $t0, 0x34($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A848u;
}
