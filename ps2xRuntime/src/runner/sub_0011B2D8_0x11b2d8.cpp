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

// Function: sub_0011B2D8
// Address: 0x11b2d8 - 0x11b330
void sub_0011B2D8_0x11b2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B2D8_0x11b2d8");
#endif

    switch (ctx->pc) {
        case 0x11b314u: goto label_11b314;
        default: break;
    }

    ctx->pc = 0x11b2d8u;

    // 0x11b2d8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11b2d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11b2dc: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x11b2dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11b2e0: 0x1e47021  addu        $t6, $t7, $a0
    ctx->pc = 0x11b2e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x11b2e4: 0x25cd0340  addiu       $t5, $t6, 0x340
    ctx->pc = 0x11b2e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 832));
    // 0x11b2e8: 0x91af000d  lbu         $t7, 0xD($t5)
    ctx->pc = 0x11b2e8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 13)));
    // 0x11b2ec: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x11B2ECu;
    {
        const bool branch_taken_0x11b2ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b2ec) {
            ctx->pc = 0x11B324u;
            goto label_11b324;
        }
    }
    ctx->pc = 0x11B2F4u;
    // 0x11b2f4: 0xa1c00368  sb          $zero, 0x368($t6)
    ctx->pc = 0x11b2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 872), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b2f8: 0xa1a0000d  sb          $zero, 0xD($t5)
    ctx->pc = 0x11b2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b2fc: 0x8c8e00bc  lw          $t6, 0xBC($a0)
    ctx->pc = 0x11b2fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
    // 0x11b300: 0x55c50004  bnel        $t6, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B300u;
    {
        const bool branch_taken_0x11b300 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 5));
        if (branch_taken_0x11b300) {
            ctx->pc = 0x11B304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B300u;
            // 0x11b304: 0x8c8f00b8  lw          $t7, 0xB8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 184)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B314u;
            goto label_11b314;
        }
    }
    ctx->pc = 0x11B308u;
    // 0x11b308: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x11b308u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11b30c: 0x3e00008  jr          $ra
    ctx->pc = 0x11B30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B30Cu;
        // 0x11b310: 0xac8f00bc  sw          $t7, 0xBC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B314u;
label_11b314:
    // 0x11b314: 0x15e50003  bne         $t7, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11B314u;
    {
        const bool branch_taken_0x11b314 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x11B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B314u;
        // 0x11b318: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b314) {
            ctx->pc = 0x11B324u;
            goto label_11b324;
        }
    }
    ctx->pc = 0x11B31Cu;
    // 0x11b31c: 0xac8e00b8  sw          $t6, 0xB8($a0)
    ctx->pc = 0x11b31cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 14));
    // 0x11b320: 0xac8f00bc  sw          $t7, 0xBC($a0)
    ctx->pc = 0x11b320u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 15));
label_11b324:
    // 0x11b324: 0x3e00008  jr          $ra
    ctx->pc = 0x11B324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B32Cu;
    // 0x11b32c: 0x0  nop
    ctx->pc = 0x11b32cu;
    // NOP
    ctx->pc = 0x11b330u;
}
