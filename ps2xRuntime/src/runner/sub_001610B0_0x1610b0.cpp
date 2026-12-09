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

// Function: sub_001610B0
// Address: 0x1610b0 - 0x161100
void sub_001610B0_0x1610b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001610B0_0x1610b0");
#endif

    switch (ctx->pc) {
        case 0x1610ccu: goto label_1610cc;
        case 0x1610f0u: goto label_1610f0;
        default: break;
    }

    ctx->pc = 0x1610b0u;

    // 0x1610b0: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1610b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1610b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1610b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1610b8: 0x25eface0  addiu       $t7, $t7, -0x5320
    ctx->pc = 0x1610b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946016));
    // 0x1610bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1610bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1610c0: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x1610c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3EACE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3EACE4u, _value); } while (0);
    // 0x1610c4: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1610c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1610c8: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1610c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_1610cc:
    // 0x1610cc: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1610ccu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1610d0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1610d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1610d4: 0x0  nop
    ctx->pc = 0x1610d4u;
    // NOP
    // 0x1610d8: 0x0  nop
    ctx->pc = 0x1610d8u;
    // NOP
    // 0x1610dc: 0x0  nop
    ctx->pc = 0x1610dcu;
    // NOP
    // 0x1610e0: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1610E0u;
    {
        const bool branch_taken_0x1610e0 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1610E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1610E0u;
        // 0x1610e4: 0x25ef0c50  addiu       $t7, $t7, 0xC50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1610e0) {
            ctx->pc = 0x1610CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1610cc;
        }
    }
    ctx->pc = 0x1610E8u;
    // 0x1610e8: 0xc05841e  jal         func_161078
    ctx->pc = 0x1610E8u;
    SET_GPR_U32(ctx, 31, 0x1610F0u);
    ctx->pc = 0x1610ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1610E8u;
    // 0x1610ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161078u, 0x1610E8u, 0x1610F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1610F0u;
label_1610f0:
    // 0x1610f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1610f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1610f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1610f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1610f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1610F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1610FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1610F8u;
        // 0x1610fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1610F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161100u;
}
