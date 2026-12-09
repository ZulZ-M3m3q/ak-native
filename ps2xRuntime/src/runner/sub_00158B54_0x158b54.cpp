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

// Function: sub_00158B54
// Address: 0x158b54 - 0x158ba0
void sub_00158B54_0x158b54(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158B54_0x158b54");
#endif

    switch (ctx->pc) {
        case 0x158b84u: goto label_158b84;
        default: break;
    }

    ctx->pc = 0x158b54u;

    // 0x158b54: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158b54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x158b58: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x158b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x158b5c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x158b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x158b60: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x158b60u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158b64: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x158b64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x158b68: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x158b68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x158b6c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x158b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x158b70: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x158b70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x158b74: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x158b74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x158b78: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x158b78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x158b7c: 0xc07fc86  jal         func_1FF218
    ctx->pc = 0x158B7Cu;
    SET_GPR_U32(ctx, 31, 0x158B84u);
    ctx->pc = 0x158B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158B7Cu;
    // 0x158b80: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF218u, 0x158B7Cu, 0x158B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158B84u;
label_158b84:
    // 0x158b84: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x158b84u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158b88: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x158b88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158b8c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x158b8cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158b90: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x158b90u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158b94: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x158b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158b98: 0x3e00008  jr          $ra
    ctx->pc = 0x158B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158B98u;
        // 0x158b9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158BA0u;
}
