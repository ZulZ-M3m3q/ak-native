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

// Function: sub_0023C1F0
// Address: 0x23c1f0 - 0x23c228
void sub_0023C1F0_0x23c1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C1F0_0x23c1f0");
#endif

    switch (ctx->pc) {
        case 0x23c208u: goto label_23c208;
        default: break;
    }

    ctx->pc = 0x23c1f0u;

    // 0x23c1f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23c1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23c1f4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23c1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x23c1f8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23c1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x23c1fc: 0x24900004  addiu       $s0, $a0, 0x4
    ctx->pc = 0x23c1fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x23c200: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23C200u;
    SET_GPR_U32(ctx, 31, 0x23C208u);
    ctx->pc = 0x23C204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C200u;
    // 0x23c204: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23C200u, 0x23C208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C208u;
label_23c208:
    // 0x23c208: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x23c208u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x23c20c: 0x244f0004  addiu       $t7, $v0, 0x4
    ctx->pc = 0x23c20cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x23c210: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23c210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23c214: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23c214u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c218: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x23c218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c21c: 0x3e00008  jr          $ra
    ctx->pc = 0x23C21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C21Cu;
        // 0x23c220: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C224u;
    // 0x23c224: 0x0  nop
    ctx->pc = 0x23c224u;
    // NOP
    ctx->pc = 0x23c228u;
}
