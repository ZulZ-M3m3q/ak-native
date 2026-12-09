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

// Function: sub_00199B48
// Address: 0x199b48 - 0x199b88
void sub_00199B48_0x199b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199B48_0x199b48");
#endif

    switch (ctx->pc) {
        case 0x199b6cu: goto label_199b6c;
        default: break;
    }

    ctx->pc = 0x199b48u;

    // 0x199b48: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x199b48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x199b4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199b4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x199b50: 0xcf7818  mult        $t7, $a2, $t7
    ctx->pc = 0x199b50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x199b54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x199b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x199b58: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x199b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x199b5c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x199b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199b60: 0x68140  sll         $s0, $a2, 5
    ctx->pc = 0x199b60u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x199b64: 0xc06e738  jal         func_1B9CE0
    ctx->pc = 0x199B64u;
    SET_GPR_U32(ctx, 31, 0x199B6Cu);
    ctx->pc = 0x199B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199B64u;
    // 0x199b68: 0x20f8021  addu        $s0, $s0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9CE0u, 0x199B64u, 0x199B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199B6Cu;
label_199b6c:
    // 0x199b6c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x199b6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x199b70: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x199b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x199b74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x199b74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199b78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199b78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x199B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199B7Cu;
        // 0x199b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199B84u;
    // 0x199b84: 0x0  nop
    ctx->pc = 0x199b84u;
    // NOP
    ctx->pc = 0x199b88u;
}
