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

// Function: sub_00174AD8
// Address: 0x174ad8 - 0x174b08
void sub_00174AD8_0x174ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174AD8_0x174ad8");
#endif

    ctx->pc = 0x174ad8u;

    // 0x174ad8: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x174ad8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x174adc: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x174adcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x174ae0: 0x25efff90  addiu       $t7, $t7, -0x70
    ctx->pc = 0x174ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967184));
    // 0x174ae4: 0x8dee003c  lw          $t6, 0x3C($t7)
    ctx->pc = 0x174ae4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3EFFCCu));
    // 0x174ae8: 0x8dec0048  lw          $t4, 0x48($t7)
    ctx->pc = 0x174ae8u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x3EFFD8u));
    // 0x174aec: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x174aecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x174af0: 0x1c4782b  sltu        $t7, $t6, $a0
    ctx->pc = 0x174af0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x174af4: 0x1cf200b  movn        $a0, $t6, $t7
    ctx->pc = 0x174af4u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 14));
    // 0x174af8: 0x8d2018  mult        $a0, $a0, $t5
    ctx->pc = 0x174af8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x174afc: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x174afcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x174b00: 0x3e00008  jr          $ra
    ctx->pc = 0x174B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B00u;
        // 0x174b04: 0xac850010  sw          $a1, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174B08u;
}
