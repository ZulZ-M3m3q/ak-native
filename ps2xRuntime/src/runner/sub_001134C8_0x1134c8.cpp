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

// Function: sub_001134C8
// Address: 0x1134c8 - 0x113508
void sub_001134C8_0x1134c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001134C8_0x1134c8");
#endif

    ctx->pc = 0x1134c8u;

    // 0x1134c8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1134c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1134cc: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1134ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1134d0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1134d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1134d4: 0x248e00c0  addiu       $t6, $a0, 0xC0
    ctx->pc = 0x1134d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x1134d8: 0x8dc4004c  lw          $a0, 0x4C($t6)
    ctx->pc = 0x1134d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
    // 0x1134dc: 0x18800008  blez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1134DCu;
    {
        const bool branch_taken_0x1134dc = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1134E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1134DCu;
        // 0x1134e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1134dc) {
            ctx->pc = 0x113500u;
            goto label_113500;
        }
    }
    ctx->pc = 0x1134E4u;
    // 0x1134e4: 0x8dcf0234  lw          $t7, 0x234($t6)
    ctx->pc = 0x1134e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 564)));
    // 0x1134e8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1134E8u;
    {
        const bool branch_taken_0x1134e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1134e8) {
            ctx->pc = 0x1134ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1134E8u;
            // 0x1134ec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1134F0u;
            goto label_1134f0;
        }
    }
    ctx->pc = 0x1134F0u;
label_1134f0:
    // 0x1134f0: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x1134f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1134f4: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1134f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1134f8: 0x1e4001a  div         $zero, $t7, $a0
    ctx->pc = 0x1134f8u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1134fc: 0x1012  mflo        $v0
    ctx->pc = 0x1134fcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_113500:
    // 0x113500: 0x3e00008  jr          $ra
    ctx->pc = 0x113500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113508u;
}
