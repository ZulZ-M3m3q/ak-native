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

// Function: sub_001723C0
// Address: 0x1723c0 - 0x172408
void sub_001723C0_0x1723c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001723C0_0x1723c0");
#endif

    switch (ctx->pc) {
        case 0x1723e0u: goto label_1723e0;
        case 0x172400u: goto label_172400;
        default: break;
    }

    ctx->pc = 0x1723c0u;

    // 0x1723c0: 0x8c8e0028  lw          $t6, 0x28($a0)
    ctx->pc = 0x1723c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1723c4: 0x3c0faaaa  lui         $t7, 0xAAAA
    ctx->pc = 0x1723c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)43690 << 16));
    // 0x1723c8: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x1723c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1723cc: 0x35efaaab  ori         $t7, $t7, 0xAAAB
    ctx->pc = 0x1723ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)43691);
    // 0x1723d0: 0x4e1023  subu        $v0, $v0, $t6
    ctx->pc = 0x1723d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1723d4: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1723d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1723d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1723D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1723DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723D8u;
        // 0x1723dc: 0x4f1018  mult        $v0, $v0, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1723D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1723E0u;
label_1723e0:
    // 0x1723e0: 0x8c8e004c  lw          $t6, 0x4C($a0)
    ctx->pc = 0x1723e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x1723e4: 0x3c0faaaa  lui         $t7, 0xAAAA
    ctx->pc = 0x1723e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)43690 << 16));
    // 0x1723e8: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x1723e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1723ec: 0x35efaaab  ori         $t7, $t7, 0xAAAB
    ctx->pc = 0x1723ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)43691);
    // 0x1723f0: 0x4e1023  subu        $v0, $v0, $t6
    ctx->pc = 0x1723f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1723f4: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1723f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1723f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1723F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1723FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723F8u;
        // 0x1723fc: 0x4f1018  mult        $v0, $v0, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1723F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172400u;
label_172400:
    // 0x172400: 0x3e00008  jr          $ra
    ctx->pc = 0x172400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172400u;
        // 0x172404: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172408u;
}
