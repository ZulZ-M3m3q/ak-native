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

// Function: sub_0020A8B0
// Address: 0x20a8b0 - 0x20a940
void sub_0020A8B0_0x20a8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A8B0_0x20a8b0");
#endif

    switch (ctx->pc) {
        case 0x20a8c0u: goto label_20a8c0;
        case 0x20a8e4u: goto label_20a8e4;
        case 0x20a8f0u: goto label_20a8f0;
        case 0x20a914u: goto label_20a914;
        case 0x20a938u: goto label_20a938;
        default: break;
    }

    ctx->pc = 0x20a8b0u;

    // 0x20a8b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20a8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20a8b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20a8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20a8b8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x20A8B8u;
    SET_GPR_U32(ctx, 31, 0x20A8C0u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x20A8B8u, 0x20A8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A8C0u;
label_20a8c0:
    // 0x20a8c0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x20a8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x20a8c4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x20a8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20a8c8: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x20a8c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x20a8cc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x20a8ccu;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 4)); // MMIO: 0x1000f000
    // 0x20a8d0: 0xf  sync
    ctx->pc = 0x20a8d0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x20a8d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20A8D4u;
    {
        const bool branch_taken_0x20a8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A8D4u;
        // 0x20a8d8: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a8d4) {
            ctx->pc = 0x20A8E8u;
            goto label_20a8e8;
        }
    }
    ctx->pc = 0x20A8DCu;
    // 0x20a8dc: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x20A8DCu;
    SET_GPR_U32(ctx, 31, 0x20A8E4u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x20A8DCu, 0x20A8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A8E4u;
label_20a8e4:
    // 0x20a8e4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x20a8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_20a8e8:
    // 0x20a8e8: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x20a8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x20a8ec: 0x0  nop
    ctx->pc = 0x20a8ecu;
    // NOP
label_20a8f0:
    // 0x20a8f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20a8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x1000f000
    // 0x20a8f4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x20a8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x20a8f8: 0x0  nop
    ctx->pc = 0x20a8f8u;
    // NOP
    // 0x20a8fc: 0x0  nop
    ctx->pc = 0x20a8fcu;
    // NOP
    // 0x20a900: 0x0  nop
    ctx->pc = 0x20a900u;
    // NOP
    // 0x20a904: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20A904u;
    {
        const bool branch_taken_0x20a904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a904) {
            ctx->pc = 0x20A8F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a8f0;
        }
    }
    ctx->pc = 0x20A90Cu;
    // 0x20a90c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x20A90Cu;
    SET_GPR_U32(ctx, 31, 0x20A914u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x20A90Cu, 0x20A914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A914u;
label_20a914:
    // 0x20a914: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x20a914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x20a918: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x20a918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20a91c: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x20a91cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x20a920: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x20a920u;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 4)); // MMIO: 0x1000f000
    // 0x20a924: 0xf  sync
    ctx->pc = 0x20a924u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x20a928: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20A928u;
    {
        const bool branch_taken_0x20a928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A928u;
        // 0x20a92c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a928) {
            ctx->pc = 0x20A938u;
            goto label_20a938;
        }
    }
    ctx->pc = 0x20A930u;
    // 0x20a930: 0x8084e9e  j           func_213A78
    ctx->pc = 0x20A930u;
    ctx->pc = 0x20A934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A930u;
    // 0x20a934: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x20A938u;
label_20a938:
    // 0x20a938: 0x3e00008  jr          $ra
    ctx->pc = 0x20A938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A938u;
        // 0x20a93c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A940u;
}
